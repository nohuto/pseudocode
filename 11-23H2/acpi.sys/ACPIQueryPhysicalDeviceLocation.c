/*
 * XREFs of ACPIQueryPhysicalDeviceLocation
 * Callers:
 *     ACPIBusIrpDeviceEnumerated
 *     ACPIInitialize
 * Callees:
 *     __security_check_cookie
 *     ACPIFreePhysicalDeviceLocationDescriptors
 *     ACPIProcessPhysicalDeviceLocation
 *     memset
 */

__int64 __fastcall ACPIQueryPhysicalDeviceLocation(__int64 a1)
{
  int v2; // esi
  char *v3; // rbx
  _DEVICE_OBJECT *v4; // rcx
  _BYTE *Data; // rbx
  char *i; // rbx
  char *v7; // rbx
  _DEVICE_OBJECT *v8; // rcx
  _DEVICE_OBJECT *v9; // rcx
  UNICODE_STRING SymbolicLinkName; // [rsp+48h] [rbp-59h] BYREF
  char *v12[10]; // [rsp+58h] [rbp-49h] BYREF
  DEVPROPKEY v13; // [rsp+A8h] [rbp+7h] BYREF
  DEVPROPKEY PropertyKey; // [rsp+C0h] [rbp+1Fh] BYREF

  memset(v12, 0, 0x48uLL);
  SymbolicLinkName = 0LL;
  v2 = ACPIProcessPhysicalDeviceLocation((__int64 *)a1, 0LL, v12);
  if ( v2 >= 0 )
  {
    v3 = v12[2];
    if ( v12[2] )
    {
      v2 = IoSetDevicePropertyData(
             *(PDEVICE_OBJECT *)(a1 + 784),
             &DEVPKEY_Device_PhysicalDeviceLocation,
             0,
             0,
             0x1003u,
             0x14u,
             v12[2] + 16);
      if ( v2 >= 0 )
      {
        v4 = *(_DEVICE_OBJECT **)(a1 + 784);
        Data = v3 + 52;
        if ( (*Data & 0x1F) != 0 )
        {
          IoSetDevicePropertyData(v4, &DEVPKEY_Device_PhysicalDeviceLocationSpatial, 0, 0, 0x1003u, 0x10u, Data);
        }
        else
        {
          IoSetDevicePropertyData(v4, &DEVPKEY_Device_PhysicalDeviceLocationSpatial, 0, 0, 0, 0, 0LL);
        }
      }
    }
    for ( i = v12[5]; i != (char *)&v12[5]; i = *(char **)i )
    {
      v2 = IoRegisterDeviceInterface(
             *(PDEVICE_OBJECT *)(a1 + 784),
             (const GUID *)i + 1,
             (PUNICODE_STRING)((unsigned __int64)(i + 32) & -(__int64)(*((_QWORD *)i + 5) != 0LL)),
             &SymbolicLinkName);
      if ( v2 >= 0 )
      {
        v2 = IoSetDeviceInterfacePropertyData(
               &SymbolicLinkName,
               &DEVPKEY_Device_PhysicalDeviceLocation,
               0,
               0,
               0x1003u,
               0x14u,
               i - 72);
        if ( v2 >= 0 )
        {
          if ( (*(i - 36) & 0x1F) != 0 )
          {
            IoSetDeviceInterfacePropertyData(
              &SymbolicLinkName,
              &DEVPKEY_Device_PhysicalDeviceLocationSpatial,
              0,
              0,
              0x1003u,
              0x10u,
              i - 36);
          }
          else
          {
            IoSetDeviceInterfacePropertyData(
              &SymbolicLinkName,
              &DEVPKEY_Device_PhysicalDeviceLocationSpatial,
              0,
              0,
              0,
              0,
              0LL);
          }
        }
        RtlFreeUnicodeString(&SymbolicLinkName);
      }
    }
    v7 = v12[3];
    PropertyKey.fmtid = (DEVPROPGUID)DEVPKEY_Device_PhysicalDeviceLocationPanel;
    PropertyKey.pid = 2;
    v13.pid = 2;
    v13.fmtid = (DEVPROPGUID)DEVPKEY_Device_PhysicalDeviceLocationJoint;
    while ( 1 )
    {
      v9 = *(_DEVICE_OBJECT **)(a1 + 784);
      if ( v7 == (char *)&v12[3] )
      {
        break;
      }
      v2 = IoSetDevicePropertyData(v9, &PropertyKey, 0, 0, 0x1003u, 0x14u, v7 - 56);
      if ( v2 >= 0 )
      {
        v8 = *(_DEVICE_OBJECT **)(a1 + 784);
        if ( (*(v7 - 36) & 0x1F) != 0 )
        {
          IoSetDevicePropertyData(v8, &v13, 0, 0, 0x1003u, 0x10u, v7 - 36);
        }
        else
        {
          IoSetDevicePropertyData(v8, &v13, 0, 0, 0, 0, 0LL);
        }
      }
      ++PropertyKey.pid;
      ++v13.pid;
      v7 = *(char **)v7;
    }
    while ( !IoSetDevicePropertyData(v9, &PropertyKey, 0, 0, 0, 0, 0LL) )
    {
      IoSetDevicePropertyData(*(PDEVICE_OBJECT *)(a1 + 784), &v13, 0, 0, 0, 0, 0LL);
      ++PropertyKey.pid;
      ++v13.pid;
      v9 = *(_DEVICE_OBJECT **)(a1 + 784);
    }
    ACPIFreePhysicalDeviceLocationDescriptors(v12);
  }
  return (unsigned int)v2;
}

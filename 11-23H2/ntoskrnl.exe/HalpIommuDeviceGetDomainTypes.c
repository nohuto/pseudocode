/*
 * XREFs of HalpIommuDeviceGetDomainTypes
 * Callers:
 *     HalpIommuInvokeInterfaceStateChangeCallbacks
 *     IommuDeviceQueryDomainTypes
 *     IommuDomainAttachDeviceEx
 *     IommuDomainAttachPasidDevice
 *     IommuRegisterInterfaceStateChangeCallback
 * Callees:
 *     IoGetDevicePropertyData
 *     IommupHvIsDmarStageCompatible
 */

__int64 __fastcall HalpIommuDeviceGetDomainTypes(__int64 a1)
{
  struct _DEVICE_OBJECT *v2; // rcx
  unsigned int v3; // ebx
  NTSTATUS DevicePropertyData; // eax
  char v5; // si
  int v6; // edx
  ULONG v8; // [rsp+60h] [rbp+8h] BYREF
  ULONG v9; // [rsp+68h] [rbp+10h] BYREF
  int v10; // [rsp+70h] [rbp+18h] BYREF

  v8 = 0;
  v2 = *(struct _DEVICE_OBJECT **)(a1 + 8);
  v3 = 0;
  v9 = 0;
  v10 = 2;
  if ( v2 )
  {
    DevicePropertyData = IoGetDevicePropertyData(v2, &DEVPKEY_Device_IommuDomainPolicy, 0, 0, 4u, &v10, &v9, &v8);
    if ( DevicePropertyData < 0 )
    {
      if ( DevicePropertyData == STATUS_OBJECT_NAME_NOT_FOUND )
      {
        v3 = 2;
      }
    }
    else if ( v8 == 7 && v9 == 4 )
    {
      if ( v10 )
      {
        if ( v10 != 1 )
        {
          return v3;
        }
      }
      else
      {
        v3 = 2;
      }
    }
  }
  v5 = *(_BYTE *)(a1 + 266);
  if ( HalpHvIommu )
  {
    if ( !IommupHvIsDmarStageCompatible(*(_DWORD **)a1, *(_BYTE *)(a1 + 266)) )
    {
      return v3;
    }
  }
  else
  {
    v6 = v5 != 0 ? 128 : 256;
    if ( (v6 & *(_DWORD *)(*(_QWORD *)(a1 + 32) + 488LL)) != v6 )
    {
      return v3;
    }
  }
  if ( v5 )
  {
    v3 |= 8u;
  }
  else
  {
    v3 |= 1u;
  }
  return v3;
}

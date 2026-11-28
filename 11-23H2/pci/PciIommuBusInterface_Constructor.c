/*
 * XREFs of PciIommuBusInterface_Constructor @ 0x1C00596B0
 * Callers:
 *     <none>
 * Callees:
 *     PciGetRoutingInfo @ 0x1C000BFA0 (PciGetRoutingInfo.c)
 *     memset @ 0x1C000E580 (memset.c)
 */

__int64 __fastcall PciIommuBusInterface_Constructor(
        __int64 a1,
        _DEVICE_OBJECT *a2,
        unsigned __int16 a3,
        unsigned __int16 a4,
        unsigned __int16 *a5)
{
  unsigned int v5; // r12d
  size_t v6; // r13
  unsigned __int16 v9; // r15
  PDEVICE_OBJECT DeviceAttachmentBaseRef; // rax
  PDEVICE_OBJECT v11; // rsi
  __int64 Pool2; // rax
  __int64 v13; // r14
  unsigned int v14; // ebp
  __int64 (__fastcall *v15)(); // rax
  __int64 (__fastcall *v16)(); // rcx
  __int64 (__fastcall *v17)(); // rdx
  __int64 v19; // [rsp+20h] [rbp-38h] BYREF
  int v20; // [rsp+28h] [rbp-30h]

  v5 = a3;
  v6 = a4;
  v19 = 0LL;
  v20 = 0;
  if ( a3 == 1 )
  {
    v9 = 72;
  }
  else
  {
    if ( a3 != 2 )
      return 3221225713LL;
    v9 = 80;
  }
  if ( a4 < v9 || !a1 || *(_DWORD *)a1 != 1147757392 )
    return 3221225485LL;
  DeviceAttachmentBaseRef = IoGetDeviceAttachmentBaseRef(*(PDEVICE_OBJECT *)(a1 + 128));
  v11 = DeviceAttachmentBaseRef;
  if ( a2 && a2 == DeviceAttachmentBaseRef )
  {
    PciGetRoutingInfo(a1, 0LL, (__int64)&v19);
    if ( (_DWORD)v19 == 3 )
    {
      v14 = -1073741637;
    }
    else
    {
      Pool2 = ExAllocatePool2(256LL, 24LL, 1114202960LL);
      v13 = Pool2;
      if ( Pool2 )
      {
        v14 = 0;
        *(_BYTE *)(Pool2 + 8) = 0;
        *(_QWORD *)Pool2 = a1;
        *(_DWORD *)(Pool2 + 16) = 0;
        memset(a5, 0, v6);
        *a5 = v9;
        *((_QWORD *)a5 + 2) = PciIommuBusInterface_Reference;
        *((_QWORD *)a5 + 3) = PciIommuBusInterface_Dereference;
        a5[1] = v5;
        *((_QWORD *)a5 + 1) = v13;
        if ( *(_QWORD *)(a1 + 200) )
        {
          v15 = PciIommuBusInterface_DisableSvmCapabilities;
          v16 = PciIommuBusInterface_EnableSvmCapabilities;
          v17 = PciIommuBusInterface_GetSvmCapabilities;
        }
        else
        {
          v15 = 0LL;
          v16 = 0LL;
          v17 = 0LL;
        }
        *((_QWORD *)a5 + 4) = v17;
        *((_QWORD *)a5 + 5) = v16;
        *((_QWORD *)a5 + 6) = v15;
        *((_QWORD *)a5 + 7) = PciIommuBusInterface_GetDeviceProperties;
        *((_QWORD *)a5 + 8) = PciIommuBusInterface_GetDeviceId;
        if ( v5 >= 2 )
          *((_QWORD *)a5 + 9) = PciIommuBusInterface_GetRootDevice;
      }
      else
      {
        v14 = -1073741670;
      }
    }
  }
  else
  {
    v14 = -1073741811;
  }
  if ( v11 )
    ObfDereferenceObject(v11);
  return v14;
}

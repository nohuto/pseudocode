/*
 * XREFs of PciIommuBusInterface_Constructor @ 0x1C005A920
 * Callers:
 *     <none>
 * Callees:
 *     PciIsDeviceUnderPcieToPciXBridge @ 0x1C00106D4 (PciIsDeviceUnderPcieToPciXBridge.c)
 *     memset @ 0x1C0010D00 (memset.c)
 */

__int64 __fastcall PciIommuBusInterface_Constructor(
        __int64 a1,
        _DEVICE_OBJECT *a2,
        unsigned __int16 a3,
        unsigned __int16 a4,
        unsigned __int16 *a5)
{
  unsigned int v6; // r12d
  size_t v7; // rsi
  unsigned __int16 v10; // r14
  PDEVICE_OBJECT DeviceAttachmentBaseRef; // rax
  PDEVICE_OBJECT v12; // rbp
  __int64 Pool2; // rax
  __int64 v14; // r15
  unsigned int v15; // ebx
  __int64 (__fastcall *v16)(); // r8
  __int64 (__fastcall *v17)(); // rcx
  __int64 (__fastcall *v18)(); // rax
  __int64 v19; // rdx
  __int64 v20; // rax

  v6 = a3;
  v7 = a4;
  if ( a3 == 1 )
  {
    v10 = 72;
  }
  else
  {
    if ( a3 != 2 )
      return 3221225713LL;
    v10 = 88;
  }
  if ( a4 < v10 || !a1 || *(_DWORD *)a1 != 1147757392 )
    return 3221225485LL;
  DeviceAttachmentBaseRef = IoGetDeviceAttachmentBaseRef(*(PDEVICE_OBJECT *)(a1 + 128));
  v12 = DeviceAttachmentBaseRef;
  if ( a2 && a2 == DeviceAttachmentBaseRef )
  {
    Pool2 = ExAllocatePool2(256LL, 32LL, 1114202960LL);
    v14 = Pool2;
    if ( Pool2 )
    {
      *(_BYTE *)(Pool2 + 8) = 0;
      v15 = 0;
      *(_QWORD *)Pool2 = a1;
      *(_DWORD *)(Pool2 + 24) = 0;
      memset(a5, 0, v7);
      *a5 = v10;
      *((_QWORD *)a5 + 2) = PciIommuBusInterface_Reference;
      v16 = PciIommuBusInterface_EnableSvmCapabilities;
      a5[1] = v6;
      *((_QWORD *)a5 + 3) = PciIommuBusInterface_Dereference;
      v17 = PciIommuBusInterface_DisableSvmCapabilities;
      *((_QWORD *)a5 + 1) = v14;
      v18 = PciIommuBusInterface_GetSvmCapabilities;
      v19 = *(_QWORD *)(a1 + 200);
      if ( !v19 )
      {
        v18 = 0LL;
        v16 = 0LL;
      }
      *((_QWORD *)a5 + 4) = v18;
      if ( !v19 )
        v17 = 0LL;
      *((_QWORD *)a5 + 5) = v16;
      *((_QWORD *)a5 + 6) = v17;
      *((_QWORD *)a5 + 7) = PciIommuBusInterface_GetDeviceProperties;
      *((_QWORD *)a5 + 8) = PciIommuBusInterface_GetDeviceId;
      if ( v6 >= 2 )
      {
        *((_QWORD *)a5 + 9) = PciIommuBusInterface_GetRootDevice;
        v20 = *(_QWORD *)(a1 + 144);
        if ( v20 && *(_QWORD *)(v20 + 144) && PciIsDeviceUnderPcieToPciXBridge(a1) )
          *((_QWORD *)a5 + 10) = PciIommuBusInterface_GetSecondaryDeviceId;
        else
          *((_QWORD *)a5 + 10) = 0LL;
      }
    }
    else
    {
      v15 = -1073741670;
    }
  }
  else
  {
    v15 = -1073741811;
  }
  if ( v12 )
    ObfDereferenceObject(v12);
  return v15;
}

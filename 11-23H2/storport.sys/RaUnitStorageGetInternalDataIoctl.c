/*
 * XREFs of RaUnitStorageGetInternalDataIoctl
 * Callers:
 *     RaUnitDeviceControlIrp
 * Callees:
 *     __security_check_cookie
 *     ExtensionSendStorportData
 *     RaCallMiniportUnitControl
 *     RaidCompleteRequestEx
 *     RaidIsUnitControlSupported
 */

NTSTATUS __fastcall RaUnitStorageGetInternalDataIoctl(__int64 a1, _IRP *a2)
{
  _IRP *MasterIrp; // rbx
  unsigned int v3; // r8d
  _IO_STACK_LOCATION *CurrentStackLocation; // rdx
  int MdlAddress_high; // ecx
  int Flags; // eax
  unsigned int v10; // eax
  __int64 v11; // rcx
  __int128 v12; // [rsp+30h] [rbp-40h] BYREF
  __int128 v13; // [rsp+40h] [rbp-30h]
  __int128 v14; // [rsp+50h] [rbp-20h] BYREF

  MasterIrp = a2->AssociatedIrp.MasterIrp;
  v3 = 0;
  v12 = 0LL;
  v13 = 0LL;
  v14 = 0LL;
  if ( !MasterIrp )
  {
    goto LABEL_19;
  }
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  if ( CurrentStackLocation->Parameters.Create.Options < 0x1C )
  {
    v3 = -1073741820;
    goto LABEL_20;
  }
  if ( *(_DWORD *)&MasterIrp->Type != 28
    || *(_DWORD *)(&MasterIrp->Size + 1) != 28
    || (MdlAddress_high = HIDWORD(MasterIrp->MdlAddress)) == 0
    || MdlAddress_high >= 3
    || (Flags = MasterIrp->Flags, Flags >= 0) && Flags != 1 )
  {
LABEL_19:
    v3 = -1073741811;
    goto LABEL_20;
  }
  if ( ((__int64)MasterIrp->MdlAddress & 1) != 0 )
  {
    ++a2->CurrentLocation;
    a2->Tail.Overlay.CurrentStackLocation = CurrentStackLocation + 1;
    return IofCallDriver(*(PDEVICE_OBJECT *)(*(_QWORD *)(a1 + 24) + 8LL), a2);
  }
  if ( MdlAddress_high == 1 )
  {
    v10 = ExtensionSendStorportData((__int64)MasterIrp, 1LL, 0LL, a1);
  }
  else
  {
    if ( MdlAddress_high != 2 )
    {
      goto LABEL_20;
    }
    if ( !RaidIsUnitControlSupported(a1, 14) )
    {
      v3 = -1073741637;
      goto LABEL_20;
    }
    v11 = *(_QWORD *)(a1 + 24);
    LOWORD(v14) = 1;
    DWORD1(v14) = 4;
    WORD1(v14) = *(_WORD *)(v11 + 56);
    WORD4(v14) = *(_WORD *)(a1 + 96);
    BYTE10(v14) = *(_BYTE *)(a1 + 98);
    *(_QWORD *)&v12 = 0x2000000020LL;
    *((_QWORD *)&v12 + 1) = &v14;
    LODWORD(v13) = 1;
    *((_QWORD *)&v13 + 1) = MasterIrp;
    v10 = RaCallMiniportUnitControl(v11 + 336, 14LL, (__int64)&v12);
  }
  v3 = v10;
LABEL_20:
  a2->IoStatus.Information = 0LL;
  return RaidCompleteRequestEx(a2, 0, v3);
}

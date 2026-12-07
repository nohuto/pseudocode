/*
 * XREFs of RaidAdapterMFNDNameSpacePageMapControl
 * Callers:
 *     RaidAdapterDeviceControlIrp
 * Callees:
 *     RaidCompleteRequestEx
 *     StorLogMFNDNSPageMapControl
 *     StorMapMFNDErrorToNtStatus
 *     StorMFNDNSPageMapControl
 */

__int64 __fastcall RaidAdapterMFNDNameSpacePageMapControl(__int64 a1, _IRP *a2)
{
  _IRP *MasterIrp; // rbx
  bool v4; // zf
  unsigned __int16 v6; // r9
  unsigned __int16 MdlAddress; // dx
  int Flags; // r8d
  int v9; // edi
  unsigned int v10; // r8d
  __int16 v11; // dx
  int v13; // [rsp+50h] [rbp+8h] BYREF
  int v14; // [rsp+58h] [rbp+10h] BYREF

  MasterIrp = a2->AssociatedIrp.MasterIrp;
  a2->IoStatus.Information = 0LL;
  v4 = (*(_BYTE *)(a1 + 111) & 1) == 0;
  v6 = 0;
  v14 = 0;
  if ( v4 || !*(_QWORD *)(a1 + 5968) )
  {
    v13 = -1073741637;
  }
  else if ( a2->Tail.Overlay.CurrentStackLocation->Parameters.Create.Options >= 0x18
         && MasterIrp
         && MasterIrp->Type == 1
         && *(_DWORD *)(&MasterIrp->Size + 1) >= 0x18u
         && (MdlAddress = (unsigned __int16)MasterIrp->MdlAddress) != 0
         && (Flags = MasterIrp->Flags) != 0
         && Flags < 4 )
  {
    v9 = StorMFNDNSPageMapControl(a1, MdlAddress, Flags, &v14);
    v6 = v14;
    v13 = v9;
    if ( v9 >= 0 )
    {
      goto LABEL_15;
    }
  }
  else
  {
    v13 = -1073741811;
  }
  StorMapMFNDErrorToNtStatus(v6, &v13);
  v9 = v13;
  if ( !MasterIrp )
  {
    LOBYTE(v11) = -1;
    LOBYTE(v10) = -1;
    goto LABEL_17;
  }
LABEL_15:
  v10 = MasterIrp->Flags;
  v11 = (__int16)MasterIrp->MdlAddress;
LABEL_17:
  StorLogMFNDNSPageMapControl(a1, v11, v10, v6, v9);
  return RaidCompleteRequestEx(a2, 0, v9);
}

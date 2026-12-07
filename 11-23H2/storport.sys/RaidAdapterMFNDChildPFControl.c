/*
 * XREFs of RaidAdapterMFNDChildPFControl
 * Callers:
 *     RaidAdapterDeviceControlIrp
 * Callees:
 *     RaidCompleteRequestEx
 *     StorLogMFNDChildPFControl
 *     StorMapMFNDErrorToNtStatus
 *     StorMFNDChildPFControl
 */

__int64 __fastcall RaidAdapterMFNDChildPFControl(__int64 a1, _IRP *a2)
{
  _IRP *MasterIrp; // rbx
  bool v4; // zf
  unsigned __int16 v6; // r9
  int IrpCount; // edx
  unsigned __int16 MdlAddress; // ax
  int v9; // edi
  int v10; // eax
  unsigned int Flags; // r8d
  __int16 v12; // dx
  int v14; // [rsp+50h] [rbp+8h] BYREF
  int v15; // [rsp+58h] [rbp+10h] BYREF

  MasterIrp = a2->AssociatedIrp.MasterIrp;
  a2->IoStatus.Information = 0LL;
  v4 = (*(_BYTE *)(a1 + 111) & 1) == 0;
  v6 = 0;
  v15 = 0;
  if ( v4 || !*(_QWORD *)(a1 + 5968) )
  {
    v14 = -1073741637;
  }
  else
  {
    if ( a2->Tail.Overlay.CurrentStackLocation->Parameters.Create.Options >= 0x20 )
    {
      if ( MasterIrp )
      {
        if ( MasterIrp->Type == 1 && *(_DWORD *)(&MasterIrp->Size + 1) >= 0x20u )
        {
          IrpCount = MasterIrp->AssociatedIrp.IrpCount;
          if ( IrpCount )
          {
            if ( IrpCount < 5 )
            {
              if ( (MasterIrp->Flags & 1) != 0 )
              {
                MdlAddress = -1;
                goto LABEL_12;
              }
              MdlAddress = (unsigned __int16)MasterIrp->MdlAddress;
              if ( MdlAddress )
              {
LABEL_12:
                v9 = StorMFNDChildPFControl(a1, IrpCount, MdlAddress, &v15);
                v6 = v15;
                v14 = v9;
                if ( v9 >= 0 )
                {
                  goto LABEL_17;
                }
                goto LABEL_16;
              }
            }
          }
        }
      }
    }
    v14 = -1073741811;
  }
LABEL_16:
  StorMapMFNDErrorToNtStatus(v6, &v14);
  v9 = v14;
  if ( !MasterIrp )
  {
    LOBYTE(v12) = -1;
    LOBYTE(v10) = -1;
    LOBYTE(Flags) = -1;
    goto LABEL_19;
  }
LABEL_17:
  v10 = MasterIrp->AssociatedIrp.IrpCount;
  Flags = MasterIrp->Flags;
  v12 = (__int16)MasterIrp->MdlAddress;
LABEL_19:
  StorLogMFNDChildPFControl(a1, v12, Flags, v10, v6, v9);
  return RaidCompleteRequestEx(a2, 0, v9);
}

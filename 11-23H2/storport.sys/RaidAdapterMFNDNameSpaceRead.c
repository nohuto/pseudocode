/*
 * XREFs of RaidAdapterMFNDNameSpaceRead
 * Callers:
 *     RaidAdapterDeviceControlIrp
 * Callees:
 *     RaidCompleteRequestEx
 *     StorLogMFNDNameSpaceRead
 *     StorMFNDNameSpaceReadWrite
 */

__int64 __fastcall RaidAdapterMFNDNameSpaceRead(__int64 a1, PIRP Irp)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // rdx
  _IRP *MasterIrp; // rbx
  unsigned __int64 Length; // rbp
  _MDL *MdlAddress; // r9
  bool v8; // zf
  unsigned __int16 v9; // r8
  unsigned int IrpCount; // ecx
  int v11; // edi
  int MdlAddress_high; // ecx
  int v13; // r9d
  __int64 v14; // r8
  __int16 v15; // dx
  int v17; // [rsp+70h] [rbp+8h] BYREF

  CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
  MasterIrp = Irp->AssociatedIrp.MasterIrp;
  Length = CurrentStackLocation->Parameters.Read.Length;
  MdlAddress = Irp->MdlAddress;
  Irp->IoStatus.Information = 0LL;
  v8 = (*(_BYTE *)(a1 + 111) & 1) == 0;
  v17 = 0;
  if ( v8 || !*(_QWORD *)(a1 + 5968) )
  {
    v11 = -1073741637;
  }
  else
  {
    if ( CurrentStackLocation->Parameters.Create.Options >= 0x20 )
    {
      if ( MasterIrp )
      {
        if ( MasterIrp->Type == 1 && *(_DWORD *)(&MasterIrp->Size + 1) >= 0x20u )
        {
          v9 = (unsigned __int16)MasterIrp->MdlAddress;
          if ( v9 )
          {
            IrpCount = MasterIrp->AssociatedIrp.IrpCount;
            if ( IrpCount )
            {
              if ( (_DWORD)Length && MdlAddress )
              {
                v11 = StorMFNDNameSpaceReadWrite(
                        a1,
                        1,
                        v9,
                        *(_QWORD *)&MasterIrp->Flags,
                        IrpCount,
                        BYTE4(MasterIrp->MdlAddress) & 1,
                        MdlAddress,
                        Length,
                        &v17);
                if ( v11 >= 0 )
                {
                  Irp->IoStatus.Information = Length;
                }
                goto LABEL_16;
              }
            }
          }
        }
      }
    }
    v11 = -1073741811;
  }
  if ( !MasterIrp )
  {
    LOBYTE(v15) = -1;
    LOBYTE(MdlAddress_high) = -1;
    LOBYTE(v13) = -1;
    LOBYTE(v14) = -1;
    goto LABEL_18;
  }
LABEL_16:
  MdlAddress_high = HIDWORD(MasterIrp->MdlAddress);
  v13 = MasterIrp->AssociatedIrp.IrpCount;
  v14 = *(_QWORD *)&MasterIrp->Flags;
  v15 = (__int16)MasterIrp->MdlAddress;
LABEL_18:
  StorLogMFNDNameSpaceRead(a1, v15, v14, v13, MdlAddress_high, v17, v11);
  return RaidCompleteRequestEx(Irp, 0, v11);
}

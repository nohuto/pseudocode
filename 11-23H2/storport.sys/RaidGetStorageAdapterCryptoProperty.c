/*
 * XREFs of RaidGetStorageAdapterCryptoProperty
 * Callers:
 *     RaidAdapterStorageQueryPropertyIoctl
 * Callees:
 *     memset_0
 */

__int64 __fastcall RaidGetStorageAdapterCryptoProperty(__int64 a1, _IRP *a2, _QWORD *a3)
{
  unsigned int v3; // ebx
  __int64 v4; // rsi
  _IRP *MasterIrp; // rdi
  size_t Length; // rdx
  int v8; // eax
  unsigned int v9; // ebp
  unsigned int v10; // r9d
  __int64 v11; // rax
  __int64 v12; // r8

  v3 = 0;
  v4 = *(_QWORD *)(a1 + 5544);
  MasterIrp = a2->AssociatedIrp.MasterIrp;
  Length = a2->Tail.Overlay.CurrentStackLocation->Parameters.Read.Length;
  if ( v4 )
  {
    v8 = *(unsigned __int16 *)(v4 + 10);
    *a3 = 0LL;
    v9 = 24 * v8 + 16;
    if ( (unsigned int)Length >= v9 )
    {
      memset_0(MasterIrp, 0, Length);
      *(_DWORD *)&MasterIrp->Type = 1;
      v10 = 0;
      *(_DWORD *)(&MasterIrp->Size + 1) = v9;
      *a3 = v9;
      LODWORD(MasterIrp->MdlAddress) = *(unsigned __int16 *)(v4 + 8);
      for ( HIDWORD(MasterIrp->MdlAddress) = *(unsigned __int16 *)(v4 + 10);
            v10 < *(unsigned __int16 *)(v4 + 10);
            *((_DWORD *)&MasterIrp->ThreadListEntry.Flink + 2 * v12 + 1) = *(unsigned __int16 *)(v4 + 20 * v11 + 22) )
      {
        v11 = v10++;
        v12 = 3 * v11;
        *(&MasterIrp->Flags + 2 * v12) = 1;
        *(&MasterIrp->Flags + 2 * v12 + 1) = 24;
        *(&MasterIrp->AssociatedIrp.IrpCount + 2 * v12) = *(unsigned __int16 *)(v4 + 20 * v11 + 20);
        *((_DWORD *)&MasterIrp->AssociatedIrp.SystemBuffer + 2 * v12 + 1) = *(_DWORD *)(v4 + 20 * v11 + 24);
        *((_DWORD *)&MasterIrp->ThreadListEntry.Flink + 2 * v12) = *(_DWORD *)(v4 + 20 * v11 + 28);
      }
    }
    else if ( (unsigned int)Length < 8 )
    {
      return (unsigned int)-1073741789;
    }
    else
    {
      *a3 = 8LL;
      *(_DWORD *)&MasterIrp->Type = 1;
      *(_DWORD *)(&MasterIrp->Size + 1) = v9;
    }
  }
  else
  {
    return (unsigned int)-1073741808;
  }
  return v3;
}

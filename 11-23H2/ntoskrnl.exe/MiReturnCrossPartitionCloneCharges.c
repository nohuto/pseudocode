/*
 * XREFs of MiReturnCrossPartitionCloneCharges
 * Callers:
 *     MiBuildForkPte
 *     MiDecrementCloneBlock
 *     MiHandleForkTransitionPte
 * Callees:
 *     MiReturnCommit
 *     MiReturnCrossPartitionCharges
 */

void __fastcall MiReturnCrossPartitionCloneCharges(__int64 a1, char a2, __int64 a3, __int64 a4)
{
  unsigned __int64 v6; // rdx
  struct _KPRCB *CurrentPrcb; // r9
  __int64 CachedResidentAvailable; // r8
  bool v9; // zf
  signed __int32 v10; // eax

  if ( (a2 & 1) != 0 )
  {
    MiReturnCommit(a1, 1uLL, a3, a4);
  }
  if ( (a2 & 2) != 0 )
  {
    v6 = 1LL;
    if ( (_UNKNOWN *)a1 != &MiSystemPartition )
    {
      goto LABEL_14;
    }
    CurrentPrcb = KeGetCurrentPrcb();
    CachedResidentAvailable = (int)CurrentPrcb->CachedResidentAvailable;
    if ( (_DWORD)CachedResidentAvailable == -1 )
    {
      goto LABEL_14;
    }
    if ( (unsigned __int64)(CachedResidentAvailable + 1) <= 0x100 )
    {
      do
      {
        v10 = _InterlockedCompareExchange(
                (volatile signed __int32 *)&CurrentPrcb->CachedResidentAvailable,
                CachedResidentAvailable + 1,
                CachedResidentAvailable);
        v9 = (_DWORD)CachedResidentAvailable == v10;
        LODWORD(CachedResidentAvailable) = v10;
        if ( v9 )
        {
          goto LABEL_15;
        }
      }
      while ( v10 != -1 && (unsigned __int64)(v10 + 1LL) <= 0x100 );
    }
    if ( (int)CachedResidentAvailable > 192
      && (_DWORD)CachedResidentAvailable == _InterlockedCompareExchange(
                                              (volatile signed __int32 *)&CurrentPrcb->CachedResidentAvailable,
                                              192,
                                              CachedResidentAvailable) )
    {
      v6 = (int)CachedResidentAvailable - 192 + 1LL;
    }
    if ( v6 )
    {
LABEL_14:
      _InterlockedExchangeAdd64((volatile signed __int64 *)(a1 + 17280), v6);
    }
LABEL_15:
    MiReturnCrossPartitionCharges(a1, 6, 0, 1LL);
  }
}

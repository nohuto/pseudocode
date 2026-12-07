/*
 * XREFs of MiGetCrossPartitionCloneCharges
 * Callers:
 *     MiBuildForkPte
 *     MiChargeCrossPartitionSharedPage
 *     MiHandleForkTransitionPte
 * Callees:
 *     MiChargeCommit
 *     MiChargeResident
 *     MiGetCrossPartitionCharges
 *     MiReturnCommit
 */

__int64 __fastcall MiGetCrossPartitionCloneCharges(volatile signed __int64 *a1, char a2, __int64 a3, __int64 a4)
{
  unsigned __int64 v4; // rbx
  int v7; // esi
  __int64 v8; // r8
  __int64 v9; // r9
  __int64 v10; // r8
  __int64 v11; // r9
  struct _KPRCB *CurrentPrcb; // r8
  __int64 CachedResidentAvailable; // rdx
  bool v14; // zf
  signed __int32 v15; // eax

  v4 = 1LL;
  v7 = a2 & 1;
  if ( (a2 & 1) != 0 && !(unsigned int)MiChargeCommit((__int64)a1, 1uLL, 0LL, a4) )
  {
    return 0LL;
  }
  if ( (a2 & 2) != 0 )
  {
    if ( !(unsigned int)MiChargeResident((void *)a1, 1uLL, 0LL) )
    {
      if ( v7 )
      {
        MiReturnCommit((__int64)a1, 1uLL, v8, v9);
      }
      return 0LL;
    }
    if ( (int)MiGetCrossPartitionCharges((__int64)a1, 6, 0, 1LL) < 0 )
    {
      if ( v7 )
      {
        MiReturnCommit((__int64)a1, 1uLL, v10, v11);
      }
      if ( a1 != (volatile signed __int64 *)MiSystemPartition )
      {
        goto LABEL_18;
      }
      CurrentPrcb = KeGetCurrentPrcb();
      CachedResidentAvailable = (int)CurrentPrcb->CachedResidentAvailable;
      if ( (_DWORD)CachedResidentAvailable == -1 )
      {
        goto LABEL_18;
      }
      if ( (unsigned __int64)(CachedResidentAvailable + 1) <= 0x100 )
      {
        do
        {
          v15 = _InterlockedCompareExchange(
                  (volatile signed __int32 *)&CurrentPrcb->CachedResidentAvailable,
                  CachedResidentAvailable + 1,
                  CachedResidentAvailable);
          v14 = (_DWORD)CachedResidentAvailable == v15;
          LODWORD(CachedResidentAvailable) = v15;
          if ( v14 )
          {
            return 0LL;
          }
        }
        while ( v15 != -1 && (unsigned __int64)(v15 + 1LL) <= 0x100 );
      }
      if ( (int)CachedResidentAvailable > 192
        && (_DWORD)CachedResidentAvailable == _InterlockedCompareExchange(
                                                (volatile signed __int32 *)&CurrentPrcb->CachedResidentAvailable,
                                                192,
                                                CachedResidentAvailable) )
      {
        v4 = (int)CachedResidentAvailable - 192 + 1LL;
      }
      if ( v4 )
      {
LABEL_18:
        _InterlockedExchangeAdd64(a1 + 2160, v4);
      }
      return 0LL;
    }
  }
  return 1LL;
}

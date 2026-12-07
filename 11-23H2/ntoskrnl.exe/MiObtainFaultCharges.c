/*
 * XREFs of MiObtainFaultCharges
 * Callers:
 *     MiGetPageForHeader
 *     MiMigratePfn
 *     MiPfPrepareReadList
 *     MiPfPrepareSequentialReadList
 *     MiPickClusterForMappedFileFault
 *     MiPrefetchPagesViable
 *     MiPrivateFixup
 *     MiResolveMappedFileFault
 *     MiResolvePageFileFault
 *     MiSwitchToTransition
 * Callees:
 *     MiChargeCommit
 *     MiChargePartitionResidentAvailable
 *     MiChargeResident
 *     MiReturnFaultCharges
 */

unsigned __int64 __fastcall MiObtainFaultCharges(void *a1, unsigned __int64 a2, char a3, __int64 a4)
{
  struct _KPRCB *CurrentPrcb; // r8
  unsigned __int64 CachedResidentAvailable; // rdx
  bool v9; // zf
  unsigned __int32 v10; // eax
  unsigned __int64 v11; // rbx
  __int64 v13; // r8

  do
  {
    if ( a1 == &MiSystemPartition )
    {
      CurrentPrcb = KeGetCurrentPrcb();
      CachedResidentAvailable = CurrentPrcb->CachedResidentAvailable;
      if ( a2 <= CachedResidentAvailable )
      {
        do
        {
          if ( (_DWORD)CachedResidentAvailable == -1 )
          {
            break;
          }
          v10 = _InterlockedCompareExchange(
                  (volatile signed __int32 *)&CurrentPrcb->CachedResidentAvailable,
                  CachedResidentAvailable - a2,
                  CachedResidentAvailable);
          v9 = (_DWORD)CachedResidentAvailable == v10;
          LODWORD(CachedResidentAvailable) = v10;
          if ( v9 )
          {
            goto LABEL_5;
          }
        }
        while ( a2 <= v10 );
      }
    }
    v13 = 1LL;
    if ( a2 != 1 )
    {
      v13 = 1024LL;
    }
    if ( (unsigned int)MiChargePartitionResidentAvailable((__int64)a1, a2, v13) )
    {
      break;
    }
    a2 >>= 1;
  }
  while ( a2 );
LABEL_5:
  if ( !a2 )
  {
    if ( (a3 & 2) == 0 )
    {
      return 0LL;
    }
    a2 = 1LL;
    MiChargeResident(a1, 1uLL, 0xFFFFFFFFLL);
  }
  if ( (a3 & 1) == 0 )
  {
    return a2;
  }
  v11 = a2;
  while ( !(unsigned int)MiChargeCommit((__int64)a1, v11, 1uLL, a4) )
  {
    v11 >>= 1;
    if ( !v11 )
    {
      if ( (a3 & 2) != 0 )
      {
        v11 = 1LL;
        MiChargeCommit((__int64)a1, 1uLL, 4uLL, a4);
      }
      break;
    }
  }
  if ( v11 != a2 )
  {
    MiReturnFaultCharges((__int64)a1, a2 - v11, 0LL);
  }
  return v11;
}

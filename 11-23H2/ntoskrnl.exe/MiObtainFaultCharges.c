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

unsigned __int64 __fastcall MiObtainFaultCharges(void *a1, unsigned __int64 a2, char a3)
{
  struct _KPRCB *CurrentPrcb; // r8
  unsigned __int64 CachedResidentAvailable; // rdx
  bool v8; // zf
  unsigned __int32 v9; // eax
  unsigned __int64 v10; // rbx
  __int64 v12; // r8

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
          v9 = _InterlockedCompareExchange(
                 (volatile signed __int32 *)&CurrentPrcb->CachedResidentAvailable,
                 CachedResidentAvailable - a2,
                 CachedResidentAvailable);
          v8 = (_DWORD)CachedResidentAvailable == v9;
          LODWORD(CachedResidentAvailable) = v9;
          if ( v8 )
          {
            goto LABEL_5;
          }
        }
        while ( a2 <= v9 );
      }
    }
    v12 = 1LL;
    if ( a2 != 1 )
    {
      v12 = 1024LL;
    }
    if ( (unsigned int)MiChargePartitionResidentAvailable((__int64)a1, a2, v12) )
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
  v10 = a2;
  while ( !(unsigned int)MiChargeCommit((__int64)a1, v10, 1) )
  {
    v10 >>= 1;
    if ( !v10 )
    {
      if ( (a3 & 2) != 0 )
      {
        v10 = 1LL;
        MiChargeCommit((__int64)a1, 1uLL, 4);
      }
      break;
    }
  }
  if ( v10 != a2 )
  {
    MiReturnFaultCharges((__int64)a1, a2 - v10, 0);
  }
  return v10;
}

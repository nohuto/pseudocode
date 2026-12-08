/*
 * XREFs of MiReturnFaultCharges
 * Callers:
 *     MiFreeReadListPages
 *     MiGetPageForHeader
 *     MiMigratePfn
 *     MiObtainFaultCharges
 *     MiPfPrepareReadList
 *     MiPfPrepareSequentialReadList
 *     MiPfPutPagesInTransition
 *     MiPrefetchPagesViable
 *     MiPrivateFixup
 *     MiResolveMappedFileFault
 *     MiResolvePageFileFault
 *     MiSwitchToTransition
 * Callees:
 *     MiReturnCommit
 */

void __fastcall MiReturnFaultCharges(__int64 a1, unsigned __int64 a2, char a3)
{
  unsigned __int64 v5; // r9
  struct _KPRCB *CurrentPrcb; // r8
  __int64 CachedResidentAvailable; // rdx
  bool v8; // zf
  signed __int32 v9; // eax

  v5 = a2;
  if ( (_UNKNOWN *)a1 != &MiSystemPartition
    || (CurrentPrcb = KeGetCurrentPrcb(),
        CachedResidentAvailable = (int)CurrentPrcb->CachedResidentAvailable,
        (_DWORD)CachedResidentAvailable == -1) )
  {
LABEL_10:
    if ( v5 )
    {
      _InterlockedExchangeAdd64((volatile signed __int64 *)(a1 + 17280), v5);
    }
    goto LABEL_6;
  }
  if ( v5 + CachedResidentAvailable > 0x100 || v5 >= 0x80000 )
  {
LABEL_9:
    if ( (int)CachedResidentAvailable > 192
      && (_DWORD)CachedResidentAvailable == _InterlockedCompareExchange(
                                              (volatile signed __int32 *)&CurrentPrcb->CachedResidentAvailable,
                                              192,
                                              CachedResidentAvailable) )
    {
      v5 = a2 + (int)CachedResidentAvailable - 192;
    }
    goto LABEL_10;
  }
  while ( 1 )
  {
    v9 = _InterlockedCompareExchange(
           (volatile signed __int32 *)&CurrentPrcb->CachedResidentAvailable,
           CachedResidentAvailable + a2,
           CachedResidentAvailable);
    v8 = (_DWORD)CachedResidentAvailable == v9;
    LODWORD(CachedResidentAvailable) = v9;
    if ( v8 )
    {
      break;
    }
    if ( v9 == -1 || a2 + v9 > 0x100 )
    {
      goto LABEL_9;
    }
  }
LABEL_6:
  if ( (a3 & 1) != 0 )
  {
    MiReturnCommit(a1, a2);
  }
}

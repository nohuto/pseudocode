/*
 * XREFs of PspLockQuotaExpansion
 * Callers:
 *     PspExpandLimit
 *     PspExpandQuota
 *     PspInsertExpansionEntry
 *     PspReturnResourceQuota
 * Callees:
 *     ExAcquirePushLockExclusiveEx
 *     KeAcquireSpinLockRaiseToDpc
 */

void __fastcall PspLockQuotaExpansion(__int64 a1, KIRQL *a2)
{
  struct _KTHREAD *CurrentThread; // rax

  if ( *(_DWORD *)a1 )
  {
    *a2 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 16));
  }
  else
  {
    CurrentThread = KeGetCurrentThread();
    *a2 = 0;
    --CurrentThread->SpecialApcDisable;
    ExAcquirePushLockExclusiveEx((PULONG_PTR)(a1 + 16), 0);
  }
}

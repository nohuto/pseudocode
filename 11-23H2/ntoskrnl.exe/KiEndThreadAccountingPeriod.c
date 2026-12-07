/*
 * XREFs of KiEndThreadAccountingPeriod
 * Callers:
 *     KiHvInterruptSubDispatch
 *     KiInterruptSubDispatch
 *     KiInterruptSubDispatchNoLock
 *     KiInterruptSubDispatchNoLockNoEtw
 *     KiIpiInterruptSubDispatch
 *     KiScanInterruptObjectList
 *     KiSpuriousDispatchNoEOI
 *     KiSwInterrupt
 *     KiVmbusInterruptSubDispatch
 *     KxIsrLinkage
 * Callees:
 *     KiEndThreadAccountingPeriodEx
 */

void __fastcall KiEndThreadAccountingPeriod(struct _KPRCB *a1, __int64 a2, unsigned __int64 a3)
{
  KiEndThreadAccountingPeriodEx(a1, a2, a3, 0);
}

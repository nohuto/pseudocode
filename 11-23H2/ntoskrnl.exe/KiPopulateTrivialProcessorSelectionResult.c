/*
 * XREFs of KiPopulateTrivialProcessorSelectionResult
 * Callers:
 *     KiDeferredReadySingleThread
 * Callees:
 *     KiAcquirePrcbLocksForPreemptionAttempt
 *     KiIsIsolationUnitIdleByHandle
 */

__int64 __fastcall KiPopulateTrivialProcessorSelectionResult(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 result; // rax

  KiAcquirePrcbLocksForPreemptionAttempt(a3, (*(_DWORD *)(a2 + 120) >> 1) & 1, (int *)a1);
  result = KiIsIsolationUnitIdleByHandle((_QWORD *)a1);
  *(_QWORD *)(a1 + 8) = (unsigned int)result;
  return result;
}

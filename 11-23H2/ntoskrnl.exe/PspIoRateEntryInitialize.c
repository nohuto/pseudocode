/*
 * XREFs of PspIoRateEntryInitialize
 * Callers:
 *     NtCreateJobObject
 *     PspSetJobIoRateControlForVolume
 * Callees:
 *     ExInitializePushLock
 *     ExRundownCompleted
 *     ExWaitForRundownProtectionRelease
 */

void __fastcall PspIoRateEntryInitialize(__int64 a1)
{
  _EX_RUNDOWN_REF *v1; // rbx

  v1 = (_EX_RUNDOWN_REF *)(a1 + 32);
  *(_OWORD *)a1 = 0LL;
  *(_OWORD *)(a1 + 16) = 0LL;
  *(_OWORD *)(a1 + 32) = 0LL;
  *(_QWORD *)(a1 + 48) = 0LL;
  ExInitializePushLock((PEX_RUNDOWN_REF)(a1 + 32));
  ExWaitForRundownProtectionRelease(v1);
  ExRundownCompleted(v1);
  *(_QWORD *)(a1 + 16) = -1LL;
}

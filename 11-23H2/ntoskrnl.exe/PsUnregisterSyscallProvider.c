/*
 * XREFs of PsUnregisterSyscallProvider
 * Callers:
 *     <none>
 * Callees:
 *     ExRundownCompleted
 *     ExWaitForRundownProtectionRelease
 *     PspDereferenceSyscallProvider
 */

void __fastcall PsUnregisterSyscallProvider(_EX_RUNDOWN_REF *a1)
{
  ExWaitForRundownProtectionRelease(a1 + 7);
  ExRundownCompleted(a1 + 7);
  PspDereferenceSyscallProvider((__int64)a1);
}

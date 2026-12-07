/*
 * XREFs of PsAcquireProcessExitSynchronization
 * Callers:
 *     EtwQueryProcessTelemetryInfo
 * Callees:
 *     ExAcquireRundownProtection_0
 */

__int64 __fastcall PsAcquireProcessExitSynchronization(_EX_RUNDOWN_REF *a1)
{
  return ExAcquireRundownProtection_0(a1 + 139) == 0 ? 0xC000010A : 0;
}

/*
 * XREFs of PsGetProcessSilo
 * Callers:
 *     NtSetInformationThread
 *     PsIsProcessInAppSilo
 * Callees:
 *     PspGetJobSilo
 */

__int64 __fastcall PsGetProcessSilo(__int64 a1)
{
  return PspGetJobSilo(*(_QWORD *)(a1 + 1296));
}

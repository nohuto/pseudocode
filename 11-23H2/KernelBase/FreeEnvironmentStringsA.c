/*
 * XREFs of FreeEnvironmentStringsA @ 0x180178280
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall FreeEnvironmentStringsA(LPCH penv)
{
  BOOL result; // eax

  LOBYTE(result) = RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, penv);
  return result;
}

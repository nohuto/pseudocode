/*
 * XREFs of FreeEnvironmentStringsA @ 0x18017F8D0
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

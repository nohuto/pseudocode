/*
 * XREFs of FreeEnvironmentStringsW @ 0x18007AA70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall FreeEnvironmentStringsW(LPWCH penv)
{
  BOOL result; // eax

  LOBYTE(result) = RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, penv);
  return result;
}

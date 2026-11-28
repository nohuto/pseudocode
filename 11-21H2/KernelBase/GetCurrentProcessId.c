/*
 * XREFs of GetCurrentProcessId @ 0x18005F210
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

DWORD __stdcall GetCurrentProcessId()
{
  return (DWORD)NtCurrentTeb()->ClientId.UniqueProcess;
}

/*
 * XREFs of GetLastError @ 0x1800B7AA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

DWORD __stdcall GetLastError()
{
  return NtCurrentTeb()->LastErrorValue;
}

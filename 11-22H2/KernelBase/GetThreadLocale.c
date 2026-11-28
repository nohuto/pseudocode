/*
 * XREFs of GetThreadLocale @ 0x180068C70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

LCID __stdcall GetThreadLocale()
{
  return NtCurrentTeb()->CurrentLocale;
}

/*
 * XREFs of GetThreadpMenuState
 * Callers:
 *     xxxDestroyWindow
 * Callees:
 *     <none>
 */

__int64 __fastcall GetThreadpMenuState(__int64 a1)
{
  return *(_QWORD *)(a1 + 616);
}

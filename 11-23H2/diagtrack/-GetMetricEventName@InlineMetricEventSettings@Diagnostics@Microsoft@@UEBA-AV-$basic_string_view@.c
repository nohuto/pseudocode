/*
 * XREFs of ?GetMetricEventName@InlineMetricEventSettings@Diagnostics@Microsoft@@UEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@XZ @ 0x18027FC40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_QWORD *__fastcall Microsoft::Diagnostics::InlineMetricEventSettings::GetMetricEventName(__int64 a1, _QWORD *a2)
{
  a2[1] = 0LL;
  *a2 = &LocaleName;
  return a2;
}

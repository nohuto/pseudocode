/*
 * XREFs of ?_Myptr@?$_String_val@U?$_Simple_types@D@std@@@std@@QEBAPEBDXZ @ 0x1800B1FE0
 * Callers:
 *     ?ReceiveSetting@AggregatedEventManager@Diagnostics@Microsoft@@UEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_K00_N0@Z @ 0x180291D30 (-ReceiveSetting@AggregatedEventManager@Diagnostics@Microsoft@@UEAA_NV-$basic_string_view@_WU-$ch.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall std::_String_val<std::_Simple_types<char>>::_Myptr(_QWORD *a1)
{
  if ( a1[3] < 0x10uLL )
    return a1;
  else
    return (_QWORD *)*a1;
}

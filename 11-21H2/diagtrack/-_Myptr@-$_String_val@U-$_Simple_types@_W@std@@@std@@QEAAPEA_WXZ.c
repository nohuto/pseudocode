/*
 * XREFs of ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEAAPEA_WXZ @ 0x1800B4AA0
 * Callers:
 *     ?ParseFromBinary@ScenarioDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1800B4C30 (-ParseFromBinary@ScenarioDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(_QWORD *a1)
{
  if ( a1[3] < 8uLL )
    return a1;
  else
    return (_QWORD *)*a1;
}

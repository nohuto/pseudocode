/*
 * XREFs of ??$_Uninitialized_move@PEAV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$allocator@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@2@@std@@YAPEAV?$basic_string_view@_WU?$char_traits@_W@std@@@0@QEAV10@0PEAV10@AEAV?$allocator@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@0@@Z @ 0x18025A47C
 * Callers:
 *     ??$_Emplace_reallocate@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@?$vector@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$allocator@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@2@@std@@QEAAPEAV?$basic_string_view@_WU?$char_traits@_W@std@@@1@QEAV21@$$QEAV21@@Z @ 0x180259E9C (--$_Emplace_reallocate@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@-$vecto_ea_180259E9C.c)
 * Callees:
 *     <none>
 */

_OWORD *__fastcall std::_Uninitialized_move<std::wstring_view *>(_OWORD *a1, _OWORD *a2, _OWORD *a3)
{
  while ( a1 != a2 )
    *a3++ = *a1++;
  return a3;
}

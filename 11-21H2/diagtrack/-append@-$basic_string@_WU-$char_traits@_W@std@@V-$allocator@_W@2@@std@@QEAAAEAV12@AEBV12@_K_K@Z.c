/*
 * XREFs of ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@AEBV12@_K_K@Z @ 0x18019B8D0
 * Callers:
 *     ?GetBuildString@Os@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18019A294 (-GetBuildString@Os@Utils@Diagnostics@Microsoft@@SAJAEAV-$basic_string@_WU-$char_traits@_W@std@@V.c)
 * Callees:
 *     ?_Check_offset@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAX_K@Z @ 0x180021414 (-_Check_offset@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAX_K@Z.c)
 */

_QWORD *__fastcall std::wstring::append(_QWORD *Src, __int64 a2, unsigned __int64 a3, unsigned __int64 a4)
{
  _QWORD *v4; // rbx

  v4 = (_QWORD *)a2;
  std::_String_val<std::_Simple_types<wchar_t>>::_Check_offset(a2, a3);
  if ( v4[2] - a3 < a4 )
    a4 = v4[2] - a3;
  if ( v4[3] >= 8uLL )
    v4 = (_QWORD *)*v4;
  return std::wstring::append(Src, (char *)v4 + 2 * a3, a4);
}

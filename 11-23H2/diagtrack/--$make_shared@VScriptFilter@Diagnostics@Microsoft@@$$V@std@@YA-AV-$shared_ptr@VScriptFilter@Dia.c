/*
 * XREFs of ??$make_shared@VScriptFilter@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VScriptFilter@Diagnostics@Microsoft@@@0@XZ @ 0x180079BE0
 * Callers:
 *     ?Create@IFilterDef@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VIFilterDef@Diagnostics@Microsoft@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x18007AF1C (-Create@IFilterDef@Diagnostics@Microsoft@@SA-AV-$shared_ptr@VIFilterDef@Diagnostics@Microsoft@@@.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x1801682F4 (--2@YAPEAX_K@Z.c)
 */

_QWORD *__fastcall std::make_shared<Microsoft::Diagnostics::ScriptFilter,>(_QWORD *a1)
{
  _QWORD *result; // rax
  _DWORD *v3; // [rsp+40h] [rbp+8h]

  v3 = operator new(0x68uLL);
  *(_OWORD *)v3 = 0LL;
  v3[2] = 1;
  v3[3] = 1;
  *(_QWORD *)v3 = &std::_Ref_count_obj2<Microsoft::Diagnostics::ScriptFilter>::`vftable';
  *((_WORD *)v3 + 16) = 6;
  *((_QWORD *)v3 + 3) = 0LL;
  *((_QWORD *)v3 + 5) = 0LL;
  *((_QWORD *)v3 + 7) = 0LL;
  *((_QWORD *)v3 + 8) = 7LL;
  *((_WORD *)v3 + 20) = 0;
  *((_QWORD *)v3 + 2) = &Microsoft::Diagnostics::ScriptFilter::`vftable';
  *((_WORD *)v3 + 36) = 0;
  *((_BYTE *)v3 + 74) = 0;
  *((_QWORD *)v3 + 10) = 0LL;
  *((_QWORD *)v3 + 11) = 0LL;
  *((_QWORD *)v3 + 12) = 0LL;
  a1[1] = v3;
  result = a1;
  *a1 = v3 + 4;
  return result;
}

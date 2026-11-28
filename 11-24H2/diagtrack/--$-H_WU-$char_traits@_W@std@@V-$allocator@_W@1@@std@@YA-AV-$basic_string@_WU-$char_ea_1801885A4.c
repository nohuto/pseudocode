/*
 * XREFs of ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@AEBV10@$$QEAV10@@Z @ 0x1801885A4
 * Callers:
 *     ??R_lambda_1_@?2??MoveAllFilesWithPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@00@Z@QEBA@AEBVAutoFindFile@@@Z @ 0x1800961F0 (--R_lambda_1_@-2--MoveAllFilesWithPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_st.c)
 * Callees:
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ?insert@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@_KQEB_W0@Z @ 0x18009D5D4 (-insert@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@_KQEB_W0@Z.c)
 */

__int64 __fastcall std::operator+<wchar_t>(__int64 a1, __int64 a2)
{
  char *v3; // rax
  __int64 v4; // rdx
  _QWORD *v5; // r10
  __int64 v6; // rax

  v3 = (char *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(a2);
  v6 = std::wstring::insert(v5, v4, v3, *(_QWORD *)(v4 + 16));
  *(_OWORD *)a1 = 0LL;
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_OWORD *)a1 = *(_OWORD *)v6;
  *(_OWORD *)(a1 + 16) = *(_OWORD *)(v6 + 16);
  *(_QWORD *)(v6 + 16) = 0LL;
  *(_QWORD *)(v6 + 24) = 7LL;
  *(_WORD *)v6 = 0;
  return a1;
}

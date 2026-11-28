/*
 * XREFs of ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@_W$$QEAV10@@Z @ 0x180222F50
 * Callers:
 *     ?ToString@PropertySelector@Diagnostics@Microsoft@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180226268 (-ToString@PropertySelector@Diagnostics@Microsoft@@QEBA-AV-$basic_string@_WU-$char_traits@_W@std@.c)
 * Callees:
 *     ?_Check_offset@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAX_K@Z @ 0x180021414 (-_Check_offset@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAX_K@Z.c)
 *     ??$_Reallocate_grow_by@V_lambda_51c4cb9729979bd953fe6d1bff5c73b0_@@_K_K_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAAEAV01@_KV_lambda_51c4cb9729979bd953fe6d1bff5c73b0_@@_K2_W@Z @ 0x180223214 (--$_Reallocate_grow_by@V_lambda_51c4cb9729979bd953fe6d1bff5c73b0_@@_K_K_W@-$basic_string@_WU-$ch.c)
 *     memmove_0 @ 0x18030A937 (memmove_0.c)
 */

__int64 __fastcall std::operator+<wchar_t>(__int64 a1, __int64 a2, __int64 a3)
{
  _QWORD *v4; // rbx
  __int64 v5; // r8
  bool v6; // cf
  _WORD *v7; // rsi
  __int64 result; // rax

  v4 = (_QWORD *)a3;
  std::_String_val<std::_Simple_types<wchar_t>>::_Check_offset(a3, 0LL);
  v5 = v4[2];
  if ( v4[3] == v5 )
  {
    v4 = (_QWORD *)std::wstring::_Reallocate_grow_by<_lambda_51c4cb9729979bd953fe6d1bff5c73b0_,unsigned __int64,unsigned __int64,wchar_t>(v4);
  }
  else
  {
    v6 = v4[3] < 8uLL;
    v4[2] = v5 + 1;
    v7 = v4;
    if ( !v6 )
      v7 = (_WORD *)*v4;
    memmove_0(v7 + 1, v7, 2 * v5 + 2);
    *v7 = 91;
  }
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_OWORD *)a1 = *(_OWORD *)v4;
  *(_OWORD *)(a1 + 16) = *((_OWORD *)v4 + 1);
  v4[2] = 0LL;
  *(_WORD *)v4 = 0;
  result = a1;
  v4[3] = 7LL;
  return result;
}

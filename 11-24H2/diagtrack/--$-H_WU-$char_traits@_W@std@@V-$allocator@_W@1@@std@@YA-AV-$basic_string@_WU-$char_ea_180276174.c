/*
 * XREFs of ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@_W$$QEAV10@@Z @ 0x180276174
 * Callers:
 *     ?ToString@PropertySelector@Diagnostics@Microsoft@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180279CF4 (-ToString@PropertySelector@Diagnostics@Microsoft@@QEBA-AV-$basic_string@_WU-$char_traits@_W@std@.c)
 * Callees:
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ?_Check_offset@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAX_K@Z @ 0x1800B9400 (-_Check_offset@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAX_K@Z.c)
 *     memmove_0 @ 0x1801C5EE5 (memmove_0.c)
 *     ??$_Reallocate_grow_by@V_lambda_1_@?1??insert@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV34@_K0_W@Z@_K_K_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAAEAV01@_KV_lambda_1_@?1??insert@01@QEAAAEAV01@00_W@Z@_K3_W@Z @ 0x180276874 (--$_Reallocate_grow_by@V_lambda_1_@-1--insert@-$basic_string@_WU-$char_traits@_W@st_ea_180276874.c)
 */

__int64 __fastcall std::operator+<wchar_t>(__int64 a1, __int64 a2, __int64 a3)
{
  _QWORD *inserted; // rdi
  __int64 v5; // r8
  __int64 v6; // r8
  _WORD *v7; // rbx
  __int64 result; // rax

  inserted = (_QWORD *)a3;
  std::_String_val<std::_Simple_types<wchar_t>>::_Check_offset(a3, 0LL);
  v5 = inserted[2];
  if ( inserted[3] == v5 )
  {
    inserted = (_QWORD *)____Reallocate_grow_by_V_lambda_1___1__insert___basic_string__WU__char_traits__W_std__V__allocator__W_2__std__QEAAAEAV34__K0_W_Z__K_K_W___basic_string__WU__char_traits__W_std__V__allocator__W_2__std__AEAAAEAV01__KV_lambda_1___1__insert_01_QEAAAEAV01_00_W_Z__K3_W_Z(inserted);
  }
  else
  {
    inserted[2] = v5 + 1;
    v7 = (_WORD *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)inserted);
    memmove_0(v7 + 1, v7, 2 * v6 + 2);
    *v7 = 91;
  }
  *(_OWORD *)a1 = 0LL;
  *(_QWORD *)(a1 + 16) = 0LL;
  result = a1;
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_OWORD *)a1 = *(_OWORD *)inserted;
  *(_OWORD *)(a1 + 16) = *((_OWORD *)inserted + 1);
  inserted[2] = 0LL;
  inserted[3] = 7LL;
  *(_WORD *)inserted = 0;
  return result;
}

/*
 * XREFs of ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@G$$QEAV10@@Z @ 0x18019DE14
 * Callers:
 *     ?PopulateEnrollmentID@CEnrollmentHelper@WorkplaceHandlers@SystemSettings@@SAJXZ @ 0x18019F0AC (-PopulateEnrollmentID@CEnrollmentHelper@WorkplaceHandlers@SystemSettings@@SAJXZ.c)
 * Callees:
 *     ?_Check_offset@?$_String_val@U?$_Simple_types@G@std@@@std@@QEBAX_K@Z @ 0x18004D954 (-_Check_offset@-$_String_val@U-$_Simple_types@G@std@@@std@@QEBAX_K@Z.c)
 *     ??$_Reallocate_grow_by@V_lambda_9a2017f333e4665a2f587aa8c7c709b8_@@_K_KG@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAAEAV01@_KV_lambda_9a2017f333e4665a2f587aa8c7c709b8_@@_K2G@Z @ 0x18019DED4 (--$_Reallocate_grow_by@V_lambda_9a2017f333e4665a2f587aa8c7c709b8_@@_K_KG@-$basic_string@GU-$char.c)
 *     memmove_0 @ 0x18025BC54 (memmove_0.c)
 */

_QWORD *__fastcall std::operator+<unsigned short>(_QWORD *a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rbx
  __int64 v5; // rdx
  __int64 v6; // r8
  bool v7; // cf
  _WORD *v8; // rsi
  _QWORD *result; // rax

  v4 = a3;
  std::_String_val<std::_Simple_types<unsigned short>>::_Check_offset(a3, 0LL);
  v6 = *(_QWORD *)(v4 + 16);
  if ( *(_QWORD *)(v4 + 24) == v6 )
  {
    LOBYTE(v6) = 0;
    v4 = std::wstring::_Reallocate_grow_by<_lambda_9a2017f333e4665a2f587aa8c7c709b8_,unsigned __int64,unsigned __int64,unsigned short>(
           v4,
           v5,
           v6);
  }
  else
  {
    v7 = *(_QWORD *)(v4 + 24) < 8uLL;
    *(_QWORD *)(v4 + 16) = v6 + 1;
    v8 = (_WORD *)v4;
    if ( !v7 )
      v8 = *(_WORD **)v4;
    memmove_0(v8 + 1, v8, 2 * v6 + 2);
    *v8 = 123;
  }
  result = a1;
  *a1 = 0LL;
  a1[2] = 0LL;
  a1[3] = 0LL;
  *(_OWORD *)a1 = *(_OWORD *)v4;
  *((_OWORD *)a1 + 1) = *(_OWORD *)(v4 + 16);
  *(_QWORD *)(v4 + 16) = 0LL;
  *(_WORD *)v4 = 0;
  *(_QWORD *)(v4 + 24) = 7LL;
  return result;
}

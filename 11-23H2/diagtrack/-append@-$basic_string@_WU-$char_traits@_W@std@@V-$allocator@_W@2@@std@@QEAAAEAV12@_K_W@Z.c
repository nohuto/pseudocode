/*
 * XREFs of ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@_K_W@Z @ 0x180020DE0
 * Callers:
 *     ?Get8601TimeZoneString@Time@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18002EA2C (-Get8601TimeZoneString@Time@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W.c)
 *     ?AppendCharacterString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@_W@Z @ 0x18004D910 (-AppendCharacterString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@_W@Z.c)
 * Callees:
 *     ??$_Reallocate_grow_by@V_lambda_a3050a43f3157934f354774ab3dd2e02_@@_K_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAAEAV01@_KV_lambda_a3050a43f3157934f354774ab3dd2e02_@@_K_W@Z @ 0x180020E60 (--$_Reallocate_grow_by@V_lambda_a3050a43f3157934f354774ab3dd2e02_@@_K_W@-$basic_string@_WU-$char.c)
 */

_QWORD *__fastcall std::wstring::append(_QWORD *Src, unsigned __int64 a2, __int16 a3)
{
  __int64 v5; // rcx
  bool v6; // cf
  __int64 v7; // r9
  _QWORD *v8; // r8
  __int16 *v9; // rdi
  unsigned __int64 i; // rcx

  v5 = Src[2];
  if ( a2 > Src[3] - v5 )
    return (_QWORD *)std::wstring::_Reallocate_grow_by<_lambda_a3050a43f3157934f354774ab3dd2e02_,unsigned __int64,wchar_t>(
                       Src,
                       a3);
  v6 = Src[3] < 8uLL;
  v7 = v5 + a2;
  Src[2] = v5 + a2;
  v8 = Src;
  if ( !v6 )
    v8 = (_QWORD *)*Src;
  v9 = (__int16 *)v8 + v5;
  if ( a2 )
  {
    for ( i = a2; i; --i )
      *v9++ = a3;
  }
  *((_WORD *)v8 + v7) = 0;
  return Src;
}

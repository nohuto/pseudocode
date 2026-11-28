/*
 * XREFs of ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@_K_W@Z @ 0x18007F098
 * Callers:
 *     ?Get8601TimeZoneString@Time@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1800B8B30 (-Get8601TimeZoneString@Time@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W.c)
 *     ?AppendCharacterString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@_W@Z @ 0x1800B94AC (-AppendCharacterString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@_W@Z.c)
 * Callees:
 *     ??$_Reallocate_grow_by@V_lambda_a3050a43f3157934f354774ab3dd2e02_@@_K_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAAEAV01@_KV_lambda_a3050a43f3157934f354774ab3dd2e02_@@_K_W@Z @ 0x180080BC8 (--$_Reallocate_grow_by@V_lambda_a3050a43f3157934f354774ab3dd2e02_@@_K_W@-$basic_string@_WU-$char.c)
 */

_QWORD *__fastcall std::wstring::append(_QWORD *Src, unsigned __int64 a2, __int16 a3)
{
  __int64 v4; // rcx
  bool v5; // cf
  __int64 v6; // r11
  _QWORD *v7; // r9
  __int16 *v8; // rdi
  unsigned __int64 i; // rcx

  v4 = Src[2];
  if ( a2 > Src[3] - v4 )
    return (_QWORD *)std::wstring::_Reallocate_grow_by<_lambda_a3050a43f3157934f354774ab3dd2e02_,unsigned __int64,wchar_t>(
                       Src,
                       a3);
  v5 = Src[3] < 8uLL;
  v6 = v4 + a2;
  Src[2] = v4 + a2;
  v7 = Src;
  if ( !v5 )
    v7 = (_QWORD *)*Src;
  v8 = (__int16 *)v7 + v4;
  if ( a2 )
  {
    for ( i = a2; i; --i )
      *v8++ = a3;
  }
  *((_WORD *)v7 + v6) = 0;
  return Src;
}

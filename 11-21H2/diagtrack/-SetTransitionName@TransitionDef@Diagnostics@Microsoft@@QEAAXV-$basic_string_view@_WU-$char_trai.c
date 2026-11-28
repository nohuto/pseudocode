/*
 * XREFs of ?SetTransitionName@TransitionDef@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18005FC3C
 * Callers:
 *     ?ParseFromXml@TransitionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x1800D0A10 (-ParseFromXml@TransitionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingStat.c)
 * Callees:
 *     ??$_Reallocate_for@V_lambda_3fa8b2c8193a0f3144fc4b1b8f243931_@@PEB_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAAEAV01@_KV_lambda_3fa8b2c8193a0f3144fc4b1b8f243931_@@PEB_W@Z @ 0x1800614B0 (--$_Reallocate_for@V_lambda_3fa8b2c8193a0f3144fc4b1b8f243931_@@PEB_W@-$basic_string@_WU-$char_tr.c)
 *     memmove_0 @ 0x18030A937 (memmove_0.c)
 */

__int64 __fastcall Microsoft::Diagnostics::TransitionDef::SetTransitionName(_QWORD *a1, __m128i *a2)
{
  _QWORD *v2; // rdi
  unsigned __int64 v3; // rsi
  unsigned __int64 v5; // xmm0_8
  _QWORD *v6; // rbp
  __int64 result; // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  unsigned __int64 v10; // rdx
  __m128i Src; // [rsp+20h] [rbp-18h]

  v2 = a1 + 2;
  v3 = 0LL;
  Src = *a2;
  v5 = _mm_srli_si128(*a2, 8).m128i_u64[0];
  if ( v5 > a1[5] )
  {
    result = std::wstring::_Reallocate_for<_lambda_3fa8b2c8193a0f3144fc4b1b8f243931_,wchar_t const *>(v2);
  }
  else
  {
    v6 = a1 + 2;
    if ( a1[5] >= 8uLL )
      v6 = (_QWORD *)*v2;
    a1[4] = v5;
    result = (__int64)memmove_0(v6, (const void *)Src.m128i_i64[0], 2 * v5);
    *((_WORD *)v6 + v5) = 0;
  }
  v8 = v2[2];
  if ( v2[3] >= 8uLL )
    v2 = (_QWORD *)*v2;
  v9 = 0xCBF29CE484222325uLL;
  v10 = 2 * v8;
  if ( v10 )
  {
    do
    {
      result = *((unsigned __int8 *)v2 + v3++);
      v9 = 0x100000001B3LL * (result ^ v9);
    }
    while ( v3 < v10 );
  }
  a1[6] = v9;
  return result;
}

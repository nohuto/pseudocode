/*
 * XREFs of ??R_lambda_952af8f3b097bde14eed39cc4b1a7f94_@@QEBA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1802506A0
 * Callers:
 *     ?ParseAdvancedPropertySelector@PropertySelector@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV123@@Z @ 0x180250AC4 (-ParseAdvancedPropertySelector@PropertySelector@Diagnostics@Microsoft@@SA_NV-$basic_string_view@.c)
 * Callees:
 *     ??$?0V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@AEBV?$allocator@_W@1@@Z @ 0x180035860 (--$-0V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@$0A@@-$basic_string@_WU-$char_traits@_W.c)
 *     ??$_Traits_equal@U?$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z @ 0x18003AF10 (--$_Traits_equal@U-$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??$emplace_back@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@?$vector@UPropertyKey@Diagnostics@Microsoft@@V?$allocator@UPropertyKey@Diagnostics@Microsoft@@@std@@@std@@QEAA?A_TAEAV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x18015B114 (--$emplace_back@AEAV-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@-$vector@UPropertyKey@Di.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 *     ??$ToUIntTStrict@_K@String@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEA_KE_N@Z @ 0x18018D1C8 (--$ToUIntTStrict@_K@String@Utils@Diagnostics@Microsoft@@SAJAEBV-$basic_string@_WU-$char_traits@_.c)
 *     ??$_Emplace_reallocate@AEB_K@?$vector@UPropertyKey@Diagnostics@Microsoft@@V?$allocator@UPropertyKey@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAUPropertyKey@Diagnostics@Microsoft@@QEAU234@AEB_K@Z @ 0x1802501B4 (--$_Emplace_reallocate@AEB_K@-$vector@UPropertyKey@Diagnostics@Microsoft@@V-$allocator@UProperty.c)
 *     ??$emplace_back@AEA_K@?$vector@UPropertyKey@Diagnostics@Microsoft@@V?$allocator@UPropertyKey@Diagnostics@Microsoft@@@std@@@std@@QEAA?A_TAEA_K@Z @ 0x180250610 (--$emplace_back@AEA_K@-$vector@UPropertyKey@Diagnostics@Microsoft@@V-$allocator@UPropertyKey@Dia.c)
 */

char __fastcall _lambda_952af8f3b097bde14eed39cc4b1a7f94_::operator()(__int64 a1, __m128i *a2)
{
  __m128i v4; // xmm1
  __int64 v5; // rdx
  _BYTE *v6; // r11
  _BYTE *v7; // r11
  _QWORD *v8; // rcx
  _QWORD *v9; // rdx
  _QWORD *v10; // rax
  int v11; // ebx
  __int64 v13; // [rsp+20h] [rbp-58h] BYREF
  __m128i v14; // [rsp+30h] [rbp-48h] BYREF
  _QWORD v15[4]; // [rsp+40h] [rbp-38h] BYREF

  if ( !**(_BYTE **)a1 )
  {
    v4 = *a2;
    v5 = _mm_srli_si128(*a2, 8).m128i_u64[0];
    if ( !**(_BYTE **)(a1 + 8) )
    {
      if ( std::_Traits_equal<std::char_traits<wchar_t>>(v4.m128i_i64[0], v5, L"*", 1LL) )
        *v6 = 1;
      std::vector<Microsoft::Diagnostics::PropertyKey>::emplace_back<std::wstring_view &>(*(_QWORD *)(a1 + 16), a2);
      return 1;
    }
    v14.m128i_i64[1] = 1LL;
    if ( std::_Traits_equal<std::char_traits<wchar_t>>(v4.m128i_i64[0], v5, L"*", 1LL) )
    {
      v8 = *(_QWORD **)(a1 + 16);
      *v7 = 1;
      v9 = (_QWORD *)v8[1];
      if ( v9 == (_QWORD *)v8[2] )
      {
        std::vector<Microsoft::Diagnostics::PropertyKey>::_Emplace_reallocate<unsigned __int64 const &>(
          v8,
          v9,
          &Microsoft::Diagnostics::PropertyKey::k_indexAll);
      }
      else
      {
        *v9 = 0LL;
        v9[2] = 0LL;
        v9[3] = 7LL;
        v9[4] = -2LL;
        v8[1] += 40LL;
      }
      return 1;
    }
    v13 = 0LL;
    v14 = v4;
    v10 = std::wstring::wstring(v15, &v14);
    v11 = Microsoft::Diagnostics::Utils::String::ToUIntTStrict<unsigned __int64>(v10);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v15);
    if ( v11 >= 0 )
    {
      std::vector<Microsoft::Diagnostics::PropertyKey>::emplace_back<unsigned __int64 &>(*(_QWORD **)(a1 + 16), &v13);
      return 1;
    }
  }
  return 0;
}

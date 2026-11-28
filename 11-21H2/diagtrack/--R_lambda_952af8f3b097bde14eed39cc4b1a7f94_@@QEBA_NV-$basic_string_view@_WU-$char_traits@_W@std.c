/*
 * XREFs of ??R_lambda_952af8f3b097bde14eed39cc4b1a7f94_@@QEBA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1802434B0
 * Callers:
 *     ?ParseAdvancedPropertySelector@PropertySelector@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV123@@Z @ 0x1802435E0 (-ParseAdvancedPropertySelector@PropertySelector@Diagnostics@Microsoft@@SA_NV-$basic_string_view@.c)
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??$?0V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@AEBV?$allocator@_W@1@@Z @ 0x180088790 (--$-0V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@$0A@@-$basic_string@_WU-$char_traits@_W.c)
 *     ??$_Traits_equal@U?$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z @ 0x1800B1C10 (--$_Traits_equal@U-$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z.c)
 *     ??$emplace_back@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@?$vector@UPropertyKey@Diagnostics@Microsoft@@V?$allocator@UPropertyKey@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAUPropertyKey@Diagnostics@Microsoft@@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x180137C40 (--$emplace_back@AEAV-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@-$vector@UPropertyKey@Di.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     ??$ToUIntTStrict@_K@String@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEA_KE_N@Z @ 0x180197668 (--$ToUIntTStrict@_K@String@Utils@Diagnostics@Microsoft@@SAJAEBV-$basic_string@_WU-$char_traits@_.c)
 *     ??$_Emplace_reallocate@AEB_K@?$vector@UPropertyKey@Diagnostics@Microsoft@@V?$allocator@UPropertyKey@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAUPropertyKey@Diagnostics@Microsoft@@QEAU234@AEB_K@Z @ 0x180242EAC (--$_Emplace_reallocate@AEB_K@-$vector@UPropertyKey@Diagnostics@Microsoft@@V-$allocator@UProperty.c)
 *     ??$emplace_back@AEA_K@?$vector@UPropertyKey@Diagnostics@Microsoft@@V?$allocator@UPropertyKey@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAUPropertyKey@Diagnostics@Microsoft@@AEA_K@Z @ 0x18024332C (--$emplace_back@AEA_K@-$vector@UPropertyKey@Diagnostics@Microsoft@@V-$allocator@UPropertyKey@Dia.c)
 */

char __fastcall _lambda_952af8f3b097bde14eed39cc4b1a7f94_::operator()(__int64 a1, __m128i *a2)
{
  __m128i v4; // xmm1
  _BYTE *v5; // rax
  __int64 v6; // rcx
  __int64 v7; // rdx
  char v8; // r9
  _BYTE *v9; // r11
  char v10; // r9
  _BYTE *v11; // r11
  __int64 v12; // rcx
  __int64 v13; // rdx
  _QWORD *v14; // rax
  int v15; // ebx
  __int64 v17; // [rsp+20h] [rbp-58h] BYREF
  __m128i v18; // [rsp+30h] [rbp-48h] BYREF
  _QWORD v19[4]; // [rsp+40h] [rbp-38h] BYREF

  if ( !**(_BYTE **)a1 )
  {
    v4 = *a2;
    v5 = *(_BYTE **)(a1 + 8);
    v6 = a2->m128i_i64[0];
    v7 = _mm_srli_si128(*a2, 8).m128i_u64[0];
    if ( !*v5 )
    {
      if ( std::_Traits_equal<std::char_traits<wchar_t>>(v6, v7, L"*", 1LL) )
        *v9 = v8;
      std::vector<Microsoft::Diagnostics::PropertyKey>::emplace_back<std::wstring_view &>(*(__int64 **)(a1 + 16), a2);
      return 1;
    }
    if ( std::_Traits_equal<std::char_traits<wchar_t>>(v6, v7, L"*", 1LL) )
    {
      v12 = *(_QWORD *)(a1 + 16);
      *v11 = v10;
      v13 = *(_QWORD *)(v12 + 8);
      if ( v13 == *(_QWORD *)(v12 + 16) )
      {
        std::vector<Microsoft::Diagnostics::PropertyKey>::_Emplace_reallocate<unsigned __int64 const &>(
          (_QWORD **)v12,
          (char *)v13,
          &Microsoft::Diagnostics::PropertyKey::k_indexAll);
      }
      else
      {
        *(_QWORD *)(v13 + 16) = 0LL;
        *(_QWORD *)(v13 + 24) = 7LL;
        *(_WORD *)v13 = 0;
        *(_QWORD *)(v13 + 32) = -2LL;
        *(_QWORD *)(v12 + 8) += 40LL;
      }
      return 1;
    }
    v17 = 0LL;
    v18 = v4;
    v14 = std::wstring::wstring(v19, &v18);
    v15 = Microsoft::Diagnostics::Utils::String::ToUIntTStrict<unsigned __int64>(v14);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v19);
    if ( v15 >= 0 )
    {
      std::vector<Microsoft::Diagnostics::PropertyKey>::emplace_back<unsigned __int64 &>(*(_QWORD *)(a1 + 16), &v17);
      return 1;
    }
  }
  return 0;
}

/*
 * XREFs of ?ParseSelectFieldsAttribute@TransitionDef@Diagnostics@Microsoft@@AEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180243730
 * Callers:
 *     ?ParseFromXml@TransitionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x1800D0A10 (-ParseFromXml@TransitionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingStat.c)
 * Callees:
 *     ?_Tidy@?$vector@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@J@std@@V?$allocator@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@J@std@@@2@@std@@AEAAXXZ @ 0x18003FCB0 (-_Tidy@-$vector@U-$pair@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@J@std@@.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180042C00 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??$ToUIntT@K@String@Utils@Diagnostics@Microsoft@@SAKAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1800599AC (--$ToUIntT@K@String@Utils@Diagnostics@Microsoft@@SAKAEBV-$basic_string@_WU-$char_traits@_W@std@@.c)
 *     ?substr@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV12@_K0@Z @ 0x18005D6E0 (-substr@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV12@_K0@Z.c)
 *     ?Split@String@Utils@Diagnostics@Microsoft@@SA?AV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@0@Z @ 0x18008989C (-Split@String@Utils@Diagnostics@Microsoft@@SA-AV-$vector@V-$basic_string@_WU-$char_traits@_W@std.c)
 *     ?_Tidy@?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@AEAAXXZ @ 0x18008ACB0 (-_Tidy@-$vector@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V-$allocator@V-.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D8E6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IStartsWith@String@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x180111DA0 (-IStartsWith@String@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_WU-$char_traits@_W@st.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     ??$_Emplace_reallocate@AEAVPropertySelector@Diagnostics@Microsoft@@USelectFieldDirective@23@@?$vector@U?$pair@VPropertySelector@Diagnostics@Microsoft@@USelectFieldDirective@23@@std@@V?$allocator@U?$pair@VPropertySelector@Diagnostics@Microsoft@@USelectFieldDirective@23@@std@@@2@@std@@QEAAPEAU?$pair@VPropertySelector@Diagnostics@Microsoft@@USelectFieldDirective@23@@1@QEAU21@AEAVPropertySelector@Diagnostics@Microsoft@@$$QEAUSelectFieldDirective@45@@Z @ 0x180242C68 (--$_Emplace_reallocate@AEAVPropertySelector@Diagnostics@Microsoft@@USelectFieldDirective@23@@-$v.c)
 *     ??$construct@U?$pair@VPropertySelector@Diagnostics@Microsoft@@USelectFieldDirective@23@@std@@AEAVPropertySelector@Diagnostics@Microsoft@@USelectFieldDirective@45@@?$_Default_allocator_traits@V?$allocator@U?$pair@VPropertySelector@Diagnostics@Microsoft@@USelectFieldDirective@23@@std@@@std@@@std@@SAXAEAV?$allocator@U?$pair@VPropertySelector@Diagnostics@Microsoft@@USelectFieldDirective@23@@std@@@1@QEAU?$pair@VPropertySelector@Diagnostics@Microsoft@@USelectFieldDirective@23@@1@AEAVPropertySelector@Diagnostics@Microsoft@@$$QEAUSelectFieldDirective@56@@Z @ 0x1802432B8 (--$construct@U-$pair@VPropertySelector@Diagnostics@Microsoft@@USelectFieldDirective@23@@std@@AEA.c)
 *     ?ParseAdvancedPropertySelector@PropertySelector@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV123@@Z @ 0x1802435E0 (-ParseAdvancedPropertySelector@PropertySelector@Diagnostics@Microsoft@@SA_NV-$basic_string_view@.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::TransitionDef::ParseSelectFieldsAttribute(__int64 *a1, __m128i *a2)
{
  char *v3; // rsi
  char *v4; // r12
  unsigned int v5; // edi
  char *v6; // rcx
  __int64 v7; // rax
  unsigned int v8; // eax
  char v9; // r15
  char v10; // r14
  char *v11; // rbx
  __int64 v12; // rcx
  char *v13; // rax
  unsigned __int64 v14; // r8
  __int64 v15; // rcx
  char *v16; // rax
  __int64 v17; // rcx
  char *v18; // rax
  __int64 v19; // rcx
  char *v20; // rax
  _QWORD *v21; // rax
  __int64 v22; // rax
  __int64 v23; // rcx
  __int64 v24; // rdx
  __int64 v25; // rdx
  unsigned __int16 v27[8]; // [rsp+20h] [rbp-E0h] BYREF
  __m128i v28; // [rsp+30h] [rbp-D0h] BYREF
  __m128i v29; // [rsp+40h] [rbp-C0h]
  __m128i v30; // [rsp+50h] [rbp-B0h] BYREF
  __m128i v31; // [rsp+60h] [rbp-A0h] BYREF
  __int128 v32; // [rsp+70h] [rbp-90h] BYREF
  __int64 v33; // [rsp+80h] [rbp-80h]
  char *v34[3]; // [rsp+88h] [rbp-78h] BYREF
  char *v35[4]; // [rsp+A0h] [rbp-60h] BYREF
  __m128i v36; // [rsp+C0h] [rbp-40h]
  __m128i v37; // [rsp+D0h] [rbp-30h]
  __m128i v38; // [rsp+E0h] [rbp-20h]
  __m128i v39; // [rsp+F0h] [rbp-10h]
  __m128i v40; // [rsp+100h] [rbp+0h]
  __m128i v41; // [rsp+110h] [rbp+10h]
  __m128i v42; // [rsp+120h] [rbp+20h]
  __m128i v43; // [rsp+130h] [rbp+30h]
  __m128i v44[2]; // [rsp+140h] [rbp+40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1A8h] [rbp+A8h]

  v29.m128i_i64[0] = (__int64)L"|";
  v29.m128i_i64[1] = 1LL;
  v31 = v29;
  v30 = *a2;
  Microsoft::Diagnostics::Utils::String::Split(v35, (unsigned __int16 **)&v30, (__int128 *)v31.m128i_i8);
  v3 = v35[0];
  v4 = v35[1];
  v5 = 0;
  while ( v3 != v4 )
  {
    v29.m128i_i64[0] = (__int64)L"=";
    v29.m128i_i64[1] = 1LL;
    v6 = v3;
    if ( *((_QWORD *)v3 + 3) >= 8uLL )
      v6 = *(char **)v3;
    v36.m128i_i64[0] = (__int64)v6;
    v7 = -1LL;
    do
      ++v7;
    while ( *(_WORD *)&v6[2 * v7] );
    v36.m128i_i64[1] = v7;
    v28 = v29;
    v44[0] = v36;
    Microsoft::Diagnostics::Utils::String::Split(v34, (unsigned __int16 **)v44, (__int128 *)v28.m128i_i8);
    if ( (v34[1] - v34[0]) >> 5 != 2 || !*((_QWORD *)v34[0] + 6) )
    {
      v25 = 730LL;
LABEL_37:
      v5 = -2017123285;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v25,
        (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\transition.cpp",
        (const char *)0x87C5242BLL);
LABEL_38:
      std::vector<std::wstring>::_Tidy(v34);
      break;
    }
    v8 = Microsoft::Diagnostics::Utils::String::ToUIntT<unsigned long>((_QWORD *)v34[0]);
    v9 = v8;
    if ( v8 >= 0x20 )
    {
      v25 = 736LL;
      goto LABEL_37;
    }
    v10 = 1;
    v11 = v34[0] + 32;
    v37.m128i_i64[0] = (__int64)L"_firstOf:";
    v37.m128i_i64[1] = 9LL;
    v12 = *((_QWORD *)v34[0] + 6);
    v13 = v34[0] + 32;
    if ( *((_QWORD *)v34[0] + 7) >= 8uLL )
      v13 = *(char **)v11;
    v38.m128i_i64[0] = (__int64)v13;
    v38.m128i_i64[1] = v12;
    v44[0] = v37;
    v28 = v38;
    if ( Microsoft::Diagnostics::Utils::String::IStartsWith(&v28, v44) )
    {
      v10 = 0;
      v14 = 9LL;
LABEL_26:
      v21 = std::wstring::substr(v11, v44, v14, 0xFFFFFFFFFFFFFFFFuLL);
      std::wstring::operator=((__int64)v11, (__int64)v21);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v44);
      goto LABEL_27;
    }
    v39.m128i_i64[0] = (__int64)L"_lastOf:";
    v39.m128i_i64[1] = 8LL;
    v15 = *((_QWORD *)v11 + 2);
    v16 = v11;
    if ( *((_QWORD *)v11 + 3) >= 8uLL )
      v16 = *(char **)v11;
    v40.m128i_i64[0] = (__int64)v16;
    v40.m128i_i64[1] = v15;
    v44[0] = v39;
    v28 = v40;
    if ( Microsoft::Diagnostics::Utils::String::IStartsWith(&v28, v44) )
    {
      v14 = 8LL;
      goto LABEL_26;
    }
    v41.m128i_i64[0] = (__int64)L"_commaList:";
    v41.m128i_i64[1] = 11LL;
    v17 = *((_QWORD *)v11 + 2);
    v18 = v11;
    if ( *((_QWORD *)v11 + 3) >= 8uLL )
      v18 = *(char **)v11;
    v42.m128i_i64[0] = (__int64)v18;
    v42.m128i_i64[1] = v17;
    v44[0] = v41;
    v28 = v42;
    if ( Microsoft::Diagnostics::Utils::String::IStartsWith(&v28, v44) )
    {
      v10 = 2;
      v14 = 11LL;
      goto LABEL_26;
    }
    v43.m128i_i64[0] = (__int64)L"_pipeList:";
    v43.m128i_i64[1] = 10LL;
    v19 = *((_QWORD *)v11 + 2);
    v20 = v11;
    if ( *((_QWORD *)v11 + 3) >= 8uLL )
      v20 = *(char **)v11;
    v30.m128i_i64[0] = (__int64)v20;
    v30.m128i_i64[1] = v19;
    v44[0] = v43;
    v28 = v30;
    if ( Microsoft::Diagnostics::Utils::String::IStartsWith(&v28, v44) )
    {
      v10 = 3;
      v14 = 10LL;
      goto LABEL_26;
    }
LABEL_27:
    v32 = 0LL;
    v33 = 0LL;
    v22 = *((_QWORD *)v11 + 2);
    if ( *((_QWORD *)v11 + 3) >= 8uLL )
      v11 = *(char **)v11;
    v31.m128i_i64[0] = (__int64)v11;
    v31.m128i_i64[1] = v22;
    v44[0] = v31;
    if ( !Microsoft::Diagnostics::PropertySelector::ParseAdvancedPropertySelector(v44[0].m128i_i64, (__int64)&v32) )
    {
      v5 = -2017123284;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x304,
        (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\transition.cpp",
        (const char *)0x87C5242CLL);
      std::vector<std::pair<std::wstring,long>>::_Tidy((__int64)&v32);
      goto LABEL_38;
    }
    LOBYTE(v27[0]) = v9;
    HIBYTE(v27[0]) = v10;
    v24 = a1[14];
    if ( v24 == a1[15] )
    {
      std::vector<std::pair<Microsoft::Diagnostics::PropertySelector,Microsoft::Diagnostics::SelectFieldDirective>>::_Emplace_reallocate<Microsoft::Diagnostics::PropertySelector &,Microsoft::Diagnostics::SelectFieldDirective>(
        a1 + 13,
        v24,
        (__int64)&v32,
        (__int64)v27);
    }
    else
    {
      std::_Default_allocator_traits<std::allocator<std::pair<Microsoft::Diagnostics::PropertySelector,Microsoft::Diagnostics::SelectFieldDirective>>>::construct<std::pair<Microsoft::Diagnostics::PropertySelector,Microsoft::Diagnostics::SelectFieldDirective>,Microsoft::Diagnostics::PropertySelector &,Microsoft::Diagnostics::SelectFieldDirective>(
        v23,
        v24,
        (__int64)&v32,
        v27);
      a1[14] += 32LL;
    }
    std::vector<std::pair<std::wstring,long>>::_Tidy((__int64)&v32);
    std::vector<std::wstring>::_Tidy(v34);
    v3 += 32;
  }
  std::vector<std::wstring>::_Tidy(v35);
  return v5;
}

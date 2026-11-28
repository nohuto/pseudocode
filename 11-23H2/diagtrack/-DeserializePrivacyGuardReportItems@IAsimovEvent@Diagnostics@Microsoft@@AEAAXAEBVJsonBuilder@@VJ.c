/*
 * XREFs of ?DeserializePrivacyGuardReportItems@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x180188B28
 * Callers:
 *     ?ParseFromBinary@IAsimovEvent@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x18018A1A0 (-ParseFromBinary@IAsimovEvent@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@.c)
 * Callees:
 *     ?NextIndex@JsonBuilder@@AEBAII@Z @ 0x1800220C0 (-NextIndex@JsonBuilder@@AEBAII@Z.c)
 *     ??$find@$$V@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV1@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x180025780 (--$find@$$V@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV1@AEBV-$basic_string_view@_WU-$char_trait.c)
 *     ?DeserializeString@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@23@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@7@@Z @ 0x180026A80 (-DeserializeString@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIte.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?cbegin@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV2@@Z @ 0x180094DD0 (-cbegin@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV2@@Z.c)
 *     ?cend@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV2@@Z @ 0x1800B20F0 (-cend@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV2@@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801338B0 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x1801682F4 (--2@YAPEAX_K@Z.c)
 *     ??1PrivacyGuardReportItem@Diagnostics@Microsoft@@QEAA@XZ @ 0x180188894 (--1PrivacyGuardReportItem@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?push_back@?$vector@UPrivacyGuardReportItem@Diagnostics@Microsoft@@V?$allocator@UPrivacyGuardReportItem@Diagnostics@Microsoft@@@std@@@std@@QEAAX$$QEAUPrivacyGuardReportItem@Diagnostics@Microsoft@@@Z @ 0x18018CEF4 (-push_back@-$vector@UPrivacyGuardReportItem@Diagnostics@Microsoft@@V-$allocator@UPrivacyGuardRep.c)
 */

// Hidden C++ exception states: #wind=4
char __fastcall Microsoft::Diagnostics::IAsimovEvent::DeserializePrivacyGuardReportItems(
        __int64 a1,
        __int64 *a2,
        __int64 a3)
{
  char result; // al
  __int64 *v6; // rdi
  JsonBuilder *v7; // r14
  unsigned int i; // esi
  __m128i v9; // xmm6
  _DWORD *v10; // rax
  int v11; // [rsp+28h] [rbp-E0h]
  __m128i v12; // [rsp+38h] [rbp-D0h] BYREF
  __m128i v13; // [rsp+48h] [rbp-C0h] BYREF
  __int64 *v14; // [rsp+58h] [rbp-B0h] BYREF
  _QWORD v15[3]; // [rsp+60h] [rbp-A8h] BYREF
  int v16; // [rsp+78h] [rbp-90h] BYREF
  int v17; // [rsp+80h] [rbp-88h]
  __int128 v18; // [rsp+88h] [rbp-80h] BYREF
  __int128 v19; // [rsp+98h] [rbp-70h]
  __int128 v20; // [rsp+A8h] [rbp-60h] BYREF
  __int128 v21; // [rsp+B8h] [rbp-50h]
  __int64 v22; // [rsp+C8h] [rbp-40h] BYREF
  int v23; // [rsp+D0h] [rbp-38h]
  __int128 v24; // [rsp+D8h] [rbp-30h]
  __int128 v25; // [rsp+E8h] [rbp-20h]
  char *v26; // [rsp+F8h] [rbp-10h]
  _DWORD *v27; // [rsp+100h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+160h] [rbp+58h]

  v12.m128i_i64[0] = (__int64)L"pgris";
  v12.m128i_i64[1] = 5LL;
  result = JsonBuilder::find<>(a2, (__int64)&v14, a3, &v12);
  if ( LODWORD(v15[0]) )
  {
    v6 = v14;
    if ( *(_BYTE *)(*v14 + 4LL * LODWORD(v15[0]) + 7) != 0xFE )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x73B,
        (int)"onecore\\base\\telemetry\\utc\\service\\asimov\\iasimovevent.cpp",
        (const char *)0x8007000DLL,
        v11);
    JsonBuilder::cbegin(v14, (__int64)&v12, (__int64)&v14);
    v7 = (JsonBuilder *)v12.m128i_i64[0];
    for ( i = v12.m128i_u32[2]; ; v12.m128i_i32[2] = i )
    {
      JsonBuilder::cend(v6, (__int64)&v16, (__int64)&v14);
      result = i != v17;
      if ( i == v17 )
        break;
      if ( *(_BYTE *)(*(_QWORD *)v7 + 4LL * i + 7) != 0xFF )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x73F,
          (int)"onecore\\base\\telemetry\\utc\\service\\asimov\\iasimovevent.cpp",
          (const char *)0x8007000DLL,
          v11);
      *(_QWORD *)&v20 = 0LL;
      *(_QWORD *)&v21 = 0LL;
      *((_QWORD *)&v21 + 1) = 7LL;
      v13 = *(__m128i *)&off_18037CEA0;
      v9 = v12;
      *(__m128i *)&v15[1] = v12;
      Microsoft::Diagnostics::ScenarioObjectCache::DeserializeString(a2, (__int64)&v15[1], &v13, 0, (__int64)&v20);
      *(_QWORD *)&v18 = 0LL;
      *(_QWORD *)&v19 = 0LL;
      *((_QWORD *)&v19 + 1) = 7LL;
      *(_OWORD *)&v15[1] = *(_OWORD *)&off_18037CF10;
      v13 = v9;
      Microsoft::Diagnostics::ScenarioObjectCache::DeserializeString(a2, (__int64)&v13, &v15[1], 0, (__int64)&v18);
      v22 = a1 + 16;
      v23 = 0;
      v24 = v20;
      v25 = v21;
      *(_QWORD *)&v21 = 0LL;
      *((_QWORD *)&v21 + 1) = 7LL;
      LOWORD(v20) = 0;
      v10 = operator new(0x30uLL);
      v13.m128i_i64[0] = (__int64)v10;
      *(_OWORD *)v10 = 0LL;
      v10[2] = 1;
      v10[3] = 1;
      *(_QWORD *)v10 = &std::_Ref_count_obj2<std::wstring const>::`vftable';
      *((_OWORD *)v10 + 1) = v18;
      *((_OWORD *)v10 + 2) = v19;
      *(_QWORD *)&v19 = 0LL;
      *((_QWORD *)&v19 + 1) = 7LL;
      LOWORD(v18) = 0;
      v26 = (char *)(v10 + 4);
      v27 = v10;
      std::vector<Microsoft::Diagnostics::PrivacyGuardReportItem>::push_back(a1 + 592, &v22);
      Microsoft::Diagnostics::PrivacyGuardReportItem::~PrivacyGuardReportItem((Microsoft::Diagnostics::PrivacyGuardReportItem *)&v22);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v18);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v20);
      i = JsonBuilder::NextIndex(v7, i);
    }
  }
  return result;
}

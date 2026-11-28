/*
 * XREFs of ?DeserializeProviderGroupInfo@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x18018A294
 * Callers:
 *     ?ParseFromBinary@IAsimovEvent@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x18018B7C0 (-ParseFromBinary@IAsimovEvent@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@.c)
 * Callees:
 *     ??$DeserializeSimpleConvertTo@U_GUID@@@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@12@AEAU_GUID@@@Z @ 0x1800231F0 (--$DeserializeSimpleConvertTo@U_GUID@@@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBu.c)
 *     ??0?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z @ 0x180023B20 (--0-$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z.c)
 *     ??$find@$$V@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV1@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x180025780 (--$find@$$V@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV1@AEBV-$basic_string_view@_WU-$char_trait.c)
 *     ?DeserializeString@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@23@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@7@@Z @ 0x180026A80 (-DeserializeString@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIte.c)
 *     ??4?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1800397C8 (--4-$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18003AA00 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x18003B0D0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?GetSettingsManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSettingsManager@23@XZ @ 0x180042B8C (-GetSettingsManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSettingsManager@23@XZ.c)
 *     ?GetCachedGroupInfo@SettingsManager@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@AEBU_GUID@@@Z @ 0x1800433A0 (-GetCachedGroupInfo@SettingsManager@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@$$CBUProviderGrou.c)
 *     ??$make_shared@UProviderGroupInfo@Diagnostics@Microsoft@@U123@@std@@YA?AV?$shared_ptr@UProviderGroupInfo@Diagnostics@Microsoft@@@0@$$QEAUProviderGroupInfo@Diagnostics@Microsoft@@@Z @ 0x1800C501C (--$make_shared@UProviderGroupInfo@Diagnostics@Microsoft@@U123@@std@@YA-AV-$shared_ptr@UProviderG.c)
 *     ??1ProviderGroupInfo@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800D9354 (--1ProviderGroupInfo@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??8ProviderGroupInfo@Diagnostics@Microsoft@@QEBA_NAEBU012@@Z @ 0x1801046B0 (--8ProviderGroupInfo@Diagnostics@Microsoft@@QEBA_NAEBU012@@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180133FE0 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180168730 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=6
void __fastcall Microsoft::Diagnostics::IAsimovEvent::DeserializeProviderGroupInfo(__int64 a1, __int64 *a2, __int64 a3)
{
  __int128 v5; // xmm6
  __int64 v6; // rdx
  __int64 v7; // r8
  const char *v8; // r9
  struct Microsoft::Diagnostics::SettingsManager *SettingsManager; // rax
  __m128i *v10; // rax
  char v11; // di
  __int64 (__fastcall ***v12)(); // rbx
  int v13; // [rsp+28h] [rbp-E0h]
  __m128i v14; // [rsp+38h] [rbp-D0h] BYREF
  std::_Ref_count_base *v15[2]; // [rsp+48h] [rbp-C0h] BYREF
  __m128i v16; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v17; // [rsp+68h] [rbp-A0h]
  unsigned __int16 *v18; // [rsp+70h] [rbp-98h] BYREF
  __int64 (__fastcall ***v19)(); // [rsp+78h] [rbp-90h]
  __int128 v20; // [rsp+88h] [rbp-80h] BYREF
  __int128 v21; // [rsp+98h] [rbp-70h] BYREF
  __int128 v22; // [rsp+A8h] [rbp-60h] BYREF
  __int128 v23; // [rsp+B8h] [rbp-50h] BYREF
  __int128 v24; // [rsp+C8h] [rbp-40h] BYREF
  __int128 v25; // [rsp+D8h] [rbp-30h] BYREF
  __int128 v26; // [rsp+E8h] [rbp-20h] BYREF
  __int128 v27; // [rsp+F8h] [rbp-10h] BYREF
  GUID v28; // [rsp+108h] [rbp+0h] BYREF
  _QWORD v29[2]; // [rsp+118h] [rbp+10h] BYREF
  __m128i v30; // [rsp+128h] [rbp+20h]
  _QWORD v31[2]; // [rsp+138h] [rbp+30h] BYREF
  __m128i v32; // [rsp+148h] [rbp+40h]
  _QWORD v33[2]; // [rsp+158h] [rbp+50h] BYREF
  __m128i si128; // [rsp+168h] [rbp+60h]
  GUID v35; // [rsp+178h] [rbp+70h] BYREF
  _QWORD v36[4]; // [rsp+188h] [rbp+80h] BYREF
  _QWORD v37[4]; // [rsp+1A8h] [rbp+A0h] BYREF
  _QWORD v38[4]; // [rsp+1C8h] [rbp+C0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+230h] [rbp+128h]

  LODWORD(v17) = 0;
  v16.m128i_i64[0] = (__int64)L"pginf";
  v16.m128i_i64[1] = 5LL;
  JsonBuilder::find<>(a2, (__int64)v15, a3, &v16);
  if ( LODWORD(v15[1]) )
  {
    if ( *(_BYTE *)(*(_QWORD *)v15[0] + 4LL * LODWORD(v15[1]) + 7) != 0xFF )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x6E9,
        (int)"onecore\\base\\telemetry\\utc\\service\\asimov\\iasimovevent.cpp",
        (const char *)0x8007000DLL,
        v13);
    v28 = GUID_NULL;
    v20 = *(_OWORD *)&off_18037EF00;
    v5 = *(_OWORD *)v15;
    v21 = *(_OWORD *)v15;
    Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<_GUID>(a2, (__int64)&v21, &v20, 0, &v28);
    v33[0] = 0LL;
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    v22 = *(_OWORD *)&off_18037EF10;
    v23 = v5;
    Microsoft::Diagnostics::ScenarioObjectCache::DeserializeString(a2, (__int64)&v23, &v22, 1, (__int64)v33);
    v31[0] = 0LL;
    v32 = _mm_load_si128((const __m128i *)&_xmm);
    v24 = *(_OWORD *)&off_18037EEF0;
    v25 = v5;
    Microsoft::Diagnostics::ScenarioObjectCache::DeserializeString(a2, (__int64)&v25, &v24, 1, (__int64)v31);
    v29[0] = 0LL;
    v30 = _mm_load_si128((const __m128i *)&_xmm);
    v26 = *(_OWORD *)&off_18037F1A0;
    v27 = v5;
    Microsoft::Diagnostics::ScenarioObjectCache::DeserializeString(a2, (__int64)&v27, &v26, 1, (__int64)v29);
    v35 = v28;
    std::wstring::wstring(v36, (__int64)v33);
    std::wstring::wstring(v37, (__int64)v31);
    std::wstring::wstring(v38, (__int64)v29);
    std::make_shared<Microsoft::Diagnostics::ProviderGroupInfo,Microsoft::Diagnostics::ProviderGroupInfo>(
      &v14,
      (__int64)&v35);
    Microsoft::Diagnostics::ProviderGroupInfo::~ProviderGroupInfo((Microsoft::Diagnostics::ProviderGroupInfo *)&v35);
    SettingsManager = Microsoft::Diagnostics::LifetimeManager::GetSettingsManager(
                        (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                        v6,
                        v7,
                        v8);
    Microsoft::Diagnostics::SettingsManager::GetCachedGroupInfo((__int64)SettingsManager, &v18, (__int128 *)&v28);
    if ( Microsoft::Diagnostics::ProviderGroupInfo::operator==(v14.m128i_i64[0], v18) )
    {
      std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>(
        v15,
        &v18);
      v11 = 1;
      v12 = (__int64 (__fastcall ***)())v14.m128i_i64[1];
    }
    else
    {
      v12 = (__int64 (__fastcall ***)())v14.m128i_i64[1];
      if ( v14.m128i_i64[1] )
      {
        _InterlockedIncrement((volatile signed __int32 *)(v14.m128i_i64[1] + 8));
        v12 = (__int64 (__fastcall ***)())v14.m128i_i64[1];
      }
      v16 = v14;
      v10 = &v16;
      v11 = 2;
    }
    std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>::operator=((_QWORD *)(a1 + 576), v10);
    if ( (v11 & 2) != 0 )
    {
      v11 &= ~2u;
      if ( v16.m128i_i64[1] )
        std::_Ref_count_base::_Decref((__int64 (__fastcall ***)())v16.m128i_i64[1]);
    }
    if ( (v11 & 1) != 0 && v15[1] )
      std::_Ref_count_base::_Decref((__int64 (__fastcall ***)())v15[1]);
    if ( v19 )
      std::_Ref_count_base::_Decref(v19);
    if ( v12 )
      std::_Ref_count_base::_Decref(v12);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v29);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v31);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v33);
  }
}

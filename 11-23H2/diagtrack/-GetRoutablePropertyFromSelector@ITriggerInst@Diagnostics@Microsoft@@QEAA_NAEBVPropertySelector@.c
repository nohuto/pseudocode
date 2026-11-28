/*
 * XREFs of ?GetRoutablePropertyFromSelector@ITriggerInst@Diagnostics@Microsoft@@QEAA_NAEBVPropertySelector@23@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x180027A2C
 * Callers:
 *     ?GetTopLevelPropertyAsString@ITriggerInst@Diagnostics@Microsoft@@QEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@@Z @ 0x1800263CC (-GetTopLevelPropertyAsString@ITriggerInst@Diagnostics@Microsoft@@QEAA_NV-$basic_string_view@_WU-.c)
 *     ?GenerateNewInFlightScenario@MatchEngine@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@AEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@5@AEAUMatchAuxiliaryState@23@AEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@5@@Z @ 0x18005E08C (-GenerateNewInFlightScenario@MatchEngine@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@VScenarioIns.c)
 *     ?ApplyTrigger@ScenarioInst@Diagnostics@Microsoft@@QEAA_NAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x18005FE90 (-ApplyTrigger@ScenarioInst@Diagnostics@Microsoft@@QEAA_NAEBV-$shared_ptr@VITriggerInst@Diagnosti.c)
 *     ?ExpandTransitionToken@ScenarioInst@Diagnostics@Microsoft@@AEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@0@Z @ 0x18022FE78 (-ExpandTransitionToken@ScenarioInst@Diagnostics@Microsoft@@AEBA-AV-$basic_string@_WU-$char_trait.c)
 * Callees:
 *     ?GetRoutedProperty@ITriggerInst@Diagnostics@Microsoft@@QEBA_NVSelectorRoute@23@AEAUValueTypePair@@@Z @ 0x180024CC8 (-GetRoutedProperty@ITriggerInst@Diagnostics@Microsoft@@QEBA_NVSelectorRoute@23@AEAUValueTypePair.c)
 *     ??$find@$$V@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV1@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x180025780 (--$find@$$V@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV1@AEBV-$basic_string_view@_WU-$char_trait.c)
 *     ?_Tidy@?$vector@UPropertyKey@Diagnostics@Microsoft@@V?$allocator@UPropertyKey@Diagnostics@Microsoft@@@std@@@std@@AEAAXXZ @ 0x18002636C (-_Tidy@-$vector@UPropertyKey@Diagnostics@Microsoft@@V-$allocator@UPropertyKey@Diagnostics@Micros.c)
 *     ?GetPropertyFromSelector@ITriggerInst@Diagnostics@Microsoft@@AEBA?AVJsonConstIterator@@V4@AEBVPropertySelector@23@@Z @ 0x180026730 (-GetPropertyFromSelector@ITriggerInst@Diagnostics@Microsoft@@AEBA-AVJsonConstIterator@@V4@AEBVPr.c)
 *     ?DetermineSelectorRoute@ITriggerInst@Diagnostics@Microsoft@@SA?AVSelectorRoute@23@AEBVPropertySelector@23@@Z @ 0x180027F60 (-DetermineSelectorRoute@ITriggerInst@Diagnostics@Microsoft@@SA-AVSelectorRoute@23@AEBVPropertySe.c)
 *     ?ConvertJsonValueToValueTypePair@ITriggerInst@Diagnostics@Microsoft@@SA?AUValueTypePair@@AEBVJsonValue@@@Z @ 0x18002D798 (-ConvertJsonValueToValueTypePair@ITriggerInst@Diagnostics@Microsoft@@SA-AUValueTypePair@@AEBVJso.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18004B1B0 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 *     ??0PropertySelector@Diagnostics@Microsoft@@QEAA@AEBV012@@Z @ 0x180250654 (--0PropertySelector@Diagnostics@Microsoft@@QEAA@AEBV012@@Z.c)
 *     ?RenderArrayOrObjectAsString@ITriggerInst@Diagnostics@Microsoft@@CA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBVJsonConstIterator@@@Z @ 0x180283F4C (-RenderArrayOrObjectAsString@ITriggerInst@Diagnostics@Microsoft@@CA-AV-$basic_string@_WU-$char_t.c)
 *     ?erase@?$vector@UPropertyKey@Diagnostics@Microsoft@@V?$allocator@UPropertyKey@Diagnostics@Microsoft@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UPropertyKey@Diagnostics@Microsoft@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UPropertyKey@Diagnostics@Microsoft@@@std@@@std@@@2@@Z @ 0x180286FC8 (-erase@-$vector@UPropertyKey@Diagnostics@Microsoft@@V-$allocator@UPropertyKey@Diagnostics@Micros.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall Microsoft::Diagnostics::ITriggerInst::GetRoutablePropertyFromSelector(
        __int64 a1,
        const struct Microsoft::Diagnostics::PropertySelector *a2,
        __int64 a3)
{
  char v6; // bl
  char *v7; // rcx
  __int64 v8; // rdi
  __int32 v9; // r8d
  __int64 v10; // rdx
  __int64 v11; // rax
  unsigned __int32 i; // r9d
  __int64 v13; // r11
  const wchar_t *v14; // rax
  __int64 v15; // r12
  unsigned __int32 v16; // eax
  __int64 v17; // rax
  const wchar_t *v18; // rdx
  signed __int64 v19; // rcx
  __int64 v20; // rax
  __int16 v22[8]; // [rsp+20h] [rbp-49h] BYREF
  __m128i v23; // [rsp+30h] [rbp-39h] BYREF
  __m128i v24; // [rsp+40h] [rbp-29h] BYREF
  __m128i v25; // [rsp+50h] [rbp-19h] BYREF
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties *Src[2]; // [rsp+60h] [rbp-9h] BYREF
  __m128i si128; // [rsp+70h] [rbp+7h]
  int v28; // [rsp+80h] [rbp+17h]

  Microsoft::Diagnostics::ITriggerInst::DetermineSelectorRoute(v22, a2);
  v6 = 0;
  if ( v22[0] )
  {
    Src[0] = 0LL;
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    v28 = 0;
    if ( Microsoft::Diagnostics::ITriggerInst::GetRoutedProperty(a1, v22[0], Src) )
    {
      std::wstring::operator=(a3, Src);
      v6 = 1;
    }
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)Src);
    LOBYTE(v16) = v6;
  }
  else
  {
    v7 = *(char **)a2;
    v8 = a1 + 16;
    if ( *((_QWORD *)a2 + 1) == *(_QWORD *)a2 )
      goto LABEL_29;
    v9 = 0;
    if ( *(_DWORD *)(a1 + 24) )
    {
      v10 = *(_QWORD *)v8;
      if ( *(_BYTE *)(*(_QWORD *)v8 + 7LL) >= 0xFEu )
      {
        v11 = (2 * (*(_DWORD *)(v10 + 4) & 0xFFFFFFu) + 15) >> 2;
        if ( (_DWORD)v11 != *(_DWORD *)(v10 + 8) )
        {
          for ( i = *(_DWORD *)(v10 + 4 * v11); ; i = *(_DWORD *)(v10 + 4LL * i) )
          {
            if ( *(_BYTE *)(v10 + 4LL * i + 7) != 0xFD && (*(_DWORD *)(v10 + 4LL * i + 4) & 0xFFFFFF) == 4 )
            {
              v13 = 4LL;
              v14 = L"data";
              v15 = v10 + 12 + 4LL * i - (_QWORD)L"data";
              while ( *(const wchar_t *)((char *)v14 + v15) >= *v14 && *(const wchar_t *)((char *)v14 + v15) <= *v14 )
              {
                if ( v13 == 1 )
                {
                  v9 = i;
                  goto LABEL_20;
                }
                --v13;
                ++v14;
              }
            }
            if ( i == *(_DWORD *)(v10 + 8) )
              break;
          }
        }
      }
    }
LABEL_20:
    v25.m128i_i64[0] = a1 + 16;
    v25.m128i_i32[2] = v9;
    if ( !v9 )
      goto LABEL_29;
    v17 = *((_QWORD *)v7 + 2);
    if ( *((_QWORD *)v7 + 3) >= 8uLL )
      v7 = *(char **)v7;
    if ( v17 == 8 )
    {
      v18 = L"baseData";
      v19 = v7 - (char *)L"baseData";
      while ( *(const wchar_t *)((char *)v18 + v19) <= *v18 && *(const wchar_t *)((char *)v18 + v19) >= *v18 )
      {
        if ( v17 == 1 )
        {
          Microsoft::Diagnostics::PropertySelector::PropertySelector(
            (Microsoft::Diagnostics::PropertySelector *)Src,
            a2);
          std::vector<Microsoft::Diagnostics::PropertyKey>::erase(Src, &v23, Src[0]);
          v23.m128i_i64[0] = (__int64)L"baseData";
          v23.m128i_i64[1] = 8LL;
          JsonBuilder::find<>((__int64 *)(a1 + 16), (__int64)&v24, (__int64)&v25, &v23);
          if ( v24.m128i_i32[2] )
          {
            v25 = v24;
            Microsoft::Diagnostics::ITriggerInst::GetPropertyFromSelector(a1, &v24, &v25, Src);
            if ( v24.m128i_i32[2] )
            {
              v23 = v24;
              std::vector<Microsoft::Diagnostics::PropertyKey>::_Tidy(Src);
              goto LABEL_36;
            }
          }
          std::vector<Microsoft::Diagnostics::PropertyKey>::_Tidy(Src);
          goto LABEL_29;
        }
        --v17;
        ++v18;
      }
    }
    Microsoft::Diagnostics::ITriggerInst::GetPropertyFromSelector(a1, &v24, &v25, a2);
    if ( v24.m128i_i32[2] )
    {
      v23 = v24;
LABEL_36:
      v16 = v23.m128i_u32[2];
    }
    else
    {
LABEL_29:
      v23.m128i_i32[2] = 0;
      v16 = 0;
      v23.m128i_i64[0] = a1 + 16;
    }
    if ( v16 )
    {
      if ( *(_BYTE *)(*(_QWORD *)v23.m128i_i64[0] + 4LL * v16 + 7) > 0xFDu )
        v20 = Microsoft::Diagnostics::ITriggerInst::RenderArrayOrObjectAsString(Src);
      else
        v20 = Microsoft::Diagnostics::ITriggerInst::ConvertJsonValueToValueTypePair(Src);
      std::wstring::operator=(a3, v20);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)Src);
      LOBYTE(v16) = 1;
    }
  }
  return v16;
}

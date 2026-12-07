/*
 * XREFs of ?UpdateTargetAppDetailsCacheIfNecessary@CopilotHotkeyManager@@AEAAXXZ
 * Callers:
 *     ?subscribe_to_services@CopilotHotkeyManager@@UEAAXPEAUIServiceProvider@@@Z
 *     CopilotHotkeyManager::MonitorForCopilotExtendedSignals$_ResumeCoro$1
 * Callees:
 *     ??$?9GU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@0@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z
 *     ??1?$optional@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@QEAA@XZ
 *     ??1?$test_data_control@V?$merged_data@U_tip_CopilotHardwareKeyExtendedSignalsInvokedTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1TargetAppExtensionDetails@@QEAA@XZ
 *     ??4TargetAppExtensionDetails@@QEAAAEAU0@$$QEAU0@@Z
 *     ??C?$tip_test@V?$merged_data@U_tip_CopilotHardwareKeyExtendedSignalsInvokedTest@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_CopilotHardwareKeyExtendedSignalsInvokedTest@@U1@@details@tip2@@@1@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_55994114@@@details@wil@@QEAA_NXZ
 *     ?_Equal@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA_NQEBG@Z
 *     ?ClearFastpathRegistrationProperties@CopilotHotkeyManager@@AEAAXXZ
 *     ?GetTargetAppExtensionDetails@CopilotHotkeyManager@@AEAA?AUTargetAppExtensionDetails@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z
 *     ?try_get_value_string@reg@wil@@YA?AV?$optional@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@PEAUHKEY__@@PEBG1@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=2
void __fastcall CopilotHotkeyManager::UpdateTargetAppDetailsCacheIfNecessary(
        CopilotHotkeyManager *this,
        __int64 a2,
        __int64 a3)
{
  __int64 v4; // rdx
  __int64 v5; // r8
  void **v6; // rax
  __int64 TargetAppExtensionDetails; // rax
  __int64 v8; // rdx
  __int64 v9; // r8
  int *v10; // r9
  volatile signed __int32 *v11; // [rsp+20h] [rbp-E0h] BYREF
  char v12[40]; // [rsp+28h] [rbp-D8h] BYREF
  char v13[40]; // [rsp+50h] [rbp-B0h] BYREF
  _QWORD v14[5]; // [rsp+78h] [rbp-88h] BYREF
  _QWORD v15[2]; // [rsp+A0h] [rbp-60h] BYREF
  __m128i si128; // [rsp+B0h] [rbp-50h]
  __int64 v17; // [rsp+C0h] [rbp-40h]
  __m128i v18; // [rsp+D0h] [rbp-30h]
  __int64 v19; // [rsp+E0h] [rbp-20h]
  __m128i v20; // [rsp+F0h] [rbp-10h]
  __int64 v21; // [rsp+100h] [rbp+0h]
  __int64 v22; // [rsp+108h] [rbp+8h]
  __int64 v23; // [rsp+118h] [rbp+18h]
  __m128i v24; // [rsp+120h] [rbp+20h]
  __int64 v25; // [rsp+130h] [rbp+30h]
  __m128i v26; // [rsp+140h] [rbp+40h]
  __int64 v27; // [rsp+150h] [rbp+50h]

  wil::reg::try_get_value_string((__int64)v13, a2, a3, (__int64)L"BrandedKeyChoiceType");
  wil::reg::try_get_value_string((__int64)v12, v4, v5, (__int64)L"AppAumid");
  if ( v12[32]
    && v13[32]
    && (std::wstring::_Equal(v13, (char *)L"App") || std::wstring::_Equal(v13, (char *)L"AppEnforcedByPolicy")) )
  {
    if ( !*((_QWORD *)this + 26) || std::operator!=<unsigned short>(v12, (char *)this + 192) )
    {
      v6 = (void **)std::wstring::wstring(v14, (__int64)v12);
      TargetAppExtensionDetails = CopilotHotkeyManager::GetTargetAppExtensionDetails(
                                    (volatile signed __int32 **)this,
                                    (__int64)v15,
                                    v6);
      TargetAppExtensionDetails::operator=((__int64)this + 192, TargetAppExtensionDetails);
      TargetAppExtensionDetails::~TargetAppExtensionDetails((TargetAppExtensionDetails *)v15);
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_55994114>::__private_IsEnabled(
             `wil::Feature<__WilFeatureTraits_Feature_55994114>::GetImpl'::`2'::impl,
             v8,
             v9,
             v10) )
      {
        CopilotHotkeyManager::ClearFastpathRegistrationProperties((RTL_SRWLOCK *)this);
      }
    }
  }
  else
  {
    *((_BYTE *)*tip2::tip_test<tip2::details::merged_data<_tip_CopilotHardwareKeyExtendedSignalsInvokedTest,_tip_CopilotHardwareKeyExtendedSignalsInvokedTest>>::operator->(
                  (volatile signed __int32 **)this + 54,
                  &v11)
    + 275) = 1;
    tip2::test_data_control<tip2::details::merged_data<_tip_CopilotHardwareKeyExtendedSignalsInvokedTest,_tip_CopilotHardwareKeyExtendedSignalsInvokedTest>>::~test_data_control<tip2::details::merged_data<_tip_CopilotHardwareKeyExtendedSignalsInvokedTest,_tip_CopilotHardwareKeyExtendedSignalsInvokedTest>>(&v11);
    v15[0] = 0LL;
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    v17 = 0LL;
    v18 = si128;
    v19 = 0LL;
    v20 = si128;
    v21 = 0LL;
    v22 = 0LL;
    v23 = 0LL;
    v24 = _mm_load_si128((const __m128i *)&_xmm);
    v27 = 0LL;
    v25 = 0LL;
    v26 = si128;
    TargetAppExtensionDetails::operator=((__int64)this + 192, (__int64)v15);
    TargetAppExtensionDetails::~TargetAppExtensionDetails((TargetAppExtensionDetails *)v15);
  }
  std::optional<std::wstring>::~optional<std::wstring>((__int64)v12);
  std::optional<std::wstring>::~optional<std::wstring>((__int64)v13);
}

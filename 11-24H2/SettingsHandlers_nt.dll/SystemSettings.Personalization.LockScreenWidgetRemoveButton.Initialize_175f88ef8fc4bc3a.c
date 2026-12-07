/*
 * XREFs of ?Initialize@LockScreenWidgetRemoveButton@Personalization@SystemSettings@@AEAAJPEAVLockScreenWidgetSetting@23@V?$com_ptr_t@UIWeakReference@@Uerr_exception_policy@wil@@@wil@@@Z
 * Callers:
 *     ?CreateInstance@LockScreenWidgetRemoveButton@Personalization@SystemSettings@@SAJPEAVLockScreenWidgetSetting@23@PEAPEAV123@V?$com_ptr_t@UIWeakReference@@Uerr_exception_policy@wil@@@wil@@@Z
 * Callees:
 *     ??$?4UIPropertyValue@Foundation@Windows@@X@?$com_ptr_t@UIPropertyValue@Foundation@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAAAEAV01@AEBV?$ComPtr@UIPropertyValue@Foundation@Windows@@@WRL@Microsoft@@@Z
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@QEBG$$QEAV10@@Z
 *     ??1?$com_ptr_t@VRadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1WidgetCanvasExtension@Widgets@Shell@UI@WindowsUdk@winrt@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ??4hstring@winrt@@QEAAAEAU01@AEBV?$basic_string_view@GU?$char_traits@G@std@@@std@@@Z
 *     ??B?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV?$basic_string_view@GU?$char_traits@G@std@@@1@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_55707948@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?DisplayTitle@LockScreenWidgetSetting@Personalization@SystemSettings@@QEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ
 *     ?RecommendedStatusChanged@LockScreenWidgetSetting@Personalization@SystemSettings@@QEAA?AUevent_token@winrt@@AEBU?$delegate@_N@5@@Z
 *     ?WidgetInstanceId@LockScreenWidgetSetting@Personalization@SystemSettings@@QEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall SystemSettings::Personalization::LockScreenWidgetRemoveButton::Initialize(
        __int64 a1,
        __int64 a2,
        __int64 *a3)
{
  const char *v6; // r9
  __int64 result; // rax
  _QWORD *v8; // rax
  void **v9; // rax
  __int64 v10; // rax
  __int64 v11; // rax
  _DWORD *v12; // rax
  __int64 v13[2]; // [rsp+20h] [rbp-E8h] BYREF
  __int64 *v14; // [rsp+30h] [rbp-D8h]
  __int128 v15; // [rsp+38h] [rbp-D0h]
  __int64 v16; // [rsp+48h] [rbp-C0h]
  unsigned int v17[4]; // [rsp+50h] [rbp-B8h] BYREF
  void *v18[4]; // [rsp+60h] [rbp-A8h] BYREF
  void *v19[4]; // [rsp+80h] [rbp-88h] BYREF
  void *v20[4]; // [rsp+A0h] [rbp-68h] BYREF
  void *v21[4]; // [rsp+C0h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+0h]

  try
  {
    v14 = a3;
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_55707948>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_55707948>::GetImpl'::`2'::impl);
    if ( a2 )
    {
      v8 = (_QWORD *)SystemSettings::Personalization::LockScreenWidgetSetting::WidgetInstanceId(a2, (__int64)v18);
      std::wstring::operator std::basic_string_view<unsigned short>(v8, v13);
      winrt::hstring::operator=((volatile signed __int32 **)(a1 + 248), (__int64)v13);
      std::wstring::_Tidy_deallocate(v18);
      v9 = (void **)SystemSettings::Personalization::LockScreenWidgetSetting::DisplayTitle(a2, (__int64)v20);
      v10 = std::operator+<unsigned short>((__int64)v19, (char *)L"LockScreenWidgetRemoveButton_", v9);
      std::wstring::operator=(a1 + 216, v10);
      std::wstring::_Tidy_deallocate(v19);
      std::wstring::_Tidy_deallocate(v20);
      v11 = SystemSettings::Personalization::LockScreenWidgetSetting::DisplayTitle(a2, (__int64)v21);
      std::wstring::operator=(a1 + 256, v11);
      std::wstring::_Tidy_deallocate(v21);
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_55707948>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_55707948>::GetImpl'::`2'::impl);
      *(_BYTE *)(a1 + 292) = *(_BYTE *)(a2 + 414);
      *(_QWORD *)&v15 = a1;
      *((_QWORD *)&v15 + 1) = SystemSettings::Personalization::LockScreenWidgetRemoveButton::OnWidgetRecommendedStatusChanged;
      LODWORD(v16) = 0;
      HIDWORD(v16) = v17[3];
      v12 = operator new(40LL);
      v12[2] = 1;
      *((_OWORD *)v12 + 1) = v15;
      *((_QWORD *)v12 + 4) = v16;
      _InterlockedIncrement(&`winrt::get_module_lock'::`2'::s_lock);
      *(_QWORD *)v12 = &winrt::impl::variadic_delegate<_lambda_f7325d283055a7d8a9b1aee97c9b6c4f_,void,bool>::`vftable';
      v13[0] = (__int64)v12;
      *(_QWORD *)(a1 + 296) = *(_QWORD *)SystemSettings::Personalization::LockScreenWidgetSetting::RecommendedStatusChanged(
                                           (RTL_SRWLOCK *)a2,
                                           v17,
                                           v13);
      winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension::~WidgetCanvasExtension((winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension *)v13);
      wil::com_ptr_t<Windows::Foundation::IPropertyValue,wil::err_returncode_policy>::operator=<Windows::Foundation::IPropertyValue,void>(
        (__int64 *)(a1 + 304),
        a3);
      *(_QWORD *)(a1 + 312) = a2;
      wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>(a3);
      result = 0LL;
    }
    else
    {
      wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>(a3);
      result = 2147942487LL;
    }
  }
  catch ( ... )
  {
    LODWORD(v13[0]) = wil::details::in1diag3::Return_CaughtException(
                        retaddr,
                        (void *)0xDD1,
                        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenwidgets.cpp",
                        v6);
    wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>(v14);
    return LODWORD(v13[0]);
  }
  return result;
}

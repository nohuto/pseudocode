/*
 * XREFs of ?CreateInstance@LockScreenWidgetRemoveButton@Personalization@SystemSettings@@SAJPEAVLockScreenWidgetSetting@23@PEAPEAV123@V?$com_ptr_t@UIWeakReference@@Uerr_exception_policy@wil@@@wil@@@Z
 * Callers:
 *     ?GetProperty@LockScreenWidgetSetting@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 * Callees:
 *     ??$Make@VLockScreenWidgetRemoveButton@Personalization@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VLockScreenWidgetRemoveButton@Personalization@SystemSettings@@@12@XZ
 *     ??0?$com_ptr_t@UICloudStoreData@Cloud@Storage@Internal@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@AEBV01@@Z
 *     ??1?$com_ptr_t@VRadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_55707948@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?Initialize@LockScreenWidgetRemoveButton@Personalization@SystemSettings@@AEAAJPEAVLockScreenWidgetSetting@23@V?$com_ptr_t@UIWeakReference@@Uerr_exception_policy@wil@@@wil@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::Personalization::LockScreenWidgetRemoveButton::CreateInstance(
        __int64 a1,
        SystemSettings::Personalization::LockScreenWidgetRemoveButton **a2,
        __int64 *a3)
{
  SystemSettings::Personalization::LockScreenWidgetRemoveButton *v6; // rbx
  unsigned int v7; // ebx
  __int64 v8; // r9
  __int64 v9; // rdx
  __int64 *v10; // rax
  int v11; // eax
  SystemSettings::Personalization::LockScreenWidgetRemoveButton *v13; // rax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  SystemSettings::Personalization::LockScreenWidgetRemoveButton *v15; // [rsp+40h] [rbp+8h] BYREF
  __int64 *v16; // [rsp+50h] [rbp+18h]
  __int64 v17; // [rsp+58h] [rbp+20h] BYREF

  v16 = a3;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_55707948>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_55707948>::GetImpl'::`2'::impl);
  if ( a1 && a2 )
  {
    Microsoft::WRL::Details::Make<SystemSettings::Personalization::LockScreenWidgetRemoveButton,>(&v15);
    v6 = v15;
    if ( !v15 )
    {
      v7 = -2147024882;
      v8 = 2147942414LL;
      v9 = 3512LL;
LABEL_7:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v9,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenwidgets.cpp",
        (const char *)v8);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
      wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>(a3);
      return v7;
    }
    v10 = wil::com_ptr_t<Windows::Internal::Storage::Cloud::ICloudStoreData,wil::err_exception_policy>::com_ptr_t<Windows::Internal::Storage::Cloud::ICloudStoreData,wil::err_exception_policy>(
            &v17,
            a3);
    v11 = SystemSettings::Personalization::LockScreenWidgetRemoveButton::Initialize((__int64)v6, a1, v10);
    v7 = v11;
    if ( v11 < 0 )
    {
      v8 = (unsigned int)v11;
      v9 = 3514LL;
      goto LABEL_7;
    }
    v13 = v15;
    v15 = 0LL;
    *a2 = v13;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
    wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>(a3);
    return 0LL;
  }
  else
  {
    wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>(a3);
    return 2147942487LL;
  }
}

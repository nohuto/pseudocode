/*
 * XREFs of ?OnSingletonInit@ColorSingleton@Personalization@SystemSettings@@MEAAJXZ @ 0x1801890C0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000C690 (__security_check_cookie.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010960 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001EDC8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??4?$shared_ptr@U?$_Task_impl@V?$cloud_store_data@UMultiTaskOthers@MultiTasking@Settings@Data@Windows@@@wil@@@details@Concurrency@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180036018 (--4-$shared_ptr@U-$_Task_impl@V-$cloud_store_data@UMultiTaskOthers@MultiTasking@Settings@Data@Wi.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18004DB58 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_SystemLightTheme@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18011F0B8 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_SystemLightTheme@@@details@wil@@QEAAX_NW4.c)
 *     ??$?0$0BN@@StringReference@Internal@Windows@@QEAA@AEAY0BN@$$CBG@Z @ 0x180188908 (--$-0$0BN@@StringReference@Internal@Windows@@QEAA@AEAY0BN@$$CBG@Z.c)
 *     ??$Callback@U?$IEventHandler@PEAUIInspectable@@@Foundation@Windows@@VColorSingleton@Personalization@SystemSettings@@PEAUIInspectable@@PEAU7@@WRL@Microsoft@@YA?AV?$ComPtr@U?$IEventHandler@PEAUIInspectable@@@Foundation@Windows@@@01@PEAVColorSingleton@Personalization@SystemSettings@@P8345@EAAJPEAUIInspectable@@1@Z@Z @ 0x180188A0C (--$Callback@U-$IEventHandler@PEAUIInspectable@@@Foundation@Windows@@VColorSingleton@Personalizat.c)
 *     ?get_AppsUseLightMode@ColorSingleton@Personalization@SystemSettings@@SAEXZ @ 0x180189DDC (-get_AppsUseLightMode@ColorSingleton@Personalization@SystemSettings@@SAEXZ.c)
 *     ?get_SystemUsesLightMode@ColorSingleton@Personalization@SystemSettings@@SAEXZ @ 0x18018A024 (-get_SystemUsesLightMode@ColorSingleton@Personalization@SystemSettings@@SAEXZ.c)
 *     ?GetOrCreate@SaveCustomThemeHelper@Personalization@SystemSettings@@SA?AV?$shared_ptr@VSaveCustomThemeHelper@Personalization@SystemSettings@@@std@@XZ @ 0x1801941F0 (-GetOrCreate@SaveCustomThemeHelper@Personalization@SystemSettings@@SA-AV-$shared_ptr@VSaveCustom.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18025BC90 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::Personalization::ColorSingleton::OnSingletonInit(
        SystemSettings::Personalization::ColorSingleton *this)
{
  __int64 *v2; // rdi
  HSTRING v3; // rbx
  int ActivationFactory; // eax
  __int64 v5; // r8
  unsigned int v6; // ebx
  __int64 v8; // rdi
  void (__fastcall *v9)(__int64, volatile int *, char *); // rbx
  volatile int **v10; // rax
  __int64 v11; // r8
  __int64 v12; // r9
  HSTRING v13; // rcx
  __int64 *v14; // rax
  unsigned __int8 AppsUseLightMode; // bl
  HSTRING string; // [rsp+20h] [rbp-38h] BYREF
  std::_Ref_count_base *v17; // [rsp+28h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v2 = (__int64 *)((char *)this + 168);
  v3 = *Windows::Internal::StringReference::StringReference(&string, L"ApplicationTheme.AppThemeAPI");
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v2);
  ActivationFactory = RoGetActivationFactory(v3, &GUID_c5114793_b1f6_5005_bd97_ed6bec1b25f6, v2);
  v6 = ActivationFactory;
  if ( ActivationFactory >= 0 )
  {
    v8 = *v2;
    v9 = *(void (__fastcall **)(__int64, volatile int *, char *))(*(_QWORD *)v8 + 80LL);
    v10 = Microsoft::WRL::Callback<Windows::Foundation::IEventHandler<IInspectable *>,SystemSettings::Personalization::ColorSingleton,IInspectable *,IInspectable *>(
            (volatile int **)&string,
            (__int64)this,
            v5);
    v9(v8, *v10, (char *)this + 176);
    v13 = string;
    if ( string )
    {
      string = 0LL;
      (*(void (__fastcall **)(HSTRING))(*(_QWORD *)v13 + 16LL))(v13);
    }
    if ( !*((_QWORD *)this + 23) )
    {
      v14 = (__int64 *)SystemSettings::Personalization::SaveCustomThemeHelper::GetOrCreate(&string);
      std::shared_ptr<Concurrency::details::_Task_impl<wil::cloud_store_data<Windows::Data::Settings::MultiTasking::MultiTaskOthers>>>::operator=(
        (_QWORD *)this + 23,
        v14);
      if ( v17 )
        std::_Ref_count_base::_Decref(v17);
    }
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_SystemLightTheme>::ReportUsage(
      (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_SystemLightTheme>::GetImpl'::`2'::impl,
      1u,
      v11,
      v12);
    AppsUseLightMode = SystemSettings::Personalization::ColorSingleton::get_AppsUseLightMode();
    SystemSettings::Personalization::ColorSingleton::s_showColorModes = AppsUseLightMode != SystemSettings::Personalization::ColorSingleton::get_SystemUsesLightMode();
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x64,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\colorsingleton.cpp",
      (const char *)(unsigned int)ActivationFactory);
    return v6;
  }
}

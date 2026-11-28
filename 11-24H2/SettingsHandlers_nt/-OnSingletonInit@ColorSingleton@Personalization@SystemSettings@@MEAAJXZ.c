/*
 * XREFs of ?OnSingletonInit@ColorSingleton@Personalization@SystemSettings@@MEAAJXZ @ 0x1801E1490
 * Callers:
 *     <none>
 * Callees:
 *     ?get_AppsUseLightMode@ColorSingleton@Personalization@SystemSettings@@SAEXZ @ 0x1800439C8 (-get_AppsUseLightMode@ColorSingleton@Personalization@SystemSettings@@SAEXZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800455C0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18004E0F0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004E120 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UITabletModeAvailabilityChangeListener@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18005A800 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UITabletModeAvail.c)
 *     ??4?$shared_ptr@U?$_Task_impl@V?$cloud_store_data@UMultiTaskOthers@MultiTasking@Settings@Data@Windows@@@wil@@@details@Concurrency@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18005AF30 (--4-$shared_ptr@U-$_Task_impl@V-$cloud_store_data@UMultiTaskOthers@MultiTasking@Settings@Data@Wi.c)
 *     ?get_SystemUsesLightMode@ColorSingleton@Personalization@SystemSettings@@SAEXZ @ 0x18005BE90 (-get_SystemUsesLightMode@ColorSingleton@Personalization@SystemSettings@@SAEXZ.c)
 *     __security_check_cookie @ 0x18005DC30 (__security_check_cookie.c)
 *     ??$Make@U?$DelegateInvokeHelper@U?$IEventHandler@PEAUIInspectable@@@Foundation@Windows@@V_lambda_44152986dd76ec48313f91d889083fe0_@@$0?0PEAUIInspectable@@PEAU5@@?$DelegateArgTraits@P8?$IEventHandler_impl@PEAUIInspectable@@@Foundation@Windows@@EAAJPEAUIInspectable@@0@Z@Details@WRL@Microsoft@@V_lambda_44152986dd76ec48313f91d889083fe0_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@U?$DelegateInvokeHelper@U?$IEventHandler@PEAUIInspectable@@@Foundation@Windows@@V_lambda_44152986dd76ec48313f91d889083fe0_@@$0?0PEAUIInspectable@@PEAU5@@?$DelegateArgTraits@P8?$IEventHandler_impl@PEAUIInspectable@@@Foundation@Windows@@EAAJPEAUIInspectable@@0@Z@Details@WRL@Microsoft@@@12@$$QEAV_lambda_44152986dd76ec48313f91d889083fe0_@@@Z @ 0x18010E940 (--$Make@U-$DelegateInvokeHelper@U-$IEventHandler@PEAUIInspectable@@@Foundation@Windows@@V_lambda.c)
 *     ??$?0$0BN@@StringReference@Internal@Windows@@QEAA@AEAY0BN@$$CBG@Z @ 0x1801E0FE8 (--$-0$0BN@@StringReference@Internal@Windows@@QEAA@AEAY0BN@$$CBG@Z.c)
 *     ?GetOrCreate@SaveCustomThemeHelper@Personalization@SystemSettings@@SA?AV?$shared_ptr@VSaveCustomThemeHelper@Personalization@SystemSettings@@@std@@XZ @ 0x1801EDC94 (-GetOrCreate@SaveCustomThemeHelper@Personalization@SystemSettings@@SA-AV-$shared_ptr@VSaveCustom.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802DC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::Personalization::ColorSingleton::OnSingletonInit(
        SystemSettings::Personalization::ColorSingleton *this)
{
  __int64 *v2; // rsi
  HSTRING v3; // rbx
  int ActivationFactory; // eax
  unsigned int v5; // ebx
  __int64 v7; // rsi
  void (__fastcall *v8)(__int64, volatile signed __int32 *, char *); // rbp
  volatile signed __int32 **v9; // rax
  volatile signed __int32 *v10; // rbx
  volatile signed __int32 *v11; // rcx
  __int64 *v12; // rax
  bool AppsUseLightMode; // bl
  volatile signed __int32 *v14; // [rsp+20h] [rbp-38h] BYREF
  __int128 v15[2]; // [rsp+28h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v2 = (__int64 *)((char *)this + 232);
  v3 = *Windows::Internal::StringReference::StringReference((HSTRING *)v15, L"ApplicationTheme.AppThemeAPI");
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v2);
  ActivationFactory = RoGetActivationFactory(v3, &GUID_c5114793_b1f6_5005_bd97_ed6bec1b25f6, v2);
  v5 = ActivationFactory;
  if ( ActivationFactory >= 0 )
  {
    v7 = *v2;
    v8 = *(void (__fastcall **)(__int64, volatile signed __int32 *, char *))(*(_QWORD *)v7 + 80LL);
    *(_QWORD *)&v15[0] = this;
    *((_QWORD *)&v15[0] + 1) = SystemSettings::Personalization::ColorSingleton::OnThemeColorsChanged;
    v9 = Microsoft::WRL::Details::Make<Microsoft::WRL::Details::DelegateArgTraits<long (Windows::Foundation::IEventHandler_impl<IInspectable *>::*)(IInspectable *,IInspectable *)>::DelegateInvokeHelper<Windows::Foundation::IEventHandler<IInspectable *>,_lambda_44152986dd76ec48313f91d889083fe0_,-1,IInspectable *,IInspectable *>,_lambda_44152986dd76ec48313f91d889083fe0_>(
           &v14,
           v15);
    v10 = *v9;
    *(_QWORD *)&v15[0] = *v9;
    *v9 = 0LL;
    v11 = v14;
    if ( v14 )
    {
      v14 = 0LL;
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ITabletModeAvailabilityChangeListener>::Release(v11);
    }
    v8(v7, v10, (char *)this + 240);
    if ( v10 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 16LL))(v10);
    if ( !*((_QWORD *)this + 31) )
    {
      v12 = (__int64 *)SystemSettings::Personalization::SaveCustomThemeHelper::GetOrCreate(v15);
      std::shared_ptr<Concurrency::details::_Task_impl<wil::cloud_store_data<Windows::Data::Settings::MultiTasking::MultiTaskOthers>>>::operator=(
        (_QWORD *)this + 31,
        v12);
      if ( *((_QWORD *)&v15[0] + 1) )
        std::_Ref_count_base::_Decref(*((std::_Ref_count_base **)&v15[0] + 1));
    }
    AppsUseLightMode = SystemSettings::Personalization::ColorSingleton::get_AppsUseLightMode();
    SystemSettings::Personalization::ColorSingleton::s_showColorModes = AppsUseLightMode != SystemSettings::Personalization::ColorSingleton::get_SystemUsesLightMode();
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x6A,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\colorsingleton.cpp",
      (const char *)(unsigned int)ActivationFactory);
    return v5;
  }
}

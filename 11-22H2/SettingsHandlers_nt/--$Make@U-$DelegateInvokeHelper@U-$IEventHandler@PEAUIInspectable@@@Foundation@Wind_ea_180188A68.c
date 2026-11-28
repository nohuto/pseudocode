/*
 * XREFs of ??$Make@U?$DelegateInvokeHelper@U?$IEventHandler@PEAUIInspectable@@@Foundation@Windows@@V_lambda_ea696713b59b34e7aa0800c7cfab9744_@@$0?0PEAUIInspectable@@PEAU5@@?$DelegateArgTraits@P8?$IEventHandler_impl@PEAUIInspectable@@@Foundation@Windows@@EAAJPEAUIInspectable@@0@Z@Details@WRL@Microsoft@@V_lambda_ea696713b59b34e7aa0800c7cfab9744_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@U?$DelegateInvokeHelper@U?$IEventHandler@PEAUIInspectable@@@Foundation@Windows@@V_lambda_ea696713b59b34e7aa0800c7cfab9744_@@$0?0PEAUIInspectable@@PEAU5@@?$DelegateArgTraits@P8?$IEventHandler_impl@PEAUIInspectable@@@Foundation@Windows@@EAAJPEAUIInspectable@@0@Z@Details@WRL@Microsoft@@@12@$$QEAV_lambda_ea696713b59b34e7aa0800c7cfab9744_@@@Z @ 0x180188A68
 * Callers:
 *     ??$Callback@U?$IEventHandler@PEAUIInspectable@@@Foundation@Windows@@VColorSingleton@Personalization@SystemSettings@@PEAUIInspectable@@PEAU7@@WRL@Microsoft@@YA?AV?$ComPtr@U?$IEventHandler@PEAUIInspectable@@@Foundation@Windows@@@01@PEAVColorSingleton@Personalization@SystemSettings@@P8345@EAAJPEAUIInspectable@@1@Z@Z @ 0x180188A0C (--$Callback@U-$IEventHandler@PEAUIInspectable@@@Foundation@Windows@@VColorSingleton@Personalizat.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18000FA6C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VCBrailleTableLanguageOutputSetting@Accessibility@SystemSettings@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x180024AE0 (--1-$MakeAllocator@VCBrailleTableLanguageOutputSetting@Accessibility@SystemSettings@@@Details@WR.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UITabletModeAvailabilityChangeListener@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180027770 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UITabletModeAvail.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$IEventHandler@PEAUIInspectable@@@Foundation@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x1800BA6A0 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@U-$IEventHandler@PEAUIInspectable@@@Fo.c)
 */

__int64 *__fastcall Microsoft::WRL::Details::Make<Microsoft::WRL::Details::DelegateArgTraits<long (Windows::Foundation::IEventHandler_impl<IInspectable *>::*)(IInspectable *,IInspectable *)>::DelegateInvokeHelper<Windows::Foundation::IEventHandler<IInspectable *>,_lambda_ea696713b59b34e7aa0800c7cfab9744_,-1,IInspectable *,IInspectable *>,_lambda_ea696713b59b34e7aa0800c7cfab9744_>(
        __int64 *a1,
        __int128 *a2)
{
  void *v4; // rax
  _OWORD *v5; // rbx
  volatile int *v6; // rdx
  __int128 v7; // xmm0
  void *v9; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v4 = operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
  v9 = v4;
  v5 = v4;
  if ( v4 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::IEventHandler<IInspectable *>>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::IEventHandler<IInspectable *>>((__int64)v4);
    v7 = *a2;
    *(_QWORD *)v5 = &Microsoft::WRL::Details::DelegateArgTraits<long (Windows::Foundation::IEventHandler_impl<IInspectable *>::*)(IInspectable *,IInspectable *)>::DelegateInvokeHelper<Windows::Foundation::IEventHandler<IInspectable *>,_lambda_44152986dd76ec48313f91d889083fe0_,-1,IInspectable *,IInspectable *>::`vftable';
    v5[1] = v7;
    if ( *a1 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ITabletModeAvailabilityChangeListener>::Release(
        *a1,
        v6);
    v9 = 0LL;
    *a1 = (__int64)v5;
  }
  Microsoft::WRL::Details::MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>::~MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>(&v9);
  return a1;
}

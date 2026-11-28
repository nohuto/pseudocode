/*
 * XREFs of ?QueueProtocolCustomizationFocusRestore@LockScreenWidgetSetting@Personalization@SystemSettings@@QEAAXXZ @ 0x1801AC2C8
 * Callers:
 *     ?SetProperty@LockScreenWidgetSetting@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x1801AF480 (-SetProperty@LockScreenWidgetSetting@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIIn.c)
 * Callees:
 *     ??1WidgetCanvasExtension@Widgets@Shell@UI@WindowsUdk@winrt@@QEAA@XZ @ 0x18004E7B8 (--1WidgetCanvasExtension@Widgets@Shell@UI@WindowsUdk@winrt@@QEAA@XZ.c)
 *     ?unconditional_release_ref@?$com_ptr@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@@winrt@@AEAAXXZ @ 0x18004E7D4 (-unconditional_release_ref@-$com_ptr@Utype@-$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winr.c)
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ @ 0x180056E80 (-close@-$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ.c)
 *     ??0hstring@winrt@@QEAA@AEBU01@@Z @ 0x18015CE00 (--0hstring@winrt@@QEAA@AEBU01@@Z.c)
 *     winrt::Windows::System::DispatcherQueueHandler::DispatcherQueueHandler__lambda_8fcc7cf171d39a5e3170c69169bf4db5___ @ 0x18018AB74 (winrt--Windows--System--DispatcherQueueHandler--DispatcherQueueHandler__lambda_8fcc7cf171d39a5e3.c)
 *     ?AppUserModelId@?$consume_WindowsInternal_Shell_UnifiedTile_IPackagedUnifiedTileIdentifier@UIPackagedUnifiedTileIdentifier@UnifiedTile@Shell@WindowsInternal@winrt@@@impl@winrt@@QEBA@XZ @ 0x18019ADEC (-AppUserModelId@-$consume_WindowsInternal_Shell_UnifiedTile_IPackagedUnifiedTileIdentifier@UIPac.c)
 *     ?GetForCurrentThread@DispatcherQueue@System@Windows@winrt@@SA@XZ @ 0x1801A0BA0 (-GetForCurrentThread@DispatcherQueue@System@Windows@winrt@@SA@XZ.c)
 *     ?LockScreenWidgetFocusRequested@LockScreenWidgetsSingleton@Personalization@SystemSettings@@QEAAXAEBUhstring@winrt@@@Z @ 0x1801A9224 (-LockScreenWidgetFocusRequested@LockScreenWidgetsSingleton@Personalization@SystemSettings@@QEAAX.c)
 *     ?TryEnqueue@?$consume_Windows_System_IDispatcherQueue@UIDispatcherQueue@System@Windows@winrt@@@impl@winrt@@QEBA@AEBW4DispatcherQueuePriority@System@Windows@3@AEBUDispatcherQueueHandler@563@@Z @ 0x1801B18A8 (-TryEnqueue@-$consume_Windows_System_IDispatcherQueue@UIDispatcherQueue@System@Windows@winrt@@@i.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_64032031@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1801B39E4 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_64032031@@@details@wil@@QEAA_NW4R.c)
 *     ?GetInstance@LockScreenWidgetsSingleton@Personalization@SystemSettings@@SAPEAV123@XZ @ 0x1801E40EC (-GetInstance@LockScreenWidgetsSingleton@Personalization@SystemSettings@@SAPEAV123@XZ.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall SystemSettings::Personalization::LockScreenWidgetSetting::QueueProtocolCustomizationFocusRestore(
        __int64 **this)
{
  char v2; // di
  SystemSettings::Personalization::LockScreenWidgetsSingleton *Instance; // rax
  winrt::impl *v4[2]; // [rsp+20h] [rbp-10h] BYREF
  int v5; // [rsp+50h] [rbp+20h] BYREF
  __int64 v6; // [rsp+58h] [rbp+28h] BYREF
  void *v7; // [rsp+60h] [rbp+30h] BYREF
  __int64 v8; // [rsp+68h] [rbp+38h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_64032031>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_64032031>::GetImpl'::`2'::impl);
  if ( *((_BYTE *)this + 412) && !*((_BYTE *)this + 468) && this[48] )
  {
    winrt::impl::consume_WindowsInternal_Shell_UnifiedTile_IPackagedUnifiedTileIdentifier<winrt::WindowsInternal::Shell::UnifiedTile::IPackagedUnifiedTileIdentifier>::AppUserModelId(
      this + 48,
      &v7);
    winrt::Windows::System::DispatcherQueue::GetForCurrentThread(&v6);
    if ( !v6 )
      goto LABEL_9;
    winrt::hstring::hstring((winrt::hstring *)v4, (winrt::impl **)&v7);
    winrt::Windows::System::DispatcherQueueHandler::DispatcherQueueHandler__lambda_8fcc7cf171d39a5e3170c69169bf4db5___(
      &v8,
      v4);
    v5 = -10;
    v2 = winrt::impl::consume_Windows_System_IDispatcherQueue<winrt::Windows::System::IDispatcherQueue>::TryEnqueue(
           &v6,
           &v5,
           &v8);
    if ( v8 )
      winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref(&v8);
    if ( v2 )
    {
      *((_BYTE *)this + 468) = 1;
      winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension::~WidgetCanvasExtension((winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension *)&v6);
    }
    else
    {
LABEL_9:
      winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension::~WidgetCanvasExtension((winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension *)&v6);
      Instance = SystemSettings::Personalization::LockScreenWidgetsSingleton::GetInstance();
      SystemSettings::Personalization::LockScreenWidgetsSingleton::LockScreenWidgetFocusRequested(
        Instance,
        (winrt::impl **)&v7);
      *((_BYTE *)this + 468) = 1;
    }
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v7);
  }
}

/*
 * XREFs of ??$call_factory_cast@P6AGAEBUIKnownSimpleHapticsControllerWaveformsStatics2@Haptics@Devices@Windows@winrt@@@ZUKnownSimpleHapticsControllerWaveforms@2345@U12345@V_lambda_05037827af46c4d6cb7992f8fcd97868_@@@impl@winrt@@YA?A_P$$QEAV_lambda_05037827af46c4d6cb7992f8fcd97868_@@@Z @ 0x1801FAE64
 * Callers:
 *     ?s_TimerCallback@CInputTouchPadFeedbackIntensity@Input@SystemSettings@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x1802033B0 (-s_TimerCallback@CInputTouchPadFeedbackIntensity@Input@SystemSettings@@CAXPEAU_TP_CALLBACK_INSTA.c)
 *     ?s_TimerCallback@CInputTouchPadHapticSignalsIntensity@Input@SystemSettings@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x1802034D0 (-s_TimerCallback@CInputTouchPadHapticSignalsIntensity@Input@SystemSettings@@CAXPEAU_TP_CALLBACK_.c)
 * Callees:
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z @ 0x18005A240 (-check_hresult@winrt@@YA-AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z.c)
 *     ??$call@P6AGAEBUIKnownSimpleHapticsControllerWaveformsStatics2@Haptics@Devices@Windows@winrt@@@Z@?$factory_cache_entry@UKnownSimpleHapticsControllerWaveforms@Haptics@Devices@Windows@winrt@@UIKnownSimpleHapticsControllerWaveformsStatics2@2345@@impl@winrt@@QEAA?A_P$$QEAP6AGAEBUIKnownSimpleHapticsControllerWaveformsStatics2@Haptics@Devices@Windows@2@@Z@Z @ 0x1801FABB4 (--$call@P6AGAEBUIKnownSimpleHapticsControllerWaveformsStatics2@Haptics@Devices@Windows@winrt@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802DC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 winrt::impl::call_factory_cast<unsigned short (*)(winrt::Windows::Devices::Haptics::IKnownSimpleHapticsControllerWaveformsStatics2 const &),winrt::Windows::Devices::Haptics::KnownSimpleHapticsControllerWaveforms,winrt::Windows::Devices::Haptics::IKnownSimpleHapticsControllerWaveformsStatics2,_lambda_05037827af46c4d6cb7992f8fcd97868_>()
{
  int v0; // eax
  int v2; // [rsp+20h] [rbp-28h] BYREF
  __int128 v3; // [rsp+28h] [rbp-20h]
  __int64 (__fastcall *v4)(__int64 **); // [rsp+58h] [rbp+10h] BYREF
  int v5; // [rsp+68h] [rbp+20h] BYREF

  _InterlockedIncrement64(&qword_18040D7A8);
  if ( winrt::impl::factory_cache_entry_v<winrt::Windows::Devices::Haptics::KnownSimpleHapticsControllerWaveforms,winrt::Windows::Devices::Haptics::IKnownSimpleHapticsControllerWaveformsStatics2> )
  {
    LOWORD(v4) = 0;
    v2 = 0;
    v3 = 0LL;
    v0 = (*(__int64 (__fastcall **)(__int64, __int64 (__fastcall **)(__int64 **)))(*(_QWORD *)winrt::impl::factory_cache_entry_v<winrt::Windows::Devices::Haptics::KnownSimpleHapticsControllerWaveforms,winrt::Windows::Devices::Haptics::IKnownSimpleHapticsControllerWaveformsStatics2>
                                                                                 + 88LL))(
           winrt::impl::factory_cache_entry_v<winrt::Windows::Devices::Haptics::KnownSimpleHapticsControllerWaveforms,winrt::Windows::Devices::Haptics::IKnownSimpleHapticsControllerWaveformsStatics2>,
           &v4);
    winrt::check_hresult(&v5, v0, (__int64)&v2);
    _InterlockedDecrement64(&qword_18040D7A8);
    return (unsigned __int16)v4;
  }
  else
  {
    _InterlockedDecrement64(&qword_18040D7A8);
    v4 = _lambda_05037827af46c4d6cb7992f8fcd97868_::_lambda_invoker_cdecl_;
    return winrt::impl::factory_cache_entry<winrt::Windows::Devices::Haptics::KnownSimpleHapticsControllerWaveforms,winrt::Windows::Devices::Haptics::IKnownSimpleHapticsControllerWaveformsStatics2>::call<unsigned short (*)(winrt::Windows::Devices::Haptics::IKnownSimpleHapticsControllerWaveformsStatics2 const &)>(
             0LL,
             (__int64 (__fastcall **)(__int64 *))&v4);
  }
}

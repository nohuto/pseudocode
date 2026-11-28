/*
 * XREFs of ??1?$data_control@UThreadSafeData@CSplashScreenTimer@@UFeature_AlwaysEnabled@details@wil@@@wil@@QEAA@XZ @ 0x1800BA798
 * Callers:
 *     ?ImageLoaded@CSplashScreenUIController@@UEAAJW4SPLASHSCREEN_IMAGE_TYPE@@PEAUISharedBitmap@@@Z @ 0x1803C5D30 (-ImageLoaded@CSplashScreenUIController@@UEAAJW4SPLASHSCREEN_IMAGE_TYPE@@PEAUISharedBitmap@@@Z.c)
 *     _CSplashScreenUIController::ImageLoaded_::_1_::dtor$0 @ 0x1803C5DD7 (_CSplashScreenUIController--ImageLoaded_--_1_--dtor$0.c)
 *     ?_UpdateImage@CSplashScreenUIController@@AEAAJXZ @ 0x1803C66D0 (-_UpdateImage@CSplashScreenUIController@@AEAAJXZ.c)
 *     _CSplashScreenUIController::_UpdateImage_::_1_::dtor$1 @ 0x1803C6848 (_CSplashScreenUIController--_UpdateImage_--_1_--dtor$1.c)
 *     ?CancelTimers@CSplashScreenTimer@@UEAAJXZ @ 0x1803C7080 (-CancelTimers@CSplashScreenTimer@@UEAAJXZ.c)
 *     _CSplashScreenTimer::CancelTimers_::_1_::dtor$0 @ 0x1803C70E4 (_CSplashScreenTimer--CancelTimers_--_1_--dtor$0.c)
 *     ?Initialize@CSplashScreenTimer@@UEAAJPEAUISplashScreen@@PEAUISplashScreenUI@@@Z @ 0x1803C7240 (-Initialize@CSplashScreenTimer@@UEAAJPEAUISplashScreen@@PEAUISplashScreenUI@@@Z.c)
 *     _CSplashScreenTimer::Initialize_::_1_::dtor$0 @ 0x1803C7342 (_CSplashScreenTimer--Initialize_--_1_--dtor$0.c)
 *     ?_Dismiss@CSplashScreenTimer@@AEAAJXZ @ 0x1803C7424 (-_Dismiss@CSplashScreenTimer@@AEAAJXZ.c)
 *     _CSplashScreenTimer::_Dismiss_::_1_::dtor$0 @ 0x1803C74CB (_CSplashScreenTimer--_Dismiss_--_1_--dtor$0.c)
 *     ?_ShowImage@CSplashScreenTimer@@AEAAJXZ @ 0x1803C7574 (-_ShowImage@CSplashScreenTimer@@AEAAJXZ.c)
 *     _CSplashScreenTimer::_ShowImage_::_1_::dtor$0 @ 0x1803C75C5 (_CSplashScreenTimer--_ShowImage_--_1_--dtor$0.c)
 *     ?_ShowTimerFired@CSplashScreenTimer@@AEAAJXZ @ 0x1803C75D8 (-_ShowTimerFired@CSplashScreenTimer@@AEAAJXZ.c)
 *     _CSplashScreenTimer::_ShowTimerFired_::_1_::dtor$0 @ 0x1803C77AC (_CSplashScreenTimer--_ShowTimerFired_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall wil::data_control<CSplashScreenTimer::ThreadSafeData,wil::details::Feature_AlwaysEnabled>::~data_control<CSplashScreenTimer::ThreadSafeData,wil::details::Feature_AlwaysEnabled>(
        __int64 a1)
{
  _RTL_CRITICAL_SECTION *v2; // rcx

  v2 = *(_RTL_CRITICAL_SECTION **)(a1 + 8);
  if ( v2 )
  {
    LeaveCriticalSection(v2);
    *(_QWORD *)(a1 + 8) = 0LL;
  }
}

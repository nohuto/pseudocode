/*
 * XREFs of ?_Dismiss@CSplashScreenTimer@@AEAAJXZ
 * Callers:
 *     ?_MaxLifetimeTimerFired@CSplashScreenTimer@@AEAAJXZ
 *     ?_TryToDismiss@CSplashScreenTimer@@AEAAJXZ
 *     ?_WndProc@CSplashScreenTimer@@AEAA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ?CancelTimers@CSplashScreenTimer@@UEAAJXZ
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_SV2RCFixesTwinui@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?StopMonitoring@CCrashDetector@@QEAAXXZ
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CSplashScreenTimer::_Dismiss(CSplashScreenTimer *this)
{
  __int64 v2; // r8
  int *v3; // r9
  unsigned int v4; // ebx
  __int64 v5; // rdx
  __int64 v6; // r8
  int *v7; // r9
  __int64 v8; // rbx
  __int64 v10; // [rsp+40h] [rbp+8h] BYREF

  CCrashDetector::StopMonitoring((CSplashScreenTimer *)((char *)this + 128));
  v4 = 0;
  if ( !*((_BYTE *)this + 115) )
  {
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_SV2RCFixesTwinui>::ReportUsage(
      `wil::Feature<__WilFeatureTraits_Feature_SV2RCFixesTwinui>::GetImpl'::`2'::impl,
      1u,
      v2,
      v3);
    EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 56));
    v8 = *((_QWORD *)this + 5);
    if ( v8 )
    {
      v10 = *((_QWORD *)this + 5);
      Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v10);
      v4 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v8 + 56LL))(v8);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v10);
    }
    else
    {
      v4 = -2147418113;
    }
    *((_BYTE *)this + 115) = 1;
    CSplashScreenTimer::CancelTimers((CSplashScreenTimer *)((char *)this + 16), v5, v6, v7);
    if ( this != (CSplashScreenTimer *)-56LL )
    {
      LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 56));
    }
  }
  return v4;
}

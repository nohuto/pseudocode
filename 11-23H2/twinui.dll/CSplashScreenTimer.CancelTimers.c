/*
 * XREFs of ?CancelTimers@CSplashScreenTimer@@UEAAJXZ
 * Callers:
 *     ?_Dismiss@CSplashScreenTimer@@AEAAJXZ
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_SV2RCFixesTwinui@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CSplashScreenTimer::CancelTimers(CSplashScreenTimer *this, __int64 a2, __int64 a3, int *a4)
{
  char *v5; // rbx
  HWND v6; // rcx

  v5 = (char *)this + 24;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_SV2RCFixesTwinui>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_SV2RCFixesTwinui>::GetImpl'::`2'::impl,
    1u,
    a3,
    a4);
  EnterCriticalSection((LPCRITICAL_SECTION)(v5 + 16));
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)v5);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v5 + 1);
  v6 = (HWND)*((_QWORD *)this + 11);
  if ( v6 )
  {
    DestroyWindow(v6);
    *((_QWORD *)this + 11) = 0LL;
  }
  if ( v5 != (char *)-16LL )
  {
    LeaveCriticalSection((LPCRITICAL_SECTION)(v5 + 16));
  }
  return 0LL;
}

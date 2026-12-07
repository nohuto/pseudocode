/*
 * XREFs of ?Initialize@CSplashScreenTimer@@UEAAJPEAUISplashScreen@@PEAUISplashScreenUI@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$ComPtr@UISplashScreen@@@WRL@Microsoft@@QEAAAEAV012@PEAUISplashScreen@@@Z
 *     ?_CreateMessageWindow@CSplashScreenTimer@@AEAAJXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_SV2RCFixesTwinui@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     McGenEventWrite_EventWriteTransfer
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CSplashScreenTimer::Initialize(
        CSplashScreenTimer *this,
        struct ISplashScreen *a2,
        __int64 (__fastcall ***a3)(struct ISplashScreenUI *, GUID *, char *),
        int *a4)
{
  __int64 (__fastcall *v7)(struct ISplashScreenUI *, GUID *, char *); // rdi
  int MessageWindow; // ebx
  _EVENT_DATA_DESCRIPTOR v10; // [rsp+30h] [rbp-48h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
  {
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &SplashScreen_Activation_Start,
      (__int64)a3,
      1u,
      &v10);
  }
  v10.Ptr = (ULONGLONG)this + 24;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_SV2RCFixesTwinui>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_SV2RCFixesTwinui>::GetImpl'::`2'::impl,
    1u,
    (__int64)a3,
    a4);
  *(_QWORD *)&v10.Size = (char *)this + 40;
  EnterCriticalSection((LPCRITICAL_SECTION)this + 1);
  Microsoft::WRL::ComPtr<ISplashScreen>::operator=((__int64 *)this + 3, (__int64)a2);
  if ( SHRegGetDWORD(
         HKEY_LOCAL_MACHINE,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\IAM",
         L"GhostMinLifetimeDurationMs",
         (unsigned int *)this + 27) < 0 )
  {
    *((_DWORD *)this + 27) = 1000;
  }
  if ( !a3
    || (v7 = **a3,
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 4),
        MessageWindow = v7((struct ISplashScreenUI *)a3, &GUID_0f64855d_c4ad_4801_8a03_2ab1bec2ad7f, (char *)this + 32),
        MessageWindow >= 0) )
  {
    MessageWindow = CSplashScreenTimer::_CreateMessageWindow((CSplashScreenTimer *)((char *)this - 16));
  }
  if ( this != (CSplashScreenTimer *)-40LL )
  {
    LeaveCriticalSection((LPCRITICAL_SECTION)this + 1);
  }
  return (unsigned int)MessageWindow;
}

/*
 * XREFs of ?Initialize@CSplashScreenTimer@@UEAAJPEAUISplashScreen@@PEAUISplashScreenUI@@@Z @ 0x1803C7240
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BFA0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     McGenEventWrite_EventWriteTransfer @ 0x180019364 (McGenEventWrite_EventWriteTransfer.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x18006279C (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     ??1?$data_control@UThreadSafeData@CSplashScreenTimer@@UFeature_AlwaysEnabled@details@wil@@@wil@@QEAA@XZ @ 0x1800BA798 (--1-$data_control@UThreadSafeData@CSplashScreenTimer@@UFeature_AlwaysEnabled@details@wil@@@wil@@.c)
 *     ?lock@?$locked_struct@UThreadSafeData@CSplashScreenTimer@@UFeature_AlwaysEnabled@details@wil@@@wil@@QEAA?AV?$data_control@UThreadSafeData@CSplashScreenTimer@@UFeature_AlwaysEnabled@details@wil@@@2@XZ @ 0x1800BAAF8 (-lock@-$locked_struct@UThreadSafeData@CSplashScreenTimer@@UFeature_AlwaysEnabled@details@wil@@@w.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ??4?$ComPtr@UISplashScreen@@@WRL@Microsoft@@QEAAAEAV012@PEAUISplashScreen@@@Z @ 0x1803C6EBC (--4-$ComPtr@UISplashScreen@@@WRL@Microsoft@@QEAAAEAV012@PEAUISplashScreen@@@Z.c)
 *     ?_CreateMessageWindow@CSplashScreenTimer@@AEAAJXZ @ 0x1803C73C0 (-_CreateMessageWindow@CSplashScreenTimer@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CSplashScreenTimer::Initialize(
        CSplashScreenTimer *this,
        struct ISplashScreen *a2,
        __int64 (__fastcall ***a3)(struct ISplashScreenUI *, GUID *, __int64 *))
{
  __int64 *v6; // rbp
  __int64 (__fastcall *v7)(struct ISplashScreenUI *, GUID *, __int64 *); // rdi
  int MessageWindow; // ebx
  __int64 *v10[2]; // [rsp+30h] [rbp-48h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &SplashScreen_Activation_Start,
      (__int64)a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v10);
  wil::locked_struct<CSplashScreenTimer::ThreadSafeData,wil::details::Feature_AlwaysEnabled>::lock(
    (__int64)this + 24,
    v10);
  v6 = v10[0];
  Microsoft::WRL::ComPtr<ISplashScreen>::operator=(v10[0], (__int64)a2);
  if ( SHRegGetDWORD(
         HKEY_LOCAL_MACHINE,
         (const WCHAR *)L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\IAM",
         (const WCHAR *)L"GhostMinLifetimeDurationMs",
         (unsigned int *)this + 27) < 0 )
    *((_DWORD *)this + 27) = 1000;
  if ( !a3
    || (v7 = **a3,
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v6 + 1),
        MessageWindow = v7((struct ISplashScreenUI *)a3, &GUID_0f64855d_c4ad_4801_8a03_2ab1bec2ad7f, v6 + 1),
        MessageWindow >= 0) )
  {
    MessageWindow = CSplashScreenTimer::_CreateMessageWindow((CSplashScreenTimer *)((char *)this - 16));
  }
  wil::data_control<CSplashScreenTimer::ThreadSafeData,wil::details::Feature_AlwaysEnabled>::~data_control<CSplashScreenTimer::ThreadSafeData,wil::details::Feature_AlwaysEnabled>((__int64)v10);
  return (unsigned int)MessageWindow;
}

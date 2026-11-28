/*
 * XREFs of ?InvokeAppBar@CShellChromeControls@@UEAAJPEAUIImmersiveApplication@@W4CHROME_CONTROLS_SOURCE@@@Z @ 0x1801A83A0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x1800127E4 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ @ 0x180014FA8 (-InternalRelease@-$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SiteUnk@CWRLObjectWithGITSite@@IEAA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ @ 0x18001AC00 (-SiteUnk@CWRLObjectWithGITSite@@IEAA-AV-$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180052CD0 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059460 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_93e6a2520910b9fde8283584334884fb___ @ 0x1801A6C24 (Windows--Internal--ComTaskPool--QueueTask__lambda_93e6a2520910b9fde8283584334884fb___.c)
 *     ?_CleanUpTitleBarState@CShellChromeControls@@AEAAJPEAUIImmersiveApplication@@@Z @ 0x1801A8D80 (-_CleanUpTitleBarState@CShellChromeControls@@AEAAJPEAUIImmersiveApplication@@@Z.c)
 *     ?ChromeControlsInvokeAppBar_@ChromeControlsTelemetryImpl@@QEBAXPEAUIImmersiveApplication@@HW4CHROME_CONTROLS_SOURCE@@@Z @ 0x18041C25C (-ChromeControlsInvokeAppBar_@ChromeControlsTelemetryImpl@@QEBAXPEAUIImmersiveApplication@@HW4CHR.c)
 *     ?IsEnabled@ChromeControlsTelemetryImpl@@SA_NE_K@Z @ 0x18041C420 (-IsEnabled@ChromeControlsTelemetryImpl@@SA_NE_K@Z.c)
 *     ?get@?$static_lazy@VChromeControlsTelemetryImpl@@@details@wil@@QEAAPEAVChromeControlsTelemetryImpl@@P6AXXZ@Z @ 0x18041C444 (-get@-$static_lazy@VChromeControlsTelemetryImpl@@@details@wil@@QEAAPEAVChromeControlsTelemetryIm.c)
 */

__int64 __fastcall CShellChromeControls::InvokeAppBar(__int64 a1, struct IImmersiveApplication *a2, unsigned int a3)
{
  IUnknown **v6; // rax
  bool v7; // bl
  unsigned __int64 v8; // rdx
  unsigned __int8 v9; // cl
  unsigned int v10; // ebx
  __int64 v11; // rcx
  __int64 v12; // rcx
  int v13; // eax
  int v14; // ebx
  __int64 v15; // rax
  __int64 (__fastcall *v16)(struct IImmersiveApplication *, __int64 *); // rbx
  int v17; // eax
  __int64 v18; // rcx
  void *ppvOut; // [rsp+20h] [rbp-20h] BYREF
  __int64 v21; // [rsp+28h] [rbp-18h] BYREF
  __int64 v22[2]; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]
  struct IImmersiveApplication *v24; // [rsp+60h] [rbp+20h] BYREF
  __int64 v25; // [rsp+78h] [rbp+38h] BYREF

  ppvOut = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppvOut);
  v6 = (IUnknown **)CWRLObjectWithGITSite::SiteUnk(a1 - 136, &v24);
  v7 = IUnknown_QueryService(
         *v6,
         (const GUID *const)&SID_FullScreenManager,
         &GUID_f0093591_bfa3_471f_b9f0_f17f8a979c6d,
         &ppvOut) >= 0;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v24);
  if ( v7
    && (*(int (__fastcall **)(void *, struct IImmersiveApplication *, struct IImmersiveApplication **))(*(_QWORD *)ppvOut + 64LL))(
         ppvOut,
         a2,
         &v24) >= 0 )
  {
    v10 = (unsigned int)v24;
    if ( ChromeControlsTelemetryImpl::IsEnabled(v9, v8) )
    {
      wil::details::static_lazy<ChromeControlsTelemetryImpl>::get(
        v11,
        _lambda_e67574827254f63e989f24f4081bc649_::_lambda_invoker_cdecl_);
      ChromeControlsTelemetryImpl::ChromeControlsInvokeAppBar_(v12, a2, v10, a3);
    }
  }
  v13 = CShellChromeControls::_CleanUpTitleBarState((CShellChromeControls *)(a1 - 136), a2);
  v14 = v13;
  if ( v13 >= 0 )
  {
    v15 = *(_QWORD *)a2;
    v25 = 0LL;
    v16 = *(__int64 (__fastcall **)(struct IImmersiveApplication *, __int64 *))(v15 + 232);
    Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(&v25);
    v17 = v16(a2, &v25);
    v14 = v17;
    if ( v17 >= 0 )
    {
      v24 = a2;
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v24);
      v21 = v25;
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v21);
      v22[0] = (__int64)a2;
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(v22);
      v14 = Windows::Internal::ComTaskPool::QueueTask__lambda_93e6a2520910b9fde8283584334884fb___(v18, &v21);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(v22);
      Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(&v21);
      if ( v14 < 0 )
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x69,
          (int)"shell\\twinui\\chromecontrols\\lib\\chromecontrols.cpp",
          (const char *)(unsigned int)v14);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v24);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x5F,
        (int)"shell\\twinui\\chromecontrols\\lib\\chromecontrols.cpp",
        (const char *)(unsigned int)v17);
    }
    Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(&v25);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x5B,
      (int)"shell\\twinui\\chromecontrols\\lib\\chromecontrols.cpp",
      (const char *)(unsigned int)v13);
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppvOut);
  return (unsigned int)v14;
}

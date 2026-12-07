/*
 * XREFs of ?InvokeAppBar@CShellChromeControls@@UEAAJPEAUIImmersiveApplication@@W4CHROME_CONTROLS_SOURCE@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_CleanUpTitleBarState@CShellChromeControls@@AEAAJPEAUIImmersiveApplication@@@Z
 *     ?ChromeControlsInvokeAppBar_@ChromeControlsTelemetryImpl@@QEBAXPEAUIImmersiveApplication@@HW4CHROME_CONTROLS_SOURCE@@@Z
 *     ?get@?$static_lazy@VChromeControlsTelemetryImpl@@@details@wil@@QEAAPEAVChromeControlsTelemetryImpl@@P6AXXZ@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsEnabled@ChromeControlsTelemetryImpl@@SA_NE_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SiteUnk@CWRLObjectWithGITSite@@IEAA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ
 *     _guard_xfg_dispatch_icall_nop
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_93e6a2520910b9fde8283584334884fb___
 */

__int64 __fastcall CShellChromeControls::InvokeAppBar(__int64 a1, __int64 *a2, int a3)
{
  __int64 *v6; // rax
  bool v7; // bl
  __int64 v8; // rcx
  int v9; // ebx
  __int64 v10; // rcx
  __int64 v11; // rcx
  int v12; // eax
  int v13; // ebx
  __int64 v14; // rax
  __int64 (__fastcall *v15)(__int64 *, __int64 *); // rbx
  int v16; // eax
  __int64 v17; // rcx
  void *ppvOut; // [rsp+20h] [rbp-20h] BYREF
  __int64 v20; // [rsp+28h] [rbp-18h] BYREF
  __int64 v21[2]; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]
  __int64 *v23; // [rsp+60h] [rbp+20h] BYREF
  __int64 v24; // [rsp+78h] [rbp+38h] BYREF

  ppvOut = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppvOut);
  v6 = CWRLObjectWithGITSite::SiteUnk(a1 - 136, (__int64 *)&v23);
  v7 = IUnknown_QueryService(
         (IUnknown *)*v6,
         (const GUID *const)&SID_FullScreenManager,
         &GUID_f0093591_bfa3_471f_b9f0_f17f8a979c6d,
         &ppvOut) >= 0;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v23);
  if ( v7 && (*(int (__fastcall **)(void *, __int64 *, __int64 **))(*(_QWORD *)ppvOut + 64LL))(ppvOut, a2, &v23) >= 0 )
  {
    v9 = (int)v23;
    if ( ChromeControlsTelemetryImpl::IsEnabled(v8) )
    {
      wil::details::static_lazy<ChromeControlsTelemetryImpl>::get(
        v10,
        (void (__cdecl *)())_lambda_e67574827254f63e989f24f4081bc649_::_lambda_invoker_cdecl_);
      ChromeControlsTelemetryImpl::ChromeControlsInvokeAppBar_(v11, a2, v9, a3);
    }
  }
  v12 = CShellChromeControls::_CleanUpTitleBarState((CShellChromeControls *)(a1 - 136), (struct IUnknown *)a2);
  v13 = v12;
  if ( v12 >= 0 )
  {
    v14 = *a2;
    v24 = 0LL;
    v15 = *(__int64 (__fastcall **)(__int64 *, __int64 *))(v14 + 232);
    Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(&v24);
    v16 = v15(a2, &v24);
    v13 = v16;
    if ( v16 >= 0 )
    {
      v23 = a2;
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v23);
      v20 = v24;
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v20);
      v21[0] = (__int64)a2;
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(v21);
      v13 = Windows::Internal::ComTaskPool::QueueTask__lambda_93e6a2520910b9fde8283584334884fb___(v17, &v20);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(v21);
      Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(&v20);
      if ( v13 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          105LL,
          (__int64)"shell\\twinui\\chromecontrols\\lib\\chromecontrols.cpp",
          (const char *)(unsigned int)v13);
      }
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v23);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        95LL,
        (__int64)"shell\\twinui\\chromecontrols\\lib\\chromecontrols.cpp",
        (const char *)(unsigned int)v16);
    }
    Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(&v24);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      91LL,
      (__int64)"shell\\twinui\\chromecontrols\\lib\\chromecontrols.cpp",
      (const char *)(unsigned int)v12);
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppvOut);
  return (unsigned int)v13;
}

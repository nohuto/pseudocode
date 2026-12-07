/*
 * XREFs of ?_CleanUpTitleBarState@CShellChromeControls@@AEAAJPEAUIImmersiveApplication@@@Z
 * Callers:
 *     ?InvokeAppBar@CShellChromeControls@@UEAAJPEAUIImmersiveApplication@@W4CHROME_CONTROLS_SOURCE@@@Z
 *     ?InvokePrint@CShellChromeControls@@UEAAJPEAUIImmersiveApplication@@W4CHROME_CONTROLS_SOURCE@@@Z
 *     ?InvokeSearch@CShellChromeControls@@UEAAJPEAUIImmersiveApplication@@W4CHROME_CONTROLS_SOURCE@@@Z
 *     ?InvokeSettings@CShellChromeControls@@UEAAJPEAUIImmersiveApplication@@W4CHROME_CONTROLS_SOURCE@@@Z
 *     ?InvokeShare@CShellChromeControls@@UEAAJPEAUIImmersiveApplication@@W4CHROME_CONTROLS_SOURCE@@@Z
 *     ?InvokeTapAndSend@CShellChromeControls@@UEAAJPEAUIImmersiveApplication@@W4CHROME_CONTROLS_SOURCE@@@Z
 * Callees:
 *     ??$Make@VApplicationViewOperation@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VApplicationViewOperation@@@12@XZ
 *     ??$Make@VApplicationViewTitlebarConfiguration@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VApplicationViewTitlebarConfiguration@@@12@XZ
 *     ??1?$ComPtr@VApplicationViewOperation@@@WRL@Microsoft@@QEAA@XZ
 *     ??1?$ComPtr@VApplicationViewTitlebarConfiguration@@@WRL@Microsoft@@QEAA@XZ
 *     ?GetViewForApplication@ApplicationViewHelpers@@YAJPEAUIUnknown@@PEAUIImmersiveApplication@@PEAPEAUIApplicationView@@@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsTabletMode@TabletModeHelpers@@YA_NXZ
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIApplicationViewTitlebarConfiguration@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIApplicationViewOperation@@UIApplicationViewTabOperation@Tabs@ComposableShell@Internal@Windows@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SiteUnk@CWRLObjectWithGITSite@@IEAA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CShellChromeControls::_CleanUpTitleBarState(CShellChromeControls *this, struct IUnknown *a2)
{
  __int64 *v4; // rax
  HRESULT ViewForApplication; // ebx
  unsigned __int64 v6; // r9
  __int64 v7; // rdx
  int v8; // eax
  enum _TABLETMODESTATE *v9; // rdx
  TabletModeHelpers *v10; // rcx
  struct IUnknown v11; // rax
  ULONG (__cdecl *Release)(IUnknown *); // rbx
  int v13; // eax
  HRESULT v14; // eax
  __int64 v15; // rdx
  __int64 *v16; // rax
  struct IApplicationView **v17; // r9
  __int64 v18; // rbx
  __int64 v19; // rdx
  volatile int *v20; // rdx
  __int64 v21; // rdi
  int v22; // eax
  volatile int *v23; // rdx
  HRESULT v24; // esi
  volatile int *v25; // rdx
  void *v27; // [rsp+20h] [rbp-30h] BYREF
  __int64 v28; // [rsp+28h] [rbp-28h] BYREF
  void *ppvOut; // [rsp+30h] [rbp-20h] BYREF
  __int64 v30; // [rsp+38h] [rbp-18h] BYREF
  __int64 v31[2]; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]
  int v33; // [rsp+80h] [rbp+30h] BYREF
  IUnknown *punk; // [rsp+88h] [rbp+38h] BYREF

  ppvOut = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppvOut);
  v4 = CWRLObjectWithGITSite::SiteUnk((__int64)this, (__int64 *)&punk);
  ViewForApplication = IUnknown_QueryService(
                         (IUnknown *)*v4,
                         (const GUID *const)&SID_FullScreenManager,
                         &GUID_f0093591_bfa3_471f_b9f0_f17f8a979c6d,
                         &ppvOut);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&punk);
  if ( ViewForApplication < 0 )
  {
    v6 = (unsigned int)ViewForApplication;
    v7 = 331LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v7,
      (__int64)"shell\\twinui\\chromecontrols\\lib\\chromecontrols.cpp",
      (const char *)v6);
    goto LABEL_35;
  }
  v8 = (*(__int64 (__fastcall **)(void *, struct IUnknown *, int *))(*(_QWORD *)ppvOut + 64LL))(ppvOut, a2, &v33);
  ViewForApplication = v8;
  if ( v8 < 0 )
  {
    v6 = (unsigned int)v8;
    v7 = 334LL;
    goto LABEL_5;
  }
  if ( !v33 && !TabletModeHelpers::IsTabletMode(v10, v9) )
  {
LABEL_34:
    ViewForApplication = 0;
    goto LABEL_35;
  }
  v11.lpVtbl = a2->lpVtbl;
  punk = 0LL;
  Release = v11.lpVtbl[9].Release;
  Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)&punk);
  v13 = ((__int64 (__fastcall *)(struct IUnknown *, IUnknown **))Release)(a2, &punk);
  ViewForApplication = v13;
  if ( v13 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      338LL,
      (__int64)"shell\\twinui\\chromecontrols\\lib\\chromecontrols.cpp",
      (const char *)(unsigned int)v13);
LABEL_10:
    Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)&punk);
    goto LABEL_35;
  }
  v27 = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v27);
  v14 = IUnknown_QueryService(punk, (const GUID *const)&SID_EdgeUi, &GUID_6e6c3c52_5a5e_4b4b_a0f8_7fe12621a93e, &v27);
  ViewForApplication = v14;
  if ( v14 < 0 )
  {
    v15 = 345LL;
LABEL_13:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v15,
      (__int64)"shell\\twinui\\chromecontrols\\lib\\chromecontrols.cpp",
      (const char *)(unsigned int)v14);
LABEL_14:
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v27);
    goto LABEL_10;
  }
  v14 = (*(__int64 (__fastcall **)(void *, __int64))(*(_QWORD *)v27 + 32LL))(v27, 4LL);
  ViewForApplication = v14;
  if ( v14 < 0 )
  {
    v15 = 346LL;
    goto LABEL_13;
  }
  v28 = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v28);
  v16 = CWRLObjectWithGITSite::SiteUnk((__int64)this, v31);
  ViewForApplication = ApplicationViewHelpers::GetViewForApplication(
                         (IUnknown *)*v16,
                         a2,
                         (struct IImmersiveApplication *)&v28,
                         v17);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(v31);
  if ( ViewForApplication < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      349LL,
      (__int64)"shell\\twinui\\chromecontrols\\lib\\chromecontrols.cpp",
      (const char *)(unsigned int)ViewForApplication);
LABEL_19:
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v28);
    goto LABEL_14;
  }
  Microsoft::WRL::Details::Make<ApplicationViewOperation,>(v31);
  Microsoft::WRL::Details::Make<ApplicationViewTitlebarConfiguration,>(&v30);
  v18 = v31[0];
  if ( !v31[0] )
  {
    v19 = 353LL;
LABEL_22:
    ViewForApplication = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v19,
      (__int64)"shell\\twinui\\chromecontrols\\lib\\chromecontrols.cpp",
      (const char *)0x8007000ELL);
    Microsoft::WRL::ComPtr<ApplicationViewTitlebarConfiguration>::~ComPtr<ApplicationViewTitlebarConfiguration>(
      &v30,
      v20);
    Microsoft::WRL::ComPtr<ApplicationViewOperation>::~ComPtr<ApplicationViewOperation>(v31);
    goto LABEL_19;
  }
  v21 = v30;
  if ( !v30 )
  {
    v19 = 354LL;
    goto LABEL_22;
  }
  *(_WORD *)(v30 + 48) = 1;
  if ( *(_QWORD *)(v18 + 192) != v21 )
  {
    v31[0] = v21;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(v31);
    v31[0] = *(_QWORD *)(v18 + 192);
    *(_QWORD *)(v18 + 192) = v21;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(v31);
  }
  v22 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v28 + 320LL))(v28, v18);
  v24 = v22;
  if ( v22 >= 0 )
  {
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IApplicationViewTitlebarConfiguration,Microsoft::WRL::FtmBase>::Release(
      v21,
      v23);
    if ( v18 )
    {
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,IApplicationViewOperation,Windows::Internal::ComposableShell::Tabs::IApplicationViewTabOperation,Microsoft::WRL::FtmBase>::Release(v18);
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v28);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v27);
    Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)&punk);
    goto LABEL_34;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    359LL,
    (__int64)"shell\\twinui\\chromecontrols\\lib\\chromecontrols.cpp",
    (const char *)(unsigned int)v22);
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IApplicationViewTitlebarConfiguration,Microsoft::WRL::FtmBase>::Release(
    v21,
    v25);
  if ( v18 )
  {
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,IApplicationViewOperation,Windows::Internal::ComposableShell::Tabs::IApplicationViewTabOperation,Microsoft::WRL::FtmBase>::Release(v18);
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v28);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v27);
  Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)&punk);
  ViewForApplication = v24;
LABEL_35:
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppvOut);
  return (unsigned int)ViewForApplication;
}

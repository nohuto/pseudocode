/*
 * XREFs of ?_CleanUpTitleBarState@CShellChromeControls@@AEAAJPEAUIImmersiveApplication@@@Z @ 0x180188B50
 * Callers:
 *     ?InvokeAppBar@CShellChromeControls@@UEAAJPEAUIImmersiveApplication@@W4CHROME_CONTROLS_SOURCE@@@Z @ 0x180188090 (-InvokeAppBar@CShellChromeControls@@UEAAJPEAUIImmersiveApplication@@W4CHROME_CONTROLS_SOURCE@@@Z.c)
 *     ?InvokePrint@CShellChromeControls@@UEAAJPEAUIImmersiveApplication@@W4CHROME_CONTROLS_SOURCE@@@Z @ 0x180188650 (-InvokePrint@CShellChromeControls@@UEAAJPEAUIImmersiveApplication@@W4CHROME_CONTROLS_SOURCE@@@Z.c)
 *     ?InvokeSearch@CShellChromeControls@@UEAAJPEAUIImmersiveApplication@@W4CHROME_CONTROLS_SOURCE@@@Z @ 0x1801886D0 (-InvokeSearch@CShellChromeControls@@UEAAJPEAUIImmersiveApplication@@W4CHROME_CONTROLS_SOURCE@@@Z.c)
 *     ?InvokeSettings@CShellChromeControls@@UEAAJPEAUIImmersiveApplication@@W4CHROME_CONTROLS_SOURCE@@@Z @ 0x180188750 (-InvokeSettings@CShellChromeControls@@UEAAJPEAUIImmersiveApplication@@W4CHROME_CONTROLS_SOURCE@@.c)
 *     ?InvokeShare@CShellChromeControls@@UEAAJPEAUIImmersiveApplication@@W4CHROME_CONTROLS_SOURCE@@@Z @ 0x1801887D0 (-InvokeShare@CShellChromeControls@@UEAAJPEAUIImmersiveApplication@@W4CHROME_CONTROLS_SOURCE@@@Z.c)
 *     ?InvokeTapAndSend@CShellChromeControls@@UEAAJPEAUIImmersiveApplication@@W4CHROME_CONTROLS_SOURCE@@@Z @ 0x180188850 (-InvokeTapAndSend@CShellChromeControls@@UEAAJPEAUIImmersiveApplication@@W4CHROME_CONTROLS_SOURCE.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ @ 0x180009D78 (-InternalRelease@-$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x1800104F8 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?GetViewForApplication@ApplicationViewHelpers@@YAJPEAUIUnknown@@PEAUIImmersiveApplication@@PEAPEAUIApplicationView@@@Z @ 0x180017340 (-GetViewForApplication@ApplicationViewHelpers@@YAJPEAUIUnknown@@PEAUIImmersiveApplication@@PEAPE.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SiteUnk@CWRLObjectWithGITSite@@IEAA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ @ 0x180032A2C (-SiteUnk@CWRLObjectWithGITSite@@IEAA-AV-$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180039500 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$Make@VApplicationViewOperation@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VApplicationViewOperation@@@12@XZ @ 0x1801405E8 (--$Make@VApplicationViewOperation@@$$V@Details@WRL@Microsoft@@YA-AV-$ComPtr@VApplicationViewOper.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIApplicationViewOperation@@UIApplicationViewTabOperation@Tabs@ComposableShell@Internal@Windows@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1801430D0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIApp_ea_1801430D0.c)
 *     ??$Make@VApplicationViewTitlebarConfiguration@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VApplicationViewTitlebarConfiguration@@@12@XZ @ 0x180186848 (--$Make@VApplicationViewTitlebarConfiguration@@$$V@Details@WRL@Microsoft@@YA-AV-$ComPtr@VApplica.c)
 *     ?IsTabletMode@TabletModeHelpers@@YA_NXZ @ 0x1801888C4 (-IsTabletMode@TabletModeHelpers@@YA_NXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIApplicationViewTitlebarConfiguration@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180188910 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAp_ea_180188910.c)
 */

__int64 __fastcall CShellChromeControls::_CleanUpTitleBarState(CShellChromeControls *this, struct IUnknown *a2)
{
  IUnknown **v4; // rax
  HRESULT ViewForApplication; // esi
  unsigned __int64 v6; // r9
  __int64 v7; // rdx
  int v8; // eax
  enum _TABLETMODESTATE *v9; // rdx
  TabletModeHelpers *v10; // rcx
  struct IUnknown v11; // rax
  ULONG (__cdecl *Release)(IUnknown *__hidden); // rbx
  int v13; // eax
  HRESULT v14; // eax
  __int64 v15; // rdx
  IUnknown **v16; // rax
  struct IApplicationView **v17; // r9
  ApplicationViewOperation *v18; // rdi
  ApplicationViewTitlebarConfiguration *v19; // rbx
  __int64 v20; // rdx
  __int64 v21; // r9
  int v22; // eax
  volatile int *v23; // rdx
  volatile int *v24; // rdx
  void *v26; // [rsp+20h] [rbp-30h] BYREF
  IUnknown *punk; // [rsp+28h] [rbp-28h] BYREF
  void *ppvOut; // [rsp+30h] [rbp-20h] BYREF
  ApplicationViewTitlebarConfiguration *v29; // [rsp+38h] [rbp-18h] BYREF
  ApplicationViewOperation *v30; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]
  int v32; // [rsp+80h] [rbp+30h] BYREF
  __int64 v33; // [rsp+88h] [rbp+38h] BYREF

  ppvOut = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppvOut);
  v4 = (IUnknown **)CWRLObjectWithGITSite::SiteUnk((__int64)this, &v33);
  ViewForApplication = IUnknown_QueryService(
                         *v4,
                         (const GUID *const)&SID_FullScreenManager,
                         &GUID_f0093591_bfa3_471f_b9f0_f17f8a979c6d,
                         &ppvOut);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v33);
  if ( ViewForApplication >= 0 )
  {
    v8 = (*(__int64 (__fastcall **)(void *, struct IUnknown *, int *))(*(_QWORD *)ppvOut + 64LL))(ppvOut, a2, &v32);
    ViewForApplication = v8;
    if ( v8 < 0 )
    {
      v6 = (unsigned int)v8;
      v7 = 326LL;
      goto LABEL_5;
    }
    if ( v32 || TabletModeHelpers::IsTabletMode(v10, v9) )
    {
      v11.__vftable = a2->__vftable;
      punk = 0LL;
      Release = v11.__vftable[9].Release;
      Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)&punk);
      v13 = ((__int64 (__fastcall *)(struct IUnknown *, IUnknown **))Release)(a2, &punk);
      ViewForApplication = v13;
      if ( v13 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x14A,
          (int)"shell\\twinui\\chromecontrols\\lib\\chromecontrols.cpp",
          (const char *)(unsigned int)v13);
LABEL_31:
        Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)&punk);
        goto LABEL_34;
      }
      v26 = 0LL;
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v26);
      v14 = IUnknown_QueryService(
              punk,
              (const GUID *const)&SID_EdgeUi,
              &GUID_6e6c3c52_5a5e_4b4b_a0f8_7fe12621a93e,
              &v26);
      ViewForApplication = v14;
      if ( v14 < 0 )
      {
        v15 = 337LL;
LABEL_14:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v15,
          (int)"shell\\twinui\\chromecontrols\\lib\\chromecontrols.cpp",
          (const char *)(unsigned int)v14);
LABEL_30:
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v26);
        goto LABEL_31;
      }
      v14 = (*(__int64 (__fastcall **)(void *, __int64))(*(_QWORD *)v26 + 32LL))(v26, 4LL);
      ViewForApplication = v14;
      if ( v14 < 0 )
      {
        v15 = 338LL;
        goto LABEL_14;
      }
      v33 = 0LL;
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v33);
      v16 = (IUnknown **)CWRLObjectWithGITSite::SiteUnk((__int64)this, &v29);
      ViewForApplication = ApplicationViewHelpers::GetViewForApplication(
                             *v16,
                             a2,
                             (struct IImmersiveApplication *)&v33,
                             v17);
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v29);
      if ( ViewForApplication < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x155,
          (int)"shell\\twinui\\chromecontrols\\lib\\chromecontrols.cpp",
          (const char *)(unsigned int)ViewForApplication);
LABEL_29:
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v33);
        goto LABEL_30;
      }
      Microsoft::WRL::Details::Make<ApplicationViewOperation,>(&v30);
      Microsoft::WRL::Details::Make<ApplicationViewTitlebarConfiguration,>(&v29);
      v18 = v30;
      v19 = v29;
      if ( !v30 )
      {
        ViewForApplication = -2147024882;
        v20 = 345LL;
        v21 = 2147942414LL;
LABEL_25:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v20,
          (int)"shell\\twinui\\chromecontrols\\lib\\chromecontrols.cpp",
          (const char *)v21);
        if ( v19 )
          Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IApplicationViewTitlebarConfiguration,Microsoft::WRL::FtmBase>::Release(
            (__int64)v19,
            v24);
        if ( v18 )
          Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,IApplicationViewOperation,Windows::Internal::ComposableShell::Tabs::IApplicationViewTabOperation,Microsoft::WRL::FtmBase>::Release((__int64)v18);
        goto LABEL_29;
      }
      if ( !v29 )
      {
        ViewForApplication = -2147024882;
        v20 = 346LL;
        v21 = 2147942414LL;
        goto LABEL_25;
      }
      *((_WORD *)v29 + 24) = 1;
      if ( *((ApplicationViewTitlebarConfiguration **)v18 + 24) != v19 )
      {
        v29 = v19;
        Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v29);
        v29 = (ApplicationViewTitlebarConfiguration *)*((_QWORD *)v18 + 24);
        *((_QWORD *)v18 + 24) = v19;
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v29);
      }
      v22 = (*(__int64 (__fastcall **)(__int64, ApplicationViewOperation *))(*(_QWORD *)v33 + 320LL))(v33, v18);
      ViewForApplication = v22;
      if ( v22 < 0 )
      {
        v21 = (unsigned int)v22;
        v20 = 351LL;
        goto LABEL_25;
      }
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IApplicationViewTitlebarConfiguration,Microsoft::WRL::FtmBase>::Release(
        (__int64)v19,
        v23);
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,IApplicationViewOperation,Windows::Internal::ComposableShell::Tabs::IApplicationViewTabOperation,Microsoft::WRL::FtmBase>::Release((__int64)v18);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v33);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v26);
      Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)&punk);
    }
    ViewForApplication = 0;
    goto LABEL_34;
  }
  v6 = (unsigned int)ViewForApplication;
  v7 = 323LL;
LABEL_5:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v7,
    (int)"shell\\twinui\\chromecontrols\\lib\\chromecontrols.cpp",
    (const char *)v6);
LABEL_34:
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppvOut);
  return (unsigned int)ViewForApplication;
}

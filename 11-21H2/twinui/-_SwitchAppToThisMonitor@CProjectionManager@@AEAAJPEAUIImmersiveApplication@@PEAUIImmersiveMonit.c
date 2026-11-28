/*
 * XREFs of ?_SwitchAppToThisMonitor@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@PEAUIImmersiveMonitor@@_N@Z @ 0x1803564B8
 * Callers:
 *     ?_DoStartProjecting@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@0PEAUIImmersiveMonitor@@PEBGW4GlomFlags@1@3PEAUIProjectionContext@@@Z @ 0x180354590 (-_DoStartProjecting@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@0PEAUIImmersiveMonitor@@.c)
 *     ?_DoStopProjecting@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@0W4StopProjectionReason@1@@Z @ 0x180354FA0 (-_DoStopProjecting@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@0W4StopProjectionReason@1.c)
 *     ?_DoSwapDisplays@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@0PEAUIImmersiveMonitor@@W4GlomFlags@1@2@Z @ 0x18035529C (-_DoSwapDisplays@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@0PEAUIImmersiveMonitor@@W4G.c)
 *     ?_MoveToNextMonitor@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@PEAUIImmersiveMonitor@@_N@Z @ 0x1803560B8 (-_MoveToNextMonitor@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@PEAUIImmersiveMonitor@@_.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ @ 0x180009D78 (-InternalRelease@-$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetViewForApplication@ApplicationViewHelpers@@YAJPEAUIUnknown@@PEAUIImmersiveApplication@@PEAPEAUIApplicationView@@@Z @ 0x180017340 (-GetViewForApplication@ApplicationViewHelpers@@YAJPEAUIUnknown@@PEAUIImmersiveApplication@@PEAPE.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SiteUnk@CWRLObjectWithGITSite@@IEAA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ @ 0x180032A2C (-SiteUnk@CWRLObjectWithGITSite@@IEAA-AV-$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ.c)
 *     ?TraceDbgMsg_@ProjectionManagerTelemetry@@QEAAXPEBGZZ @ 0x180037AE8 (-TraceDbgMsg_@ProjectionManagerTelemetry@@QEAAXPEBGZZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180039500 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?IsEnabled@ProjectionManagerTelemetry@@SA_NE_K@Z @ 0x18004ACE8 (-IsEnabled@ProjectionManagerTelemetry@@SA_NE_K@Z.c)
 *     ?get@?$static_lazy@VProjectionManagerTelemetry@@@details@wil@@QEAAPEAVProjectionManagerTelemetry@@P6AXXZ@Z @ 0x18004AD0C (-get@-$static_lazy@VProjectionManagerTelemetry@@@details@wil@@QEAAPEAVProjectionManagerTelemetry.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ?InternalRelease@?$ComPtr@VCCommonApplicationViewPosition@@@WRL@Microsoft@@IEAAKXZ @ 0x180142834 (-InternalRelease@-$ComPtr@VCCommonApplicationViewPosition@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$MakeAndInitialize@VCCommonApplicationViewPosition@@V1@AEAUtagRECT@@@Details@WRL@Microsoft@@YAJPEAPEAVCCommonApplicationViewPosition@@AEAUtagRECT@@@Z @ 0x180350084 (--$MakeAndInitialize@VCCommonApplicationViewPosition@@V1@AEAUtagRECT@@@Details@WRL@Microsoft@@YA.c)
 *     ?_IsFullScreen@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@PEAH@Z @ 0x180355DA4 (-_IsFullScreen@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@PEAH@Z.c)
 *     ?_ShowFullScreenView@CProjectionManager@@AEAAJPEAUIApplicationView@@PEAUIImmersiveMonitor@@@Z @ 0x1803563F0 (-_ShowFullScreenView@CProjectionManager@@AEAAJPEAUIApplicationView@@PEAUIImmersiveMonitor@@@Z.c)
 */

__int64 __fastcall CProjectionManager::_SwitchAppToThisMonitor(
        CProjectionManager *this,
        struct IUnknown *a2,
        struct IImmersiveMonitor *a3,
        char a4)
{
  char *v7; // r15
  IUnknown **v8; // rax
  struct IApplicationView **v9; // r9
  HRESULT ViewForApplication; // ebx
  struct IImmersiveMonitor *v11; // rbx
  __int64 (__fastcall *v12)(struct IImmersiveMonitor *, GUID *, void **); // rdi
  int v13; // eax
  __int64 v14; // rdx
  struct IUnknown v15; // rax
  ULONG (__cdecl *v16)(IUnknown *__hidden); // rbx
  int v17; // eax
  __int64 v18; // rdx
  int v19; // ebx
  signed int v20; // edx
  int v21; // r11d
  signed int v22; // ecx
  int v23; // eax
  int v24; // eax
  int v25; // eax
  IUnknown **v26; // rax
  unsigned __int64 v27; // r9
  __int64 v28; // rdx
  int v29; // eax
  __int64 v30; // rcx
  char *v31; // rdi
  IUnknown **v32; // rax
  IUnknown **v33; // rax
  struct IApplicationView **v34; // r9
  unsigned __int64 v35; // r9
  __int64 v36; // rdx
  int v37; // eax
  struct IUnknown v38; // rax
  ULONG (__cdecl *Release)(IUnknown *__hidden); // rbx
  int v40; // eax
  CProjectionManager *v41; // rcx
  __int64 v42; // rdx
  __int64 v44; // rcx
  ProjectionManagerTelemetry *v45; // rax
  struct IApplicationView *v46; // [rsp+30h] [rbp-49h] BYREF
  void *v47; // [rsp+38h] [rbp-41h] BYREF
  struct IImmersiveMonitor *v48; // [rsp+40h] [rbp-39h] BYREF
  void *ppvOut; // [rsp+48h] [rbp-31h] BYREF
  __int64 v50; // [rsp+50h] [rbp-29h] BYREF
  int v51; // [rsp+58h] [rbp-21h] BYREF
  __int128 v52; // [rsp+60h] [rbp-19h] BYREF
  int v53; // [rsp+70h] [rbp-9h] BYREF
  int v54; // [rsp+74h] [rbp-5h]
  int v55; // [rsp+78h] [rbp-1h]
  int v56; // [rsp+7Ch] [rbp+3h]
  int v57; // [rsp+80h] [rbp+7h] BYREF
  int v58; // [rsp+84h] [rbp+Bh]
  int v59; // [rsp+88h] [rbp+Fh]
  int v60; // [rsp+8Ch] [rbp+13h]
  int v61; // [rsp+90h] [rbp+17h] BYREF
  int v62; // [rsp+94h] [rbp+1Bh]
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]

  if ( a4 || (int)CProjectionManager::_IsFullScreen(this, (struct IImmersiveApplication *)a2, &v51) >= 0 && v51 )
  {
    v47 = 0LL;
    Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)&v47);
    v31 = (char *)this + 32;
    v32 = (IUnknown **)CWRLObjectWithGITSite::SiteUnk((__int64)this + 32, &v52);
    ViewForApplication = IUnknown_QueryService(
                           *v32,
                           &GUID_ff62716a_0bd0_4105_a6ec_83b09d864267,
                           &GUID_ff62716a_0bd0_4105_a6ec_83b09d864267,
                           &v47);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v52);
    if ( ViewForApplication < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x554,
        (int)"shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp",
        (const char *)(unsigned int)ViewForApplication);
LABEL_64:
      Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)&v47);
      return (unsigned int)ViewForApplication;
    }
    v46 = 0LL;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v46);
    v33 = (IUnknown **)CWRLObjectWithGITSite::SiteUnk((__int64)v31, &v52);
    ViewForApplication = ApplicationViewHelpers::GetViewForApplication(
                           *v33,
                           a2,
                           (struct IImmersiveApplication *)&v46,
                           v34);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v52);
    if ( ViewForApplication >= 0 )
    {
      v37 = (*(__int64 (__fastcall **)(void *, struct IApplicationView *, _QWORD, struct IImmersiveMonitor *, int))(*(_QWORD *)v47 + 72LL))(
              v47,
              v46,
              0LL,
              a3,
              3);
      ViewForApplication = v37;
      if ( v37 >= 0 )
      {
        v38.__vftable = a2->__vftable;
        v48 = 0LL;
        Release = v38.__vftable[9].Release;
        Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)&v48);
        v40 = ((__int64 (__fastcall *)(struct IUnknown *, struct IImmersiveMonitor **))Release)(a2, &v48);
        ViewForApplication = v40;
        if ( v40 >= 0 )
        {
          v40 = CProjectionManager::_ShowFullScreenView(v41, v46, (IUnknown *)v48);
          ViewForApplication = v40;
          if ( v40 >= 0 )
          {
            Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)&v48);
            Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v46);
            Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)&v47);
            goto LABEL_67;
          }
          v42 = 1383LL;
        }
        else
        {
          v42 = 1377LL;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v42,
          (int)"shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp",
          (const char *)(unsigned int)v40);
        Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)&v48);
        goto LABEL_63;
      }
      v35 = (unsigned int)v37;
      v36 = 1371LL;
    }
    else
    {
      v35 = (unsigned int)ViewForApplication;
      v36 = 1367LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v36,
      (int)"shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp",
      (const char *)v35);
LABEL_63:
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v46);
    goto LABEL_64;
  }
  v48 = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v48);
  v7 = (char *)this + 32;
  v8 = (IUnknown **)CWRLObjectWithGITSite::SiteUnk((__int64)this + 32, &v46);
  ViewForApplication = ApplicationViewHelpers::GetViewForApplication(*v8, a2, (struct IImmersiveApplication *)&v48, v9);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v46);
  if ( ViewForApplication < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x56F,
      (int)"shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp",
      (const char *)(unsigned int)ViewForApplication);
LABEL_49:
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v48);
    return (unsigned int)ViewForApplication;
  }
  v11 = v48;
  v47 = 0LL;
  v12 = *(__int64 (__fastcall **)(struct IImmersiveMonitor *, GUID *, void **))(*(_QWORD *)v48 + 104LL);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v47);
  v13 = v12(v11, &GUID_f9b8d4b3_64da_447c_b1ba_68861510eed6, &v47);
  ViewForApplication = v13;
  if ( v13 < 0 )
  {
    v14 = 1393LL;
LABEL_10:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v14,
      (int)"shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp",
      (const char *)(unsigned int)v13);
LABEL_48:
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v47);
    goto LABEL_49;
  }
  v13 = (*(__int64 (__fastcall **)(void *, int *))(*(_QWORD *)v47 + 24LL))(v47, &v53);
  ViewForApplication = v13;
  if ( v13 < 0 )
  {
    v14 = 1397LL;
    goto LABEL_10;
  }
  v15.__vftable = a2->__vftable;
  v50 = 0LL;
  v16 = v15.__vftable[9].Release;
  Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(&v50);
  v17 = ((__int64 (__fastcall *)(struct IUnknown *, __int64 *))v16)(a2, &v50);
  ViewForApplication = v17;
  if ( v17 < 0 )
  {
    v18 = 1399LL;
LABEL_17:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v18,
      (int)"shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp",
      (const char *)(unsigned int)v17);
LABEL_47:
    Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(&v50);
    goto LABEL_48;
  }
  v17 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v50 + 88LL))(v50, &v61);
  ViewForApplication = v17;
  if ( v17 < 0 )
  {
    v18 = 1401LL;
    goto LABEL_17;
  }
  v17 = (*(__int64 (__fastcall **)(struct IImmersiveMonitor *, int *))(*(_QWORD *)a3 + 88LL))(a3, &v57);
  ViewForApplication = v17;
  if ( v17 < 0 )
  {
    v18 = 1404LL;
    goto LABEL_17;
  }
  v19 = v55 - v53;
  v20 = v57 + v53 - v61;
  v21 = v56 - v54;
  v22 = v58 + v54 - v62;
  *(_QWORD *)&v52 = __PAIR64__(v22, v20);
  DWORD2(v52) = v55 + v57 - v61;
  HIDWORD(v52) = v56 + v58 - v62;
  if ( SDWORD2(v52) > v59 )
  {
    DWORD2(v52) = v59;
    v20 = v59 - v19;
    if ( v57 > v59 - v19 )
      v20 = v57;
    LODWORD(v52) = v20;
  }
  if ( v20 < v57 )
  {
    v23 = v19 + v57;
    LODWORD(v52) = v57;
    if ( v59 < v19 + v57 )
      v23 = v59;
    DWORD2(v52) = v23;
  }
  if ( v56 + v58 - v62 > v60 )
  {
    HIDWORD(v52) = v60;
    v22 = v60 - v21;
    if ( v58 > v60 - v21 )
      v22 = v58;
    DWORD1(v52) = v22;
  }
  if ( v22 < v58 )
  {
    v24 = v21 + v58;
    DWORD1(v52) = v58;
    if ( v60 < v21 + v58 )
      v24 = v60;
    HIDWORD(v52) = v24;
  }
  v46 = 0LL;
  Microsoft::WRL::ComPtr<CCommonApplicationViewPosition>::InternalRelease((__int64 *)&v46);
  v25 = Microsoft::WRL::Details::MakeAndInitialize<CCommonApplicationViewPosition,CCommonApplicationViewPosition,tagRECT &>(
          &v46,
          &v52);
  ViewForApplication = v25;
  if ( v25 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x59E,
      (int)"shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp",
      (const char *)(unsigned int)v25);
LABEL_46:
    Microsoft::WRL::ComPtr<CCommonApplicationViewPosition>::InternalRelease((__int64 *)&v46);
    goto LABEL_47;
  }
  ppvOut = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppvOut);
  v26 = (IUnknown **)CWRLObjectWithGITSite::SiteUnk((__int64)v7, &v52);
  ViewForApplication = IUnknown_QueryService(
                         *v26,
                         &IID_IImmersiveApplicationManager,
                         &GUID_9886efb0_afb3_4a35_b381_329935b32d5a,
                         &ppvOut);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v52);
  if ( ViewForApplication < 0 )
  {
    v27 = (unsigned int)ViewForApplication;
    v28 = 1441LL;
LABEL_45:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v28,
      (int)"shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp",
      (const char *)v27);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppvOut);
    goto LABEL_46;
  }
  v29 = (*(__int64 (__fastcall **)(void *, struct IUnknown *, struct IApplicationView *, _QWORD))(*(_QWORD *)ppvOut
                                                                                                + 24LL))(
          ppvOut,
          a2,
          v46,
          0LL);
  ViewForApplication = v29;
  if ( v29 < 0 )
  {
    v28 = 1444LL;
LABEL_44:
    v27 = (unsigned int)v29;
    goto LABEL_45;
  }
  v29 = ((__int64 (__fastcall *)(struct IUnknown *, struct IImmersiveMonitor *, _QWORD))a2->__vftable[9].AddRef)(
          a2,
          a3,
          0LL);
  ViewForApplication = v29;
  if ( v29 < 0 )
  {
    v28 = 1447LL;
    goto LABEL_44;
  }
  v29 = (*(__int64 (__fastcall **)(void *, struct IUnknown *, struct IApplicationView *, __int64))(*(_QWORD *)ppvOut
                                                                                                 + 24LL))(
          ppvOut,
          a2,
          v46,
          1LL);
  ViewForApplication = v29;
  if ( v29 < 0 )
  {
    v28 = 1449LL;
    goto LABEL_44;
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppvOut);
  Microsoft::WRL::ComPtr<CCommonApplicationViewPosition>::InternalRelease((__int64 *)&v46);
  Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(&v50);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v47);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v48);
LABEL_67:
  if ( ProjectionManagerTelemetry::IsEnabled(v30) )
  {
    v45 = (ProjectionManagerTelemetry *)wil::details::static_lazy<ProjectionManagerTelemetry>::get(
                                          v44,
                                          _lambda_a51e1503973a49f82e89838d18921ef3_::_lambda_invoker_cdecl_);
    ProjectionManagerTelemetry::TraceDbgMsg_(v45, L"CProjectionManager::_SwitchAppToThisMonitor returned S_OK");
  }
  return 0LL;
}

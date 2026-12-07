/*
 * XREFs of ?_SwitchAppToThisMonitor@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@PEAUIImmersiveMonitor@@_N@Z
 * Callers:
 *     ?_DoStartProjecting@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@0PEAUIImmersiveMonitor@@PEBGW4GlomFlags@1@3PEAUIProjectionContext@@@Z
 *     ?_DoStopProjecting@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@0W4StopProjectionReason@1@@Z
 *     ?_DoSwapDisplays@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@0PEAUIImmersiveMonitor@@W4GlomFlags@1@2@Z
 *     ?_MoveToNextMonitor@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@PEAUIImmersiveMonitor@@_N@Z
 * Callees:
 *     ??$MakeAndInitialize@VCCommonApplicationViewPosition@@V1@AEAUtagRECT@@@Details@WRL@Microsoft@@YAJPEAPEAVCCommonApplicationViewPosition@@AEAUtagRECT@@@Z
 *     ?_IsFullScreen@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@PEAH@Z
 *     ?_ShowFullScreenView@CProjectionManager@@AEAAJPEAUIApplicationView@@PEAUIImmersiveMonitor@@@Z
 *     ?get@?$static_lazy@VProjectionManagerTelemetry@@@details@wil@@QEAAPEAVProjectionManagerTelemetry@@P6AXXZ@Z
 *     ?GetViewForApplication@ApplicationViewHelpers@@YAJPEAUIUnknown@@PEAUIImmersiveApplication@@PEAPEAUIApplicationView@@@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@VCCommonApplicationViewPosition@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsEnabled@ProjectionManagerTelemetry@@SA_NE_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SiteUnk@CWRLObjectWithGITSite@@IEAA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ
 *     ?TraceDbgMsg_@ProjectionManagerTelemetry@@QEAAXPEBGZZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CProjectionManager::_SwitchAppToThisMonitor(
        CProjectionManager *this,
        struct IUnknown *a2,
        struct IImmersiveMonitor *a3,
        char a4)
{
  char *v7; // r15
  __int64 *v8; // rax
  struct IApplicationView **v9; // r9
  HRESULT ViewForApplication; // ebx
  void *v11; // rbx
  __int64 (__fastcall *v12)(void *, GUID *, __int64 *); // rdi
  int v13; // eax
  __int64 v14; // rdx
  struct IUnknown v15; // rax
  ULONG (__cdecl *v16)(IUnknown *); // rbx
  int v17; // eax
  __int64 v18; // rdx
  int v19; // ebx
  signed int v20; // edx
  int v21; // r11d
  signed int v22; // ecx
  int v23; // eax
  int v24; // eax
  int v25; // eax
  __int64 *v26; // rax
  unsigned __int64 v27; // r9
  __int64 v28; // rdx
  int v29; // eax
  __int64 v30; // rcx
  char *v31; // rdi
  __int64 *v32; // rax
  __int64 *v33; // rax
  struct IApplicationView **v34; // r9
  unsigned __int64 v35; // r9
  __int64 v36; // rdx
  int v37; // eax
  struct IUnknown v38; // rax
  ULONG (__cdecl *Release)(IUnknown *); // rbx
  int v40; // eax
  CProjectionManager *v41; // rcx
  __int64 v42; // rdx
  __int64 v44; // rcx
  ProjectionManagerTelemetry *v45; // rax
  struct IImmersiveMonitor *v46; // [rsp+30h] [rbp-49h] BYREF
  void *ppvOut; // [rsp+38h] [rbp-41h] BYREF
  __int64 v48; // [rsp+40h] [rbp-39h] BYREF
  __int64 v49; // [rsp+48h] [rbp-31h] BYREF
  void *v50; // [rsp+50h] [rbp-29h] BYREF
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
    v50 = 0LL;
    Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)&v50);
    v31 = (char *)this + 32;
    v32 = CWRLObjectWithGITSite::SiteUnk((__int64)this + 32, (__int64 *)&v52);
    ViewForApplication = IUnknown_QueryService(
                           (IUnknown *)*v32,
                           &GUID_ff62716a_0bd0_4105_a6ec_83b09d864267,
                           &GUID_ff62716a_0bd0_4105_a6ec_83b09d864267,
                           &v50);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v52);
    if ( ViewForApplication < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1363LL,
        (__int64)"shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp",
        (const char *)(unsigned int)ViewForApplication);
LABEL_64:
      Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)&v50);
      return (unsigned int)ViewForApplication;
    }
    ppvOut = 0LL;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppvOut);
    v33 = CWRLObjectWithGITSite::SiteUnk((__int64)v31, (__int64 *)&v52);
    ViewForApplication = ApplicationViewHelpers::GetViewForApplication(
                           (IUnknown *)*v33,
                           a2,
                           (struct IImmersiveApplication *)&ppvOut,
                           v34);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v52);
    if ( ViewForApplication >= 0 )
    {
      v37 = (*(__int64 (__fastcall **)(void *, void *, _QWORD, struct IImmersiveMonitor *, int))(*(_QWORD *)v50 + 72LL))(
              v50,
              ppvOut,
              0LL,
              a3,
              3);
      ViewForApplication = v37;
      if ( v37 >= 0 )
      {
        v38.lpVtbl = a2->lpVtbl;
        v46 = 0LL;
        Release = v38.lpVtbl[9].Release;
        Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)&v46);
        v40 = ((__int64 (__fastcall *)(struct IUnknown *, struct IImmersiveMonitor **))Release)(a2, &v46);
        ViewForApplication = v40;
        if ( v40 >= 0 )
        {
          v40 = CProjectionManager::_ShowFullScreenView(v41, (struct IApplicationView *)ppvOut, (IUnknown *)v46);
          ViewForApplication = v40;
          if ( v40 >= 0 )
          {
            Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)&v46);
            Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppvOut);
            Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)&v50);
            goto LABEL_67;
          }
          v42 = 1382LL;
        }
        else
        {
          v42 = 1376LL;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v42,
          (__int64)"shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp",
          (const char *)(unsigned int)v40);
        Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)&v46);
        goto LABEL_63;
      }
      v35 = (unsigned int)v37;
      v36 = 1370LL;
    }
    else
    {
      v35 = (unsigned int)ViewForApplication;
      v36 = 1366LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v36,
      (__int64)"shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp",
      (const char *)v35);
LABEL_63:
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppvOut);
    goto LABEL_64;
  }
  v50 = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v50);
  v7 = (char *)this + 32;
  v8 = CWRLObjectWithGITSite::SiteUnk((__int64)this + 32, (__int64 *)&v46);
  ViewForApplication = ApplicationViewHelpers::GetViewForApplication(
                         (IUnknown *)*v8,
                         a2,
                         (struct IImmersiveApplication *)&v50,
                         v9);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v46);
  if ( ViewForApplication < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1390LL,
      (__int64)"shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp",
      (const char *)(unsigned int)ViewForApplication);
LABEL_49:
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v50);
    return (unsigned int)ViewForApplication;
  }
  v11 = v50;
  v48 = 0LL;
  v12 = *(__int64 (__fastcall **)(void *, GUID *, __int64 *))(*(_QWORD *)v50 + 104LL);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v48);
  v13 = v12(v11, &GUID_f9b8d4b3_64da_447c_b1ba_68861510eed6, &v48);
  ViewForApplication = v13;
  if ( v13 < 0 )
  {
    v14 = 1392LL;
LABEL_8:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v14,
      (__int64)"shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp",
      (const char *)(unsigned int)v13);
LABEL_48:
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v48);
    goto LABEL_49;
  }
  v13 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v48 + 24LL))(v48, &v53);
  ViewForApplication = v13;
  if ( v13 < 0 )
  {
    v14 = 1396LL;
    goto LABEL_8;
  }
  v15.lpVtbl = a2->lpVtbl;
  v49 = 0LL;
  v16 = v15.lpVtbl[9].Release;
  Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(&v49);
  v17 = ((__int64 (__fastcall *)(struct IUnknown *, __int64 *))v16)(a2, &v49);
  ViewForApplication = v17;
  if ( v17 < 0 )
  {
    v18 = 1398LL;
LABEL_13:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v18,
      (__int64)"shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp",
      (const char *)(unsigned int)v17);
LABEL_47:
    Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(&v49);
    goto LABEL_48;
  }
  v17 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v49 + 88LL))(v49, &v61);
  ViewForApplication = v17;
  if ( v17 < 0 )
  {
    v18 = 1400LL;
    goto LABEL_13;
  }
  v17 = (*(__int64 (__fastcall **)(struct IImmersiveMonitor *, int *))(*(_QWORD *)a3 + 88LL))(a3, &v57);
  ViewForApplication = v17;
  if ( v17 < 0 )
  {
    v18 = 1403LL;
    goto LABEL_13;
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
    {
      v20 = v57;
    }
    LODWORD(v52) = v20;
  }
  if ( v20 < v57 )
  {
    v23 = v19 + v57;
    LODWORD(v52) = v57;
    if ( v59 < v19 + v57 )
    {
      v23 = v59;
    }
    DWORD2(v52) = v23;
  }
  if ( v56 + v58 - v62 > v60 )
  {
    HIDWORD(v52) = v60;
    v22 = v60 - v21;
    if ( v58 > v60 - v21 )
    {
      v22 = v58;
    }
    DWORD1(v52) = v22;
  }
  if ( v22 < v58 )
  {
    v24 = v21 + v58;
    DWORD1(v52) = v58;
    if ( v60 < v21 + v58 )
    {
      v24 = v60;
    }
    HIDWORD(v52) = v24;
  }
  v46 = 0LL;
  Microsoft::WRL::ComPtr<CCommonApplicationViewPosition>::InternalRelease((volatile int **)&v46);
  v25 = Microsoft::WRL::Details::MakeAndInitialize<CCommonApplicationViewPosition,CCommonApplicationViewPosition,tagRECT &>(
          &v46,
          &v52);
  ViewForApplication = v25;
  if ( v25 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1437LL,
      (__int64)"shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp",
      (const char *)(unsigned int)v25);
LABEL_46:
    Microsoft::WRL::ComPtr<CCommonApplicationViewPosition>::InternalRelease((volatile int **)&v46);
    goto LABEL_47;
  }
  ppvOut = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppvOut);
  v26 = CWRLObjectWithGITSite::SiteUnk((__int64)v7, (__int64 *)&v52);
  ViewForApplication = IUnknown_QueryService(
                         (IUnknown *)*v26,
                         &IID_IImmersiveApplicationManager,
                         &GUID_9886efb0_afb3_4a35_b381_329935b32d5a,
                         &ppvOut);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v52);
  if ( ViewForApplication < 0 )
  {
    v27 = (unsigned int)ViewForApplication;
    v28 = 1440LL;
LABEL_45:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v28,
      (__int64)"shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp",
      (const char *)v27);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppvOut);
    goto LABEL_46;
  }
  v29 = (*(__int64 (__fastcall **)(void *, struct IUnknown *, struct IImmersiveMonitor *, _QWORD))(*(_QWORD *)ppvOut
                                                                                                 + 24LL))(
          ppvOut,
          a2,
          v46,
          0LL);
  ViewForApplication = v29;
  if ( v29 < 0 )
  {
    v28 = 1443LL;
LABEL_44:
    v27 = (unsigned int)v29;
    goto LABEL_45;
  }
  v29 = ((__int64 (__fastcall *)(struct IUnknown *, struct IImmersiveMonitor *, _QWORD))a2->lpVtbl[9].AddRef)(
          a2,
          a3,
          0LL);
  ViewForApplication = v29;
  if ( v29 < 0 )
  {
    v28 = 1446LL;
    goto LABEL_44;
  }
  v29 = (*(__int64 (__fastcall **)(void *, struct IUnknown *, struct IImmersiveMonitor *, __int64))(*(_QWORD *)ppvOut
                                                                                                  + 24LL))(
          ppvOut,
          a2,
          v46,
          1LL);
  ViewForApplication = v29;
  if ( v29 < 0 )
  {
    v28 = 1448LL;
    goto LABEL_44;
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppvOut);
  Microsoft::WRL::ComPtr<CCommonApplicationViewPosition>::InternalRelease((volatile int **)&v46);
  Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(&v49);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v48);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v50);
LABEL_67:
  if ( ProjectionManagerTelemetry::IsEnabled(v30) )
  {
    v45 = (ProjectionManagerTelemetry *)wil::details::static_lazy<ProjectionManagerTelemetry>::get(
                                          v44,
                                          (void (__cdecl *)())_lambda_a51e1503973a49f82e89838d18921ef3_::_lambda_invoker_cdecl_);
    ProjectionManagerTelemetry::TraceDbgMsg_(v45, L"CProjectionManager::_SwitchAppToThisMonitor returned S_OK");
  }
  return 0LL;
}

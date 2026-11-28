/*
 * XREFs of ?_ValidateWindowsForProjectionTask@CProjectionManager@@AEAAJW4PROJECTION_TASK_TYPE@@PEAUHWND__@@1PEAPEAUIImmersiveApplication@@2PEAW4GlomFlags@1@3@Z @ 0x18034F8DC
 * Callers:
 *     ?_DoProjectionTask@CProjectionManager@@AEAAJW4PROJECTION_TASK_TYPE@@PEAUHWND__@@1PEBG2@Z @ 0x18034CCA0 (-_DoProjectionTask@CProjectionManager@@AEAAJW4PROJECTION_TASK_TYPE@@PEAUHWND__@@1PEBG2@Z.c)
 * Callees:
 *     ??0?$ActivityBase@VProjectionManagerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18000D110 (--0-$ActivityBase@VProjectionManagerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0Is.c)
 *     ?Stop@?$ActivityBase@VProjectionManagerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18000D530 (-Stop@-$ActivityBase@VProjectionManagerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param.c)
 *     ?IsProjectedView@CProjectingAppList@@QEAA_NPEAUIImmersiveApplication@@@Z @ 0x18000D634 (-IsProjectedView@CProjectingAppList@@QEAA_NPEAUIImmersiveApplication@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?IsEnabled@ProjectionManagerTelemetry@@SA_NE_K@Z @ 0x18003EC80 (-IsEnabled@ProjectionManagerTelemetry@@SA_NE_K@Z.c)
 *     ?get@?$static_lazy@VProjectionManagerTelemetry@@@details@wil@@QEAAPEAVProjectionManagerTelemetry@@P6AXXZ@Z @ 0x18003ECC0 (-get@-$static_lazy@VProjectionManagerTelemetry@@@details@wil@@QEAAPEAVProjectionManagerTelemetry.c)
 *     ?TraceDbgMsg_@ProjectionManagerTelemetry@@QEAAXPEBGZZ @ 0x180042514 (-TraceDbgMsg_@ProjectionManagerTelemetry@@QEAAXPEBGZZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007FBA0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x18009A530 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$IsDesktopAnchor@AEA_N@_ValidateWindowsForProjectionTaskActivity@ProjectionManagerTelemetry@@QEAAXAEA_N@Z @ 0x180348C24 (--$IsDesktopAnchor@AEA_N@_ValidateWindowsForProjectionTaskActivity@ProjectionManagerTelemetry@@Q.c)
 *     ??$TraceDbgMsg@AEAY0EI@$$CBGAEAPEAUHWND__@@@ProjectionManagerTelemetry@@SAXAEAY0EI@$$CBGAEAPEAUHWND__@@@Z @ 0x1803491AC (--$TraceDbgMsg@AEAY0EI@$$CBGAEAPEAUHWND__@@@ProjectionManagerTelemetry@@SAXAEAY0EI@$$CBGAEAPEAUH.c)
 *     ??$TraceDbgMsg@AEAY0FD@$$CBG@ProjectionManagerTelemetry@@SAXAEAY0FD@$$CBG@Z @ 0x18034922C (--$TraceDbgMsg@AEAY0FD@$$CBG@ProjectionManagerTelemetry@@SAXAEAY0FD@$$CBG@Z.c)
 *     ??$TraceDbgMsg@AEAY0FE@$$CBGAEAPEAUHWND__@@@ProjectionManagerTelemetry@@SAXAEAY0FE@$$CBGAEAPEAUHWND__@@@Z @ 0x180349264 (--$TraceDbgMsg@AEAY0FE@$$CBGAEAPEAUHWND__@@@ProjectionManagerTelemetry@@SAXAEAY0FE@$$CBGAEAPEAUH.c)
 *     ??1_ValidateWindowsForProjectionTaskActivity@ProjectionManagerTelemetry@@QEAA@XZ @ 0x180349B78 (--1_ValidateWindowsForProjectionTaskActivity@ProjectionManagerTelemetry@@QEAA@XZ.c)
 *     ?StartActivity@_ValidateWindowsForProjectionTaskActivity@ProjectionManagerTelemetry@@QEAAXIPEAUHWND__@@0@Z @ 0x18034BB2C (-StartActivity@_ValidateWindowsForProjectionTaskActivity@ProjectionManagerTelemetry@@QEAAXIPEAUH.c)
 *     ?_CalculateGlomFlags@CProjectionManager@@AEAAJPEAUHWND__@@PEAPEAUIImmersiveApplication@@PEAW4GlomFlags@1@@Z @ 0x18034CA9C (-_CalculateGlomFlags@CProjectionManager@@AEAAJPEAUHWND__@@PEAPEAUIImmersiveApplication@@PEAW4Glo.c)
 *     ?ShouldAppBeAllowedToPerformPrivilegedOperationBasedOnForeground@ApiPolicyChecker@CallerIdentity@@YAJPEBG@Z @ 0x180411028 (-ShouldAppBeAllowedToPerformPrivilegedOperationBasedOnForeground@ApiPolicyChecker@CallerIdentity.c)
 *     ?GetProcessTypeFromWindow@CallerIdentity@@YAJPEAUHWND__@@PEAW4PROCESS_UICONTEXT@@@Z @ 0x180411E10 (-GetProcessTypeFromWindow@CallerIdentity@@YAJPEAUHWND__@@PEAW4PROCESS_UICONTEXT@@@Z.c)
 */

__int64 __fastcall CProjectionManager::_ValidateWindowsForProjectionTask(
        __int64 a1,
        int a2,
        HWND a3,
        CallerIdentity *a4,
        struct IImmersiveApplication **a5,
        struct IImmersiveApplication **a6,
        unsigned int *a7,
        unsigned int *a8)
{
  struct IImmersiveApplication *v12; // rdi
  bool v13; // si
  unsigned int v14; // r14d
  enum PROCESS_UICONTEXT *v15; // r8
  __int64 v16; // rcx
  signed int ShouldAppBeAllowedToPerformPrivilegedOperationBasedOnForeground; // ebx
  _QWORD *v18; // rdx
  unsigned __int16 *v19; // rcx
  unsigned int v20; // r15d
  int v21; // esi
  __int64 v22; // rcx
  ProjectionManagerTelemetry *v23; // rax
  __int64 (__fastcall *v24)(struct IImmersiveApplication *, struct IUnknown **); // rbx
  const unsigned __int16 *v25; // rdx
  __int64 v26; // rcx
  struct IUnknown *v27; // rsi
  __int64 v28; // rcx
  ProjectionManagerTelemetry *v29; // rax
  struct IUnknown *v30; // rbx
  __int64 v31; // rcx
  ProjectionManagerTelemetry *v32; // rax
  struct IImmersiveApplication *v33; // rsi
  _QWORD *v34; // rdx
  unsigned __int16 *v35; // rcx
  __int64 v36; // rcx
  __int64 v37; // rcx
  ProjectionManagerTelemetry *v38; // rax
  __int64 v39; // rcx
  ProjectionManagerTelemetry *v40; // rax
  __int64 v41; // rcx
  ProjectionManagerTelemetry *v42; // rax
  char v44[8]; // [rsp+20h] [rbp-E0h] BYREF
  struct IImmersiveApplication *v45; // [rsp+28h] [rbp-D8h] BYREF
  unsigned int v46; // [rsp+30h] [rbp-D0h] BYREF
  unsigned int v47; // [rsp+34h] [rbp-CCh] BYREF
  int v48; // [rsp+38h] [rbp-C8h]
  struct IImmersiveApplication *v49; // [rsp+40h] [rbp-C0h] BYREF
  HWND__ v50; // [rsp+48h] [rbp-B8h] BYREF
  HWND v51; // [rsp+50h] [rbp-B0h] BYREF
  struct IUnknown *v52; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v53; // [rsp+60h] [rbp-A0h]
  __int64 v54; // [rsp+68h] [rbp-98h]
  CallerIdentity *v55; // [rsp+70h] [rbp-90h] BYREF
  HWND v56; // [rsp+78h] [rbp-88h] BYREF
  unsigned int *v57; // [rsp+80h] [rbp-80h]
  struct IImmersiveApplication **v58; // [rsp+88h] [rbp-78h]
  struct IImmersiveApplication **v59; // [rsp+90h] [rbp-70h]
  unsigned int *v60; // [rsp+98h] [rbp-68h]
  _QWORD v61[40]; // [rsp+A0h] [rbp-60h] BYREF

  v48 = a2;
  v51 = (HWND)a4;
  v55 = a4;
  v58 = a5;
  v59 = a6;
  v60 = a7;
  v57 = a8;
  v56 = a3;
  wil::ActivityBase<ProjectionManagerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<ProjectionManagerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v61,
    (__int64)"_ValidateWindowsForProjectionTaskActivity");
  v61[0] = &ProjectionManagerTelemetry::_ValidateWindowsForProjectionTaskActivity::`vftable';
  ProjectionManagerTelemetry::_ValidateWindowsForProjectionTaskActivity::StartActivity(
    (ProjectionManagerTelemetry::_ValidateWindowsForProjectionTaskActivity *)v61,
    a2,
    (__int64)a3,
    (__int64)a4);
  *a5 = 0LL;
  v12 = 0LL;
  *a6 = 0LL;
  v13 = 0;
  *a7 = 0;
  v14 = 0;
  *a8 = 0;
  v49 = 0LL;
  v45 = 0LL;
  v46 = 0;
  v47 = 0;
  if ( (int)CallerIdentity::GetProcessTypeFromWindow(a4, &v50, v15) >= 0 )
    v13 = v50.unused != 1;
  v44[0] = v13;
  ProjectionManagerTelemetry::_ValidateWindowsForProjectionTaskActivity::IsDesktopAnchor<bool &>((__int64)v61, v44);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v49);
  ShouldAppBeAllowedToPerformPrivilegedOperationBasedOnForeground = CProjectionManager::_CalculateGlomFlags(
                                                                      (CProjectionManager *)a1,
                                                                      a3,
                                                                      &v49,
                                                                      (enum CProjectionManager::GlomFlags *)&v46);
  if ( ShouldAppBeAllowedToPerformPrivilegedOperationBasedOnForeground < 0 )
  {
    v18 = &v56;
    v19 = L"Projection validation - target window 0x%p not found; returning failure";
LABEL_5:
    ProjectionManagerTelemetry::TraceDbgMsg<unsigned short const (&)[72],HWND__ * &>(v19, v18);
LABEL_6:
    ShouldAppBeAllowedToPerformPrivilegedOperationBasedOnForeground = -2147024809;
    goto LABEL_43;
  }
  v20 = v46;
  if ( !v13 )
  {
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v45);
    v21 = CProjectionManager::_CalculateGlomFlags(
            (CProjectionManager *)a1,
            v51,
            &v45,
            (enum CProjectionManager::GlomFlags *)&v47);
    if ( v21 < 0 )
    {
      v18 = &v55;
      v19 = L"Projection validation - anchor window 0x%p not found; returning failure";
      goto LABEL_5;
    }
    v14 = v47;
    if ( (v20 & 4) != 0 || (v47 & 4) != 0 )
    {
      if ( (v47 & 1) == 0 )
      {
        v34 = &v55;
        v35 = L"Projection validation - anchor window 0x%p not presented in glom; returning failure";
        goto LABEL_28;
      }
      ShouldAppBeAllowedToPerformPrivilegedOperationBasedOnForeground = v21;
      v12 = v45;
      if ( !v48 )
      {
        if ( CProjectingAppList::IsProjectedView((RTL_SRWLOCK *)(a1 + 200), v45) )
        {
          if ( ProjectionManagerTelemetry::IsEnabled(v36) )
          {
            v38 = (ProjectionManagerTelemetry *)wil::details::static_lazy<ProjectionManagerTelemetry>::get(
                                                  v37,
                                                  (void (__cdecl *)())_lambda_a51e1503973a49f82e89838d18921ef3_::_lambda_invoker_cdecl_);
            ProjectionManagerTelemetry::TraceDbgMsg_(
              v38,
              L"Projection validation - anchor window is a previously projected window; returning failure.");
          }
          goto LABEL_6;
        }
        if ( (*(int (__fastcall **)(_QWORD, struct IImmersiveApplication *, HWND *))(**(_QWORD **)(a1 + 280) + 40LL))(
               *(_QWORD *)(a1 + 280),
               v12,
               &v51) >= 0
          && v51 == a3 )
        {
          if ( ProjectionManagerTelemetry::IsEnabled(v16) )
          {
            v40 = (ProjectionManagerTelemetry *)wil::details::static_lazy<ProjectionManagerTelemetry>::get(
                                                  v39,
                                                  (void (__cdecl *)())_lambda_a51e1503973a49f82e89838d18921ef3_::_lambda_invoker_cdecl_);
            ProjectionManagerTelemetry::TraceDbgMsg_(
              v40,
              L"Projection validation - target window is the app main window; returning failure.");
          }
          goto LABEL_6;
        }
      }
    }
    else
    {
      if ( ProjectionManagerTelemetry::IsEnabled(v16) )
      {
        v23 = (ProjectionManagerTelemetry *)wil::details::static_lazy<ProjectionManagerTelemetry>::get(
                                              v22,
                                              (void (__cdecl *)())_lambda_a51e1503973a49f82e89838d18921ef3_::_lambda_invoker_cdecl_);
        ProjectionManagerTelemetry::TraceDbgMsg_(
          v23,
          L"Projection validation - neither target window nor anchor window is in foreground based on glom flags; check ap"
           "p foreground privileges.");
      }
      v12 = v45;
      v52 = 0LL;
      v53 = 0LL;
      v54 = 0LL;
      v24 = *(__int64 (__fastcall **)(struct IImmersiveApplication *, struct IUnknown **))(*(_QWORD *)v45 + 32LL);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v52);
      v53 = -1LL;
      v54 = -1LL;
      ShouldAppBeAllowedToPerformPrivilegedOperationBasedOnForeground = v24(v12, &v52);
      if ( ShouldAppBeAllowedToPerformPrivilegedOperationBasedOnForeground >= 0 )
      {
        ShouldAppBeAllowedToPerformPrivilegedOperationBasedOnForeground = CallerIdentity::ApiPolicyChecker::ShouldAppBeAllowedToPerformPrivilegedOperationBasedOnForeground(
                                                                            v52,
                                                                            v25);
        if ( ShouldAppBeAllowedToPerformPrivilegedOperationBasedOnForeground < 0 )
        {
          v30 = v52;
          if ( ProjectionManagerTelemetry::IsEnabled(v26) )
          {
            v32 = (ProjectionManagerTelemetry *)wil::details::static_lazy<ProjectionManagerTelemetry>::get(
                                                  v31,
                                                  (void (__cdecl *)())_lambda_a51e1503973a49f82e89838d18921ef3_::_lambda_invoker_cdecl_);
            ProjectionManagerTelemetry::TraceDbgMsg_(
              v32,
              L"Projection validation - ShouldAppBeAllowedToPerformPrivilegedOperationBasedOnForeground(%ls) failed; returning failure",
              v30);
          }
          ShouldAppBeAllowedToPerformPrivilegedOperationBasedOnForeground = -2147024809;
        }
        else
        {
          v27 = v52;
          if ( ProjectionManagerTelemetry::IsEnabled(v26) )
          {
            v29 = (ProjectionManagerTelemetry *)wil::details::static_lazy<ProjectionManagerTelemetry>::get(
                                                  v28,
                                                  (void (__cdecl *)())_lambda_a51e1503973a49f82e89838d18921ef3_::_lambda_invoker_cdecl_);
            ProjectionManagerTelemetry::TraceDbgMsg_(
              v29,
              L"Projection validation - ShouldAppBeAllowedToPerformPrivilegedOperationBasedOnForeground(%ls) succeeded.",
              v27);
          }
        }
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v52);
      if ( ShouldAppBeAllowedToPerformPrivilegedOperationBasedOnForeground < 0 )
        goto LABEL_43;
    }
  }
  v33 = v49;
  if ( v48 && v48 != 3 )
  {
    if ( (v20 & 1) == 0 )
    {
      v34 = &v56;
      v35 = L"Projection validation - target window 0x%p not presented in glom; returning failure";
LABEL_28:
      ProjectionManagerTelemetry::TraceDbgMsg<unsigned short const (&)[84],HWND__ * &>(v35, v34);
      goto LABEL_6;
    }
    if ( !CProjectingAppList::IsProjectedView((RTL_SRWLOCK *)(a1 + 200), v49) )
    {
      ProjectionManagerTelemetry::TraceDbgMsg<unsigned short const (&)[83]>(L"Projection validation - target window is not"
                                                                             " a projected window; returning failure");
      goto LABEL_6;
    }
  }
  if ( ProjectionManagerTelemetry::IsEnabled(v16) )
  {
    v42 = (ProjectionManagerTelemetry *)wil::details::static_lazy<ProjectionManagerTelemetry>::get(
                                          v41,
                                          (void (__cdecl *)())_lambda_a51e1503973a49f82e89838d18921ef3_::_lambda_invoker_cdecl_);
    ProjectionManagerTelemetry::TraceDbgMsg_(
      v42,
      L"CProjectionManager::_ValidateWindowsForProjectionTask - validation passed: target flags = 0x%x, anchor flags = 0x%x",
      v20,
      v14);
  }
  v49 = 0LL;
  v45 = 0LL;
  *v58 = v33;
  *v59 = v12;
  *v60 = v20;
  *v57 = v14;
LABEL_43:
  wil::ActivityBase<ProjectionManagerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
    v61,
    ShouldAppBeAllowedToPerformPrivilegedOperationBasedOnForeground);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v45);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v49);
  ProjectionManagerTelemetry::_ValidateWindowsForProjectionTaskActivity::~_ValidateWindowsForProjectionTaskActivity((ProjectionManagerTelemetry::_ValidateWindowsForProjectionTaskActivity *)v61);
  return (unsigned int)ShouldAppBeAllowedToPerformPrivilegedOperationBasedOnForeground;
}

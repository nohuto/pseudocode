/*
 * XREFs of ?DragCompleteWorker@CAppViewManager@@AEAAJAEBU_GUID@@UtagPOINT@@@Z
 * Callers:
 *     ?DragComplete@CAppViewManager@@UEAAJAEBU_GUID@@UtagPOINT@@@Z
 *     _lambda_9cd8ac2da2e7bac8c4911caa5b84bcce_::operator()
 * Callees:
 *     ??$As@UIImmersiveApplication@@@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@@Details@12@@Z
 *     ??$As@UIImmersiveApplicationInternal@@@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIImmersiveApplicationInternal@@@WRL@Microsoft@@@Details@12@@Z
 *     ??0?$ActivityBase@VTabShellTelemetryProvider@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1DragComplete@AppViewManagerTabTelemetry@@QEAA@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?DragViewComplete@DragComplete@AppViewManagerTabTelemetry@@QEAAXPEAUIApplicationView@@@Z
 *     ?GetViewForApplication@ApplicationViewHelpers@@YAJPEAUIUnknown@@PEAUIImmersiveApplication@@PEAPEAUIApplicationView@@@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopControllerInternal@@@WRL@Microsoft@@IEAAKXZ
 *     ?ReleaseAndGetAddressOf@?$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@QEAAPEAPEAUIImmersiveApplication@@XZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StartActivity@DragComplete@AppViewManagerTabTelemetry@@QEAAXAEBU_GUID@@AEBUtagPOINT@@@Z
 *     ?Stop@?$ActivityBase@VTabShellTelemetryProvider@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     _lambda_3a58774b2403835eabbd2227e376bc7e_::operator()
 *     ShellPositionerHelpers::PerformCallbackOnView__lambda_fedc7e4f644c4c51595793f53b0e36e3___
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CAppViewManager::DragCompleteWorker(
        CAppViewManager *this,
        const struct _GUID *a2,
        struct tagPOINT a3)
{
  RTL_SRWLOCK *v6; // rbx
  int v7; // eax
  int v8; // edx
  int v9; // esi
  __int64 v10; // r14
  __int64 (__fastcall *v11)(__int64, const struct _GUID *, __int128 *, __int64 *); // rsi
  __int64 *AddressOf; // rax
  int v13; // eax
  int v14; // eax
  int v15; // eax
  int v16; // eax
  struct IApplicationView **v17; // r9
  int ViewForApplication; // eax
  RTL_SRWLOCK *v19; // rbx
  struct IApplicationView *v21; // [rsp+30h] [rbp-D0h] BYREF
  struct tagPOINT v22; // [rsp+38h] [rbp-C8h] BYREF
  __int64 (__fastcall ***v23)(_QWORD, GUID *, __int64 *); // [rsp+40h] [rbp-C0h] BYREF
  __int64 (__fastcall ***v24)(_QWORD, GUID *, __int64 *); // [rsp+48h] [rbp-B8h] BYREF
  int v25; // [rsp+50h] [rbp-B0h] BYREF
  __int128 v26; // [rsp+58h] [rbp-A8h] BYREF
  __int64 (__fastcall ****v27)(_QWORD, GUID *, __int64 *); // [rsp+68h] [rbp-98h]
  char v28; // [rsp+70h] [rbp-90h]
  __int64 v29[2]; // [rsp+78h] [rbp-88h] BYREF
  __int128 v30; // [rsp+88h] [rbp-78h] BYREF
  __int64 (__fastcall ****v31)(_QWORD, GUID *, __int64 *); // [rsp+98h] [rbp-68h]
  volatile signed __int32 *v32[40]; // [rsp+A0h] [rbp-60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+228h] [rbp+128h]

  v22 = a3;
  wil::ActivityBase<TabShellTelemetryProvider,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<TabShellTelemetryProvider,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v32,
    (__int64)"DragComplete");
  v32[0] = (volatile signed __int32 *)&AppViewManagerTabTelemetry::DragComplete::`vftable';
  AppViewManagerTabTelemetry::DragComplete::StartActivity((AppViewManagerTabTelemetry::DragComplete *)v32, a2, &v22);
  v24 = 0LL;
  *(_QWORD *)&v30 = this;
  *((_QWORD *)&v30 + 1) = a2;
  v31 = &v24;
  v26 = v30;
  v27 = &v24;
  v6 = CApplicationManagerUtility::g_pIAMGlobals;
  AcquireSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
  v7 = (*(__int64 (__fastcall **)(_QWORD, const struct _GUID *, int *))(**((_QWORD **)this + 23) + 24LL))(
         *((_QWORD *)this + 23),
         a2,
         &v25);
  v9 = v7;
  if ( v7 >= 0 )
  {
    if ( v25 )
    {
      v23 = 0LL;
      v30 = 0LL;
      v10 = *((_QWORD *)this + 23);
      v11 = *(__int64 (__fastcall **)(__int64, const struct _GUID *, __int128 *, __int64 *))(*(_QWORD *)v10 + 56LL);
      AddressOf = Microsoft::WRL::ComPtr<IImmersiveApplication>::ReleaseAndGetAddressOf((__int64 *)&v23);
      v13 = v11(v10, a2, &v30, AddressOf);
      v9 = v13;
      if ( v13 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          1181LL,
          (__int64)"pcshell\\twinui\\appmanager\\lib\\appviewmanager.cpp",
          (const char *)(unsigned int)v13);
        Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)&v23);
        if ( v6 )
        {
          ReleaseSRWLockExclusive(v6);
        }
        goto LABEL_14;
      }
      if ( v23 )
      {
        v14 = Microsoft::WRL::ComPtr<IUnknown>::As<IImmersiveApplicationInternal>(&v23, (__int64 *)&v24);
        v9 = v14;
        if ( v14 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            1184LL,
            (__int64)"pcshell\\twinui\\appmanager\\lib\\appviewmanager.cpp",
            (const char *)(unsigned int)v14);
          Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)&v23);
          if ( v6 )
          {
            ReleaseSRWLockExclusive(v6);
          }
          goto LABEL_14;
        }
      }
      v15 = (*(__int64 (__fastcall **)(_QWORD, const struct _GUID *, __int64, __int64))(**((_QWORD **)this + 23) + 40LL))(
              *((_QWORD *)this + 23),
              a2,
              1LL,
              1LL);
      if ( v15 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          1188LL,
          (__int64)"pcshell\\twinui\\appmanager\\lib\\appviewmanager.cpp",
          (const char *)(unsigned int)v15);
      }
      Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)&v23);
    }
    if ( v6 )
    {
      ReleaseSRWLockExclusive(v6);
    }
    if ( v24 )
    {
      v22 = 0LL;
      v16 = Microsoft::WRL::ComPtr<IUnknown>::As<IImmersiveApplication>(&v24, (__int64 *)&v22);
      v9 = v16;
      if ( v16 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          1196LL,
          (__int64)"pcshell\\twinui\\appmanager\\lib\\appviewmanager.cpp",
          (const char *)(unsigned int)v16);
        Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)&v22);
        v28 = 0;
        lambda_3a58774b2403835eabbd2227e376bc7e_::operator()((__int64)&v26);
        goto LABEL_31;
      }
      v21 = 0LL;
      Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease((__int64 *)&v21);
      ViewForApplication = ApplicationViewHelpers::GetViewForApplication(
                             *((IUnknown **)this + 15),
                             *(struct IUnknown **)&v22,
                             (struct IImmersiveApplication *)&v21,
                             v17);
      v9 = ViewForApplication;
      if ( ViewForApplication < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          1200LL,
          (__int64)"pcshell\\twinui\\appmanager\\lib\\appviewmanager.cpp",
          (const char *)(unsigned int)ViewForApplication);
        Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease((__int64 *)&v21);
        Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)&v22);
        v28 = 0;
        lambda_3a58774b2403835eabbd2227e376bc7e_::operator()((__int64)&v26);
        goto LABEL_31;
      }
      AppViewManagerTabTelemetry::DragComplete::DragViewComplete((AppViewManagerTabTelemetry::DragComplete *)v32, v21);
      v29[0] = (__int64)v21;
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(v29);
      v29[1] = (__int64)a3;
      v9 = ShellPositionerHelpers::PerformCallbackOnView__lambda_fedc7e4f644c4c51595793f53b0e36e3___(
             *((IUnknown **)this + 15),
             (__int64)v21,
             v29);
      Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(v29);
      if ( v9 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          1217LL,
          (__int64)"pcshell\\twinui\\appmanager\\lib\\appviewmanager.cpp",
          (const char *)(unsigned int)v9);
        Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease((__int64 *)&v21);
        Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)&v22);
        v28 = 0;
        lambda_3a58774b2403835eabbd2227e376bc7e_::operator()((__int64)&v26);
        goto LABEL_31;
      }
      v19 = CApplicationManagerUtility::g_pIAMGlobals;
      AcquireSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
      ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *), _QWORD))(*v24)[69])(v24, 0LL);
      if ( v19 )
      {
        ReleaseSRWLockExclusive(v19);
      }
      Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease((__int64 *)&v21);
      Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)&v22);
    }
    wil::ActivityBase<TabShellTelemetryProvider,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
      (__int64 *)v32,
      v8);
    v9 = 0;
    goto LABEL_31;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    1175LL,
    (__int64)"pcshell\\twinui\\appmanager\\lib\\appviewmanager.cpp",
    (const char *)(unsigned int)v7);
  if ( v6 )
  {
    ReleaseSRWLockExclusive(v6);
  }
LABEL_14:
  v28 = 0;
  lambda_3a58774b2403835eabbd2227e376bc7e_::operator()((__int64)&v26);
LABEL_31:
  Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)&v24);
  AppViewManagerTabTelemetry::DragComplete::~DragComplete(v32);
  return (unsigned int)v9;
}

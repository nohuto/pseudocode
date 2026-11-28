/*
 * XREFs of ?_SendWindowNotifications@CInputHostLayout@@AEAAJPEAUHWND__@@W4IHM_DISPLAY_MODE@@@Z @ 0x1800A4184
 * Callers:
 *     shell::TaskScheduler::CSimpleRunnableTaskParam__lambda_fec1b65d3ec739f8d6997c1c4683626f__CAutoMemPtr_IHM_PER_WINDOW_NOTIFICATION_CONTEXT___::InternalResumeRT @ 0x1800A4110 (shell--TaskScheduler--CSimpleRunnableTaskParam__lambda_fec1b65d3ec739f8d6997c1c4683626f__CAutoMe.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ @ 0x180009D78 (-InternalRelease@-$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??4?$ComPtr@UIImmersiveLayout@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x18000B598 (--4-$ComPtr@UIImmersiveLayout@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ??0CRPCTimeout@@QEAA@K@Z @ 0x1800A4138 (--0CRPCTimeout@@QEAA@K@Z.c)
 *     ?Arm@CBaseRPCTimeout@@QEAAXK@Z @ 0x1800A44D4 (-Arm@CBaseRPCTimeout@@QEAAXK@Z.c)
 *     ?Disarm@CBaseRPCTimeout@@QEAAXXZ @ 0x1800A4548 (-Disarm@CBaseRPCTimeout@@QEAAXXZ.c)
 *     ?_BroadcastNotificationToInternalListeners@CInputHostLayout@@AEAAJW4IHM_NOTIFICATION_TYPE@@PEAUHWND__@@PEBUtagRECT@@W4IHM_DISPLAY_MODE@@22@Z @ 0x1800A459C (-_BroadcastNotificationToInternalListeners@CInputHostLayout@@AEAAJW4IHM_NOTIFICATION_TYPE@@PEAUH.c)
 *     ??$FindEx@VCPerWindowNotificationQueueFinder@@@?$CTSimpleFixedArray@V?$ComPtr@UIPerWindowNotificationQueue@@@WRL@Microsoft@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIPerWindowNotificationQueue@@@WRL@Microsoft@@@@@@QEBAJAEBVCPerWindowNotificationQueueFinder@@AEBV?$ComPtr@UIPerWindowNotificationQueue@@@WRL@Microsoft@@PEA_K_K@Z @ 0x1800A475C (--$FindEx@VCPerWindowNotificationQueueFinder@@@-$CTSimpleFixedArray@V-$ComPtr@UIPerWindowNotific.c)
 *     ?IsEnabled@InputHostManagerTelemetry@@SA_NE_K@Z @ 0x1800A4A30 (-IsEnabled@InputHostManagerTelemetry@@SA_NE_K@Z.c)
 *     ?get@?$static_lazy@VInputHostManagerTelemetry@@@details@wil@@QEAAPEAVInputHostManagerTelemetry@@P6AXXZ@Z @ 0x1800A4A54 (-get@-$static_lazy@VInputHostManagerTelemetry@@@details@wil@@QEAAPEAVInputHostManagerTelemetry@@.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ?InputPaneAppNotification_Hiding_Stop_@InputHostManagerTelemetry@@QEBAXPEAUHWND__@@@Z @ 0x1800E9E92 (-InputPaneAppNotification_Hiding_Stop_@InputHostManagerTelemetry@@QEBAXPEAUHWND__@@@Z.c)
 *     ?InputPaneAppNotification_Showing_Stop_@InputHostManagerTelemetry@@QEBAXPEAUHWND__@@@Z @ 0x1800E9F1A (-InputPaneAppNotification_Showing_Stop_@InputHostManagerTelemetry@@QEBAXPEAUHWND__@@@Z.c)
 *     ?InputPaneAppNotification_Hiding_Start_@InputHostManagerTelemetry@@QEBAXPEAUHWND__@@@Z @ 0x180294CD0 (-InputPaneAppNotification_Hiding_Start_@InputHostManagerTelemetry@@QEBAXPEAUHWND__@@@Z.c)
 *     ?InputPaneAppNotification_Showing_Start_@InputHostManagerTelemetry@@QEBAXPEAUHWND__@@AEBUtagRECT@@@Z @ 0x180294D58 (-InputPaneAppNotification_Showing_Start_@InputHostManagerTelemetry@@QEBAXPEAUHWND__@@AEBUtagRECT.c)
 *     ?RemoveAt@?$CTSimpleArray@V?$ComPtr@UIPerWindowNotificationQueue@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIPerWindowNotificationQueue@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIPerWindowNotificationQueue@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIPerWindowNotificationQueue@@@WRL@Microsoft@@@@@@QEAAJ_K@Z @ 0x180294EA4 (-RemoveAt@-$CTSimpleArray@V-$ComPtr@UIPerWindowNotificationQueue@@@WRL@Microsoft@@$0PPPPPPPO@V-$.c)
 *     McTemplateU0dpdddd_EventWriteTransfer @ 0x180294F18 (McTemplateU0dpdddd_EventWriteTransfer.c)
 */

__int64 __fastcall CInputHostLayout::_SendWindowNotifications(RTL_SRWLOCK *a1, HWND a2, unsigned int a3)
{
  RTL_SRWLOCK *v3; // r12
  RTL_SRWLOCK *v7; // r14
  __int64 v8; // rbx
  __int64 v9; // r8
  int v10; // esi
  int v11; // eax
  __int64 v12; // r13
  int v13; // eax
  __int64 v14; // r14
  __int64 v15; // r12
  RTL_SRWLOCK *v16; // r13
  __int64 v17; // rsi
  unsigned __int64 v18; // rdx
  int v19; // ecx
  __int64 v20; // r8
  void *v21; // rcx
  __int64 v22; // rcx
  HWND v23; // rcx
  unsigned __int64 v25; // rdx
  int v26; // ecx
  __int64 v27; // rcx
  InputHostManagerTelemetry *v28; // rcx
  unsigned __int64 v29; // rdx
  int v30; // ecx
  __int64 v31; // rcx
  InputHostManagerTelemetry *v32; // rcx
  __int64 v33; // rcx
  InputHostManagerTelemetry *v34; // rcx
  unsigned __int64 v35; // rdx
  int v36; // ecx
  __int64 v37; // rcx
  InputHostManagerTelemetry *v38; // rcx
  __int64 v39; // [rsp+20h] [rbp-B9h]
  int v40; // [rsp+40h] [rbp-99h]
  PVOID v41; // [rsp+48h] [rbp-91h] BYREF
  __int64 v42; // [rsp+50h] [rbp-89h] BYREF
  HWND v43; // [rsp+58h] [rbp-81h] BYREF
  DWORD DueTime; // [rsp+60h] [rbp-79h]
  int v45; // [rsp+64h] [rbp-75h]
  int v46; // [rsp+68h] [rbp-71h]
  __int64 v47; // [rsp+70h] [rbp-69h] BYREF
  RTL_SRWLOCK *v48; // [rsp+78h] [rbp-61h] BYREF
  RTL_SRWLOCK *v49; // [rsp+80h] [rbp-59h] BYREF
  RTL_SRWLOCK *v50; // [rsp+88h] [rbp-51h]
  _QWORD Parameter[3]; // [rsp+90h] [rbp-49h] BYREF
  tagRECT v52; // [rsp+A8h] [rbp-31h] BYREF
  unsigned int v53; // [rsp+B8h] [rbp-21h] BYREF
  tagRECT rc; // [rsp+BCh] [rbp-1Dh] BYREF
  tagRECT v55; // [rsp+CCh] [rbp-Dh] BYREF
  tagRECT v56; // [rsp+DCh] [rbp+3h] BYREF
  int v57; // [rsp+ECh] [rbp+13h]

  v3 = a1 + 32;
  v50 = a1;
  v49 = a1 + 32;
  AcquireSRWLockExclusive(a1 + 32);
  v7 = a1 + 33;
  v43 = a2;
  v8 = 0LL;
  v48 = a1 + 33;
  v42 = 0LL;
  v47 = 0LL;
  v40 = CTSimpleFixedArray<Microsoft::WRL::ComPtr<IPerWindowNotificationQueue>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IPerWindowNotificationQueue>>>::FindEx<CPerWindowNotificationQueueFinder>(
          &a1[33],
          &v43,
          v9,
          &v41);
  v10 = v40;
  Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(&v42);
  if ( v40 >= 0 )
  {
    if ( v41 >= v7[1].Ptr )
    {
      v10 = -2147316575;
      v40 = -2147316575;
    }
    else
    {
      Microsoft::WRL::ComPtr<IImmersiveLayout>::operator=(&v47, (__int64 *)v7->Ptr + (_QWORD)v41);
      v8 = v47;
      v10 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v47 + 32LL))(v47);
      v40 = v10;
    }
  }
  ReleaseSRWLockExclusive(v3);
  if ( v10 < 0 )
    goto LABEL_21;
  DueTime = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v8 + 64LL))(v8);
  CRPCTimeout::CRPCTimeout(Parameter, DueTime);
  v43 = 0LL;
  v11 = CoreQueryWindowService(a2, &SID_SystemUIInputHostHandler, &GUID_c91fa253_e03a_45c3_8123_15e348a62f8d, &v43);
  v42 = 0LL;
  v12 = v11;
  v13 = CoreQueryWindowService(a2, &SID_InputPaneEventHandler, &GUID_87482e5d_0157_459a_bd7c_cb18085be80f, &v42);
  v41 = 0LL;
  v45 = v13;
  v46 = CoreQueryWindowService(
          a2,
          &SID_ApplicationFrameInputPaneEventHandler,
          &GUID_fb45dabf_22c2_43b2_b887_af34b3a857f1,
          &v41);
  CBaseRPCTimeout::Disarm((CBaseRPCTimeout *)Parameter);
  v53 = 0;
  v57 = 2;
  SetRectEmpty(&rc);
  SetRectEmpty(&v55);
  SetRectEmpty(&v56);
  if ( (*(int (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v8 + 48LL))(v8, &v53) < 0 )
    goto LABEL_13;
  v14 = v45;
  v15 = v46;
  *(_QWORD *)&v52.left = v12;
  v16 = v50;
  v17 = *(_QWORD *)&v52.left;
  do
  {
    LODWORD(v39) = v57;
    CInputHostLayout::_BroadcastNotificationToInternalListeners(v16, v53, a2, &rc, v39, &v55, &v56);
    if ( v53 == 1 )
    {
      CBaseRPCTimeout::Arm(Parameter, DueTime);
      if ( v17 >= 0 )
      {
        (*(void (__fastcall **)(HWND, tagRECT *, _QWORD))(*(_QWORD *)v43 + 24LL))(v43, &rc, a3);
      }
      else if ( v14 >= 0 )
      {
        if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
          McTemplateU0dpdddd_EventWriteTransfer(
            v19,
            (unsigned int)&ImmersiveShell_InputHost_AppNotification_Start,
            1,
            (_DWORD)a2,
            rc.left,
            rc.top,
            rc.right,
            rc.bottom);
        if ( InputHostManagerTelemetry::IsEnabled(v19, v18) )
        {
          wil::details::static_lazy<InputHostManagerTelemetry>::get(
            v33,
            _lambda_d53bed665c4d83ca2776d67ec0cbd1ab_::_lambda_invoker_cdecl_);
          InputHostManagerTelemetry::InputPaneAppNotification_Showing_Start_(v34, a2, &rc);
        }
        if ( v15 < 0 )
        {
          SetRectEmpty(&v52);
          (*(void (__fastcall **)(__int64, tagRECT *, tagRECT *, tagRECT *, tagRECT *, unsigned int))(*(_QWORD *)v42 + 24LL))(
            v42,
            &rc,
            &v52,
            &v52,
            &v52,
            a3);
        }
        else
        {
          (*(void (__fastcall **)(PVOID, HWND, tagRECT *, _QWORD))(*(_QWORD *)v41 + 32LL))(v41, a2, &rc, a3);
        }
        if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
          McTemplateU0dpdddd_EventWriteTransfer(
            v36,
            (unsigned int)&ImmersiveShell_InputHost_AppNotification_Stop,
            1,
            (_DWORD)a2,
            rc.left,
            rc.top,
            rc.right,
            rc.bottom);
        if ( InputHostManagerTelemetry::IsEnabled(v36, v35) )
        {
          wil::details::static_lazy<InputHostManagerTelemetry>::get(
            v37,
            _lambda_d53bed665c4d83ca2776d67ec0cbd1ab_::_lambda_invoker_cdecl_);
          InputHostManagerTelemetry::InputPaneAppNotification_Showing_Stop_(v38, a2);
        }
      }
LABEL_10:
      CBaseRPCTimeout::Disarm((CBaseRPCTimeout *)Parameter);
      continue;
    }
    if ( v53 == 2 )
    {
      CBaseRPCTimeout::Arm(Parameter, DueTime);
      if ( v17 < 0 )
      {
        if ( v14 >= 0 )
        {
          if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
            McTemplateU0dpdddd_EventWriteTransfer(
              v26,
              (unsigned int)&ImmersiveShell_InputHost_AppNotification_Start,
              2,
              (_DWORD)a2,
              0,
              0,
              0,
              0);
          if ( InputHostManagerTelemetry::IsEnabled(v26, v25) )
          {
            wil::details::static_lazy<InputHostManagerTelemetry>::get(
              v27,
              _lambda_d53bed665c4d83ca2776d67ec0cbd1ab_::_lambda_invoker_cdecl_);
            InputHostManagerTelemetry::InputPaneAppNotification_Hiding_Start_(v28, a2);
          }
          if ( v15 < 0 )
            (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v42 + 32LL))(v42, a3);
          else
            (*(void (__fastcall **)(PVOID, HWND, _QWORD))(*(_QWORD *)v41 + 40LL))(v41, a2, a3);
          if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
            McTemplateU0dpdddd_EventWriteTransfer(
              v30,
              (unsigned int)&ImmersiveShell_InputHost_AppNotification_Stop,
              2,
              (_DWORD)a2,
              0,
              0,
              0,
              0);
          if ( InputHostManagerTelemetry::IsEnabled(v30, v29) )
          {
            wil::details::static_lazy<InputHostManagerTelemetry>::get(
              v31,
              _lambda_d53bed665c4d83ca2776d67ec0cbd1ab_::_lambda_invoker_cdecl_);
            InputHostManagerTelemetry::InputPaneAppNotification_Hiding_Stop_(v32, a2);
          }
        }
      }
      else
      {
        (*(void (__fastcall **)(HWND, _QWORD))(*(_QWORD *)v43 + 32LL))(v43, a3);
      }
      goto LABEL_10;
    }
  }
  while ( (*(int (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v8 + 48LL))(v8, &v53) >= 0 );
  v10 = v40;
  v7 = v48;
  v3 = v49;
LABEL_13:
  AcquireSRWLockExclusive(v3);
  if ( (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v8 + 56LL))(v8) )
  {
    *(_QWORD *)&v52.left = 0LL;
    v49 = (RTL_SRWLOCK *)a2;
    v10 = CTSimpleFixedArray<Microsoft::WRL::ComPtr<IPerWindowNotificationQueue>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IPerWindowNotificationQueue>>>::FindEx<CPerWindowNotificationQueueFinder>(
            v7,
            &v49,
            v20,
            &v48);
    if ( v10 >= 0 )
      v10 = CTSimpleArray<Microsoft::WRL::ComPtr<IPerWindowNotificationQueue>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IPerWindowNotificationQueue>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IPerWindowNotificationQueue>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IPerWindowNotificationQueue>>>::RemoveAt(
              v7,
              v48);
    Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)&v52.left);
  }
  ReleaseSRWLockExclusive(v3);
  v21 = v41;
  if ( v41 )
  {
    v41 = 0LL;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v21 + 16LL))(v21);
  }
  v22 = v42;
  if ( v42 )
  {
    v42 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 16LL))(v22);
  }
  v23 = v43;
  if ( v43 )
  {
    v43 = 0LL;
    (*(void (__fastcall **)(HWND))(*(_QWORD *)v23 + 16LL))(v23);
  }
  CBaseRPCTimeout::Disarm((CBaseRPCTimeout *)Parameter);
LABEL_21:
  Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(&v47);
  return (unsigned int)v10;
}

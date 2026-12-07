/*
 * XREFs of ?_SendWindowNotifications@CInputHostLayout@@AEAAJPEAUHWND__@@W4IHM_DISPLAY_MODE@@@Z
 * Callers:
 *     shell::TaskScheduler::CSimpleRunnableTaskParam__lambda_fec1b65d3ec739f8d6997c1c4683626f__CAutoMemPtr_IHM_PER_WINDOW_NOTIFICATION_CONTEXT___::InternalResumeRT
 * Callees:
 *     ??$FindEx@VCPerWindowNotificationQueueFinder@@@?$CTSimpleFixedArray@V?$ComPtr@UIPerWindowNotificationQueue@@@WRL@Microsoft@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIPerWindowNotificationQueue@@@WRL@Microsoft@@@@@@QEBAJAEBVCPerWindowNotificationQueueFinder@@AEBV?$ComPtr@UIPerWindowNotificationQueue@@@WRL@Microsoft@@PEA_K_K@Z
 *     ??0CRPCTimeout@@QEAA@K@Z
 *     ??4?$ComPtr@UIActionHandler@Actions@ApplicationModel@Windows@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z
 *     ?_BroadcastNotificationToInternalListeners@CInputHostLayout@@AEAAJW4IHM_NOTIFICATION_TYPE@@PEAUHWND__@@PEBUtagRECT@@W4IHM_DISPLAY_MODE@@22@Z
 *     ?Arm@CBaseRPCTimeout@@QEAAXK@Z
 *     ?Disarm@CBaseRPCTimeout@@QEAAXXZ
 *     ?get@?$static_lazy@VInputHostManagerTelemetry@@@details@wil@@QEAAPEAVInputHostManagerTelemetry@@P6AXXZ@Z
 *     ?InputPaneAppNotification_Hiding_Start_@InputHostManagerTelemetry@@QEBAXPEAUHWND__@@@Z
 *     ?InputPaneAppNotification_Hiding_Stop_@InputHostManagerTelemetry@@QEBAXPEAUHWND__@@@Z
 *     ?InputPaneAppNotification_Showing_Start_@InputHostManagerTelemetry@@QEBAXPEAUHWND__@@AEBUtagRECT@@@Z
 *     ?InputPaneAppNotification_Showing_Stop_@InputHostManagerTelemetry@@QEBAXPEAUHWND__@@@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsEnabled@InputHostManagerTelemetry@@SA_NE_K@Z
 *     ?RemoveAt@?$CTSimpleArray@V?$ComPtr@UIPerWindowNotificationQueue@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIPerWindowNotificationQueue@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIPerWindowNotificationQueue@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIPerWindowNotificationQueue@@@WRL@Microsoft@@@@@@QEAAJ_K@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     McTemplateU0dpdddd_EventWriteTransfer
 */

__int64 __fastcall CInputHostLayout::_SendWindowNotifications(RTL_SRWLOCK *a1, HWND a2, unsigned int a3)
{
  RTL_SRWLOCK *v3; // r12
  RTL_SRWLOCK *v7; // r14
  __int64 v8; // rbx
  __int64 v9; // r8
  int v10; // esi
  int WindowService; // eax
  __int64 v12; // r13
  int v13; // eax
  __int64 v14; // r14
  __int64 v15; // r12
  RTL_SRWLOCK *v16; // r13
  __int64 v17; // rsi
  __int64 v18; // rcx
  __int64 v19; // rcx
  InputHostManagerTelemetry *v20; // rcx
  __int64 v21; // rcx
  __int64 v22; // rcx
  InputHostManagerTelemetry *v23; // rcx
  __int64 v24; // rcx
  __int64 v25; // rcx
  InputHostManagerTelemetry *v26; // rcx
  __int64 v27; // rcx
  __int64 v28; // rcx
  InputHostManagerTelemetry *v29; // rcx
  __int64 v30; // r8
  __int64 v32; // [rsp+20h] [rbp-B9h]
  __int64 v33; // [rsp+28h] [rbp-B1h]
  __int64 v34; // [rsp+30h] [rbp-A9h]
  __int64 v35; // [rsp+38h] [rbp-A1h]
  int v36; // [rsp+40h] [rbp-99h]
  unsigned __int64 v37; // [rsp+48h] [rbp-91h] BYREF
  __int64 v38; // [rsp+50h] [rbp-89h] BYREF
  HWND v39; // [rsp+58h] [rbp-81h] BYREF
  DWORD DueTime; // [rsp+60h] [rbp-79h]
  int v41; // [rsp+64h] [rbp-75h]
  int v42; // [rsp+68h] [rbp-71h]
  __int64 v43; // [rsp+70h] [rbp-69h] BYREF
  RTL_SRWLOCK *v44; // [rsp+78h] [rbp-61h] BYREF
  RTL_SRWLOCK *v45; // [rsp+80h] [rbp-59h] BYREF
  RTL_SRWLOCK *v46; // [rsp+88h] [rbp-51h]
  HANDLE Parameter[3]; // [rsp+90h] [rbp-49h] BYREF
  tagRECT v48; // [rsp+A8h] [rbp-31h] BYREF
  int v49; // [rsp+B8h] [rbp-21h] BYREF
  tagRECT rc; // [rsp+BCh] [rbp-1Dh] BYREF
  tagRECT v51; // [rsp+CCh] [rbp-Dh] BYREF
  tagRECT v52; // [rsp+DCh] [rbp+3h] BYREF
  unsigned int v53; // [rsp+ECh] [rbp+13h]

  v3 = a1 + 32;
  v46 = a1;
  v45 = a1 + 32;
  AcquireSRWLockExclusive(a1 + 32);
  v7 = a1 + 33;
  v39 = a2;
  v8 = 0LL;
  v44 = a1 + 33;
  v38 = 0LL;
  v43 = 0LL;
  v36 = CTSimpleFixedArray<Microsoft::WRL::ComPtr<IPerWindowNotificationQueue>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IPerWindowNotificationQueue>>>::FindEx<CPerWindowNotificationQueueFinder>(
          &a1[33].Ptr,
          &v39,
          v9,
          &v37);
  v10 = v36;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v38);
  if ( v36 >= 0 )
  {
    if ( (PVOID)v37 >= v7[1].Ptr )
    {
      v10 = -2147316575;
      v36 = -2147316575;
    }
    else
    {
      Microsoft::WRL::ComPtr<Windows::ApplicationModel::Actions::IActionHandler>::operator=(
        &v43,
        (__int64 *)v7->Ptr + v37);
      v8 = v43;
      v10 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v43 + 32LL))(v43);
      v36 = v10;
    }
  }
  ReleaseSRWLockExclusive(v3);
  if ( v10 < 0 )
  {
    goto LABEL_46;
  }
  DueTime = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v8 + 64LL))(v8);
  CRPCTimeout::CRPCTimeout(Parameter, DueTime);
  v39 = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v39);
  WindowService = CoreQueryWindowService(
                    (__int64)a2,
                    (__int64)&SID_SystemUIInputHostHandler,
                    (__int64)&GUID_c91fa253_e03a_45c3_8123_15e348a62f8d,
                    (__int64)&v39);
  v38 = 0LL;
  v12 = WindowService;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v38);
  v13 = CoreQueryWindowService(
          (__int64)a2,
          (__int64)&SID_InputPaneEventHandler,
          (__int64)&GUID_87482e5d_0157_459a_bd7c_cb18085be80f,
          (__int64)&v38);
  v37 = 0LL;
  v41 = v13;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v37);
  v42 = CoreQueryWindowService(
          (__int64)a2,
          (__int64)&SID_ApplicationFrameInputPaneEventHandler,
          (__int64)&GUID_fb45dabf_22c2_43b2_b887_af34b3a857f1,
          (__int64)&v37);
  CBaseRPCTimeout::Disarm((CBaseRPCTimeout *)Parameter);
  v49 = 0;
  v53 = 2;
  SetRectEmpty(&rc);
  SetRectEmpty(&v51);
  SetRectEmpty(&v52);
  if ( (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v8 + 48LL))(v8, &v49) < 0 )
  {
    goto LABEL_41;
  }
  v14 = v41;
  v15 = v42;
  *(_QWORD *)&v48.left = v12;
  v16 = v46;
  v17 = *(_QWORD *)&v48.left;
  do
  {
    CInputHostLayout::_BroadcastNotificationToInternalListeners(v16, v49, (__int64)a2, &rc, v53, &v51, &v52);
    if ( v49 == 1 )
    {
      CBaseRPCTimeout::Arm(Parameter, DueTime);
      if ( v17 < 0 )
      {
        if ( v14 >= 0 )
        {
          if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
          {
            LODWORD(v35) = rc.bottom;
            LODWORD(v34) = rc.right;
            LODWORD(v33) = rc.top;
            LODWORD(v32) = rc.left;
            McTemplateU0dpdddd_EventWriteTransfer(
              v24,
              &ImmersiveShell_InputHost_AppNotification_Start,
              1LL,
              a2,
              v32,
              v33,
              v34,
              v35);
          }
          if ( InputHostManagerTelemetry::IsEnabled(v24) )
          {
            wil::details::static_lazy<InputHostManagerTelemetry>::get(
              v25,
              (void (__cdecl *)())_lambda_d53bed665c4d83ca2776d67ec0cbd1ab_::_lambda_invoker_cdecl_);
            InputHostManagerTelemetry::InputPaneAppNotification_Showing_Start_(v26, a2, &rc);
          }
          if ( v15 < 0 )
          {
            SetRectEmpty(&v48);
            (*(void (__fastcall **)(__int64, tagRECT *, tagRECT *, tagRECT *, tagRECT *, unsigned int))(*(_QWORD *)v38 + 24LL))(
              v38,
              &rc,
              &v48,
              &v48,
              &v48,
              a3);
          }
          else
          {
            (*(void (__fastcall **)(unsigned __int64, HWND, tagRECT *, _QWORD))(*(_QWORD *)v37 + 32LL))(
              v37,
              a2,
              &rc,
              a3);
          }
          if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
          {
            LODWORD(v35) = rc.bottom;
            LODWORD(v34) = rc.right;
            LODWORD(v33) = rc.top;
            LODWORD(v32) = rc.left;
            McTemplateU0dpdddd_EventWriteTransfer(
              v27,
              &ImmersiveShell_InputHost_AppNotification_Stop,
              1LL,
              a2,
              v32,
              v33,
              v34,
              v35);
          }
          if ( InputHostManagerTelemetry::IsEnabled(v27) )
          {
            wil::details::static_lazy<InputHostManagerTelemetry>::get(
              v28,
              (void (__cdecl *)())_lambda_d53bed665c4d83ca2776d67ec0cbd1ab_::_lambda_invoker_cdecl_);
            InputHostManagerTelemetry::InputPaneAppNotification_Showing_Stop_(v29, a2);
          }
        }
      }
      else
      {
        (*(void (__fastcall **)(HWND, tagRECT *, _QWORD))(*(_QWORD *)v39 + 24LL))(v39, &rc, a3);
      }
    }
    else
    {
      if ( v49 != 2 )
      {
        continue;
      }
      CBaseRPCTimeout::Arm(Parameter, DueTime);
      if ( v17 < 0 )
      {
        if ( v14 >= 0 )
        {
          if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
          {
            LODWORD(v35) = 0;
            LODWORD(v34) = 0;
            LODWORD(v33) = 0;
            LODWORD(v32) = 0;
            McTemplateU0dpdddd_EventWriteTransfer(
              v18,
              &ImmersiveShell_InputHost_AppNotification_Start,
              2LL,
              a2,
              v32,
              v33,
              v34,
              v35);
          }
          if ( InputHostManagerTelemetry::IsEnabled(v18) )
          {
            wil::details::static_lazy<InputHostManagerTelemetry>::get(
              v19,
              (void (__cdecl *)())_lambda_d53bed665c4d83ca2776d67ec0cbd1ab_::_lambda_invoker_cdecl_);
            InputHostManagerTelemetry::InputPaneAppNotification_Hiding_Start_(v20, a2);
          }
          if ( v15 < 0 )
          {
            (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v38 + 32LL))(v38, a3);
          }
          else
          {
            (*(void (__fastcall **)(unsigned __int64, HWND, _QWORD))(*(_QWORD *)v37 + 40LL))(v37, a2, a3);
          }
          if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
          {
            LODWORD(v35) = 0;
            LODWORD(v34) = 0;
            LODWORD(v33) = 0;
            LODWORD(v32) = 0;
            McTemplateU0dpdddd_EventWriteTransfer(
              v21,
              &ImmersiveShell_InputHost_AppNotification_Stop,
              2LL,
              a2,
              v32,
              v33,
              v34,
              v35);
          }
          if ( InputHostManagerTelemetry::IsEnabled(v21) )
          {
            wil::details::static_lazy<InputHostManagerTelemetry>::get(
              v22,
              (void (__cdecl *)())_lambda_d53bed665c4d83ca2776d67ec0cbd1ab_::_lambda_invoker_cdecl_);
            InputHostManagerTelemetry::InputPaneAppNotification_Hiding_Stop_(v23, a2);
          }
        }
      }
      else
      {
        (*(void (__fastcall **)(HWND, _QWORD))(*(_QWORD *)v39 + 32LL))(v39, a3);
      }
    }
    CBaseRPCTimeout::Disarm((CBaseRPCTimeout *)Parameter);
  }
  while ( (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v8 + 48LL))(v8, &v49) >= 0 );
  v10 = v36;
  v7 = v44;
  v3 = v45;
LABEL_41:
  AcquireSRWLockExclusive(v3);
  if ( (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v8 + 56LL))(v8) )
  {
    *(_QWORD *)&v48.left = 0LL;
    v45 = (RTL_SRWLOCK *)a2;
    v10 = CTSimpleFixedArray<Microsoft::WRL::ComPtr<IPerWindowNotificationQueue>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IPerWindowNotificationQueue>>>::FindEx<CPerWindowNotificationQueueFinder>(
            v7,
            &v45,
            v30,
            &v44);
    if ( v10 >= 0 )
    {
      v10 = CTSimpleArray<Microsoft::WRL::ComPtr<IPerWindowNotificationQueue>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IPerWindowNotificationQueue>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IPerWindowNotificationQueue>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IPerWindowNotificationQueue>>>::RemoveAt(
              v7,
              (unsigned __int64)v44);
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v48.left);
  }
  ReleaseSRWLockExclusive(v3);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v37);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v38);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v39);
  CBaseRPCTimeout::Disarm((CBaseRPCTimeout *)Parameter);
LABEL_46:
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v43);
  return (unsigned int)v10;
}

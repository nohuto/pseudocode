/*
 * XREFs of ?_SendWindowNotifications@CInputHostLayout@@AEAAJPEAUHWND__@@W4IHM_DISPLAY_MODE@@@Z @ 0x18010F098
 * Callers:
 *     shell::TaskScheduler::CSimpleRunnableTaskParam__lambda_fec1b65d3ec739f8d6997c1c4683626f__CAutoMemPtr_IHM_PER_WINDOW_NOTIFICATION_CONTEXT___::InternalResumeRT @ 0x1802ACBA0 (shell--TaskScheduler--CSimpleRunnableTaskParam__lambda_fec1b65d3ec739f8d6997c1c4683_ea_1802ACBA0.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x18009A680 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ?InputPaneAppNotification_Hiding_Stop_@InputHostManagerTelemetry@@QEBAXPEAUHWND__@@@Z @ 0x18010EDA4 (-InputPaneAppNotification_Hiding_Stop_@InputHostManagerTelemetry@@QEBAXPEAUHWND__@@@Z.c)
 *     ?InputPaneAppNotification_Showing_Stop_@InputHostManagerTelemetry@@QEBAXPEAUHWND__@@@Z @ 0x18010EE2C (-InputPaneAppNotification_Showing_Stop_@InputHostManagerTelemetry@@QEBAXPEAUHWND__@@@Z.c)
 *     ?_BroadcastNotificationToInternalListeners@CInputHostLayout@@AEAAJW4IHM_NOTIFICATION_TYPE@@PEAUHWND__@@PEBUtagRECT@@W4IHM_DISPLAY_MODE@@22@Z @ 0x18010EEB4 (-_BroadcastNotificationToInternalListeners@CInputHostLayout@@AEAAJW4IHM_NOTIFICATION_TYPE@@PEAUH.c)
 *     ??4?$ComPtr@UIActionHandler@Actions@ApplicationModel@Windows@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x180150DDC (--4-$ComPtr@UIActionHandler@Actions@ApplicationModel@Windows@@@WRL@Microsoft@@QEAAAEAV012@AEBV01.c)
 *     ??0CRPCTimeout@@QEAA@K@Z @ 0x180172B34 (--0CRPCTimeout@@QEAA@K@Z.c)
 *     ?Arm@CBaseRPCTimeout@@QEAAXK@Z @ 0x1801734F0 (-Arm@CBaseRPCTimeout@@QEAAXK@Z.c)
 *     ?Disarm@CBaseRPCTimeout@@QEAAXXZ @ 0x180173A78 (-Disarm@CBaseRPCTimeout@@QEAAXXZ.c)
 *     ?RemoveAt@?$CTSimpleArray@V?$ComPtr@UIPerWindowNotificationQueue@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIPerWindowNotificationQueue@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIPerWindowNotificationQueue@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIPerWindowNotificationQueue@@@WRL@Microsoft@@@@@@QEAAJ_K@Z @ 0x1801CA8B0 (-RemoveAt@-$CTSimpleArray@V-$ComPtr@UIPerWindowNotificationQueue@@@WRL@Microsoft@@$0PPPPPPPO@V-$.c)
 *     ??$FindEx@VCPerWindowNotificationQueueFinder@@@?$CTSimpleFixedArray@V?$ComPtr@UIPerWindowNotificationQueue@@@WRL@Microsoft@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIPerWindowNotificationQueue@@@WRL@Microsoft@@@@@@QEBAJAEBVCPerWindowNotificationQueueFinder@@AEBV?$ComPtr@UIPerWindowNotificationQueue@@@WRL@Microsoft@@PEA_K_K@Z @ 0x1802ABF84 (--$FindEx@VCPerWindowNotificationQueueFinder@@@-$CTSimpleFixedArray@V-$ComPtr@UIPerWindowNotific.c)
 *     ?InputPaneAppNotification_Hiding_Start_@InputHostManagerTelemetry@@QEBAXPEAUHWND__@@@Z @ 0x1802ACA64 (-InputPaneAppNotification_Hiding_Start_@InputHostManagerTelemetry@@QEBAXPEAUHWND__@@@Z.c)
 *     ?InputPaneAppNotification_Showing_Start_@InputHostManagerTelemetry@@QEBAXPEAUHWND__@@AEBUtagRECT@@@Z @ 0x1802ACAEC (-InputPaneAppNotification_Showing_Start_@InputHostManagerTelemetry@@QEBAXPEAUHWND__@@AEBUtagRECT.c)
 *     ?IsEnabled@InputHostManagerTelemetry@@SA_NE_K@Z @ 0x1802ACBC8 (-IsEnabled@InputHostManagerTelemetry@@SA_NE_K@Z.c)
 *     ?get@?$static_lazy@VInputHostManagerTelemetry@@@details@wil@@QEAAPEAVInputHostManagerTelemetry@@P6AXXZ@Z @ 0x1802AD5D0 (-get@-$static_lazy@VInputHostManagerTelemetry@@@details@wil@@QEAAPEAVInputHostManagerTelemetry@@.c)
 *     McTemplateU0dpdddd_EventWriteTransfer @ 0x1802AD668 (McTemplateU0dpdddd_EventWriteTransfer.c)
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
  __int64 v20; // rcx
  InputHostManagerTelemetry *v21; // rcx
  unsigned __int64 v22; // rdx
  int v23; // ecx
  __int64 v24; // rcx
  InputHostManagerTelemetry *v25; // rcx
  unsigned __int64 v26; // rdx
  int v27; // ecx
  __int64 v28; // rcx
  InputHostManagerTelemetry *v29; // rcx
  unsigned __int64 v30; // rdx
  int v31; // ecx
  __int64 v32; // rcx
  InputHostManagerTelemetry *v33; // rcx
  __int64 v34; // r8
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
  _BYTE Parameter[24]; // [rsp+90h] [rbp-49h] BYREF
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
          &a1[33],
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
        (char *)v7->Ptr + 8 * v37);
      v8 = v43;
      v10 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v43 + 32LL))(v43);
      v36 = v10;
    }
  }
  ReleaseSRWLockExclusive(v3);
  if ( v10 < 0 )
    goto LABEL_46;
  DueTime = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v8 + 64LL))(v8);
  CRPCTimeout::CRPCTimeout(Parameter, DueTime);
  v39 = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v39);
  v11 = CoreQueryWindowService(a2, &SID_SystemUIInputHostHandler, &GUID_c91fa253_e03a_45c3_8123_15e348a62f8d, &v39);
  v38 = 0LL;
  v12 = v11;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v38);
  v13 = CoreQueryWindowService(a2, &SID_InputPaneEventHandler, &GUID_87482e5d_0157_459a_bd7c_cb18085be80f, &v38);
  v37 = 0LL;
  v41 = v13;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v37);
  v42 = CoreQueryWindowService(
          a2,
          &SID_ApplicationFrameInputPaneEventHandler,
          &GUID_fb45dabf_22c2_43b2_b887_af34b3a857f1,
          &v37);
  CBaseRPCTimeout::Disarm((CBaseRPCTimeout *)Parameter);
  v49 = 0;
  v53 = 2;
  SetRectEmpty(&rc);
  SetRectEmpty(&v51);
  SetRectEmpty(&v52);
  if ( (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v8 + 48LL))(v8, &v49) < 0 )
    goto LABEL_41;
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
            McTemplateU0dpdddd_EventWriteTransfer(
              v27,
              (unsigned int)&ImmersiveShell_InputHost_AppNotification_Start,
              1,
              (_DWORD)a2,
              rc.left,
              rc.top,
              rc.right,
              rc.bottom);
          if ( InputHostManagerTelemetry::IsEnabled(v27, v26) )
          {
            wil::details::static_lazy<InputHostManagerTelemetry>::get(
              v28,
              _lambda_d53bed665c4d83ca2776d67ec0cbd1ab_::_lambda_invoker_cdecl_);
            InputHostManagerTelemetry::InputPaneAppNotification_Showing_Start_(v29, a2, &rc);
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
            McTemplateU0dpdddd_EventWriteTransfer(
              v31,
              (unsigned int)&ImmersiveShell_InputHost_AppNotification_Stop,
              1,
              (_DWORD)a2,
              rc.left,
              rc.top,
              rc.right,
              rc.bottom);
          if ( InputHostManagerTelemetry::IsEnabled(v31, v30) )
          {
            wil::details::static_lazy<InputHostManagerTelemetry>::get(
              v32,
              _lambda_d53bed665c4d83ca2776d67ec0cbd1ab_::_lambda_invoker_cdecl_);
            InputHostManagerTelemetry::InputPaneAppNotification_Showing_Stop_(v33, a2);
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
        continue;
      CBaseRPCTimeout::Arm(Parameter, DueTime);
      if ( v17 < 0 )
      {
        if ( v14 >= 0 )
        {
          if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
            McTemplateU0dpdddd_EventWriteTransfer(
              v19,
              (unsigned int)&ImmersiveShell_InputHost_AppNotification_Start,
              2,
              (_DWORD)a2,
              0,
              0,
              0,
              0);
          if ( InputHostManagerTelemetry::IsEnabled(v19, v18) )
          {
            wil::details::static_lazy<InputHostManagerTelemetry>::get(
              v20,
              _lambda_d53bed665c4d83ca2776d67ec0cbd1ab_::_lambda_invoker_cdecl_);
            InputHostManagerTelemetry::InputPaneAppNotification_Hiding_Start_(v21, a2);
          }
          if ( v15 < 0 )
            (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v38 + 32LL))(v38, a3);
          else
            (*(void (__fastcall **)(unsigned __int64, HWND, _QWORD))(*(_QWORD *)v37 + 40LL))(v37, a2, a3);
          if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
            McTemplateU0dpdddd_EventWriteTransfer(
              v23,
              (unsigned int)&ImmersiveShell_InputHost_AppNotification_Stop,
              2,
              (_DWORD)a2,
              0,
              0,
              0,
              0);
          if ( InputHostManagerTelemetry::IsEnabled(v23, v22) )
          {
            wil::details::static_lazy<InputHostManagerTelemetry>::get(
              v24,
              _lambda_d53bed665c4d83ca2776d67ec0cbd1ab_::_lambda_invoker_cdecl_);
            InputHostManagerTelemetry::InputPaneAppNotification_Hiding_Stop_(v25, a2);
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
            v34,
            &v44);
    if ( v10 >= 0 )
      v10 = CTSimpleArray<Microsoft::WRL::ComPtr<IPerWindowNotificationQueue>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IPerWindowNotificationQueue>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IPerWindowNotificationQueue>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IPerWindowNotificationQueue>>>::RemoveAt(
              v7,
              v44);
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

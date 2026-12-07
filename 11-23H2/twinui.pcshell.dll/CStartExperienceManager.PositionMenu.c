/*
 * XREFs of ?PositionMenu@CStartExperienceManager@@AEAAJPEAVCSingleViewShellExperience@@W4PositionMenuFlags@1@@Z
 * Callers:
 *     ?InputHostHiding@CStartExperienceManager@@UEAAJPEAUHWND__@@W4IHM_DISPLAY_MODE@@@Z
 *     ?InputHostShowing@CStartExperienceManager@@UEAAJPEAUHWND__@@PEAUtagRECT@@W4IHM_DISPLAY_MODE@@11@Z
 *     ?OnViewPropertiesChanging@CStartExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z
 *     ?OnViewShowing@CStartExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z
 *     ?WorkAreaMayHaveChanged@CStartExperienceManager@@UEAAJXZ
 * Callees:
 *     ??$ReportWindowPosition@AEAJAEAJJJAEAE_NAEAW4PositionMenuFlags@CStartExperienceManager@@@StartMenuReposition@StartMenuExperienceTelemetry@@QEAAXAEAJ0$$QEAJ1AEAE$$QEA_NAEAW4PositionMenuFlags@CStartExperienceManager@@@Z
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@4@Z
 *     ??0?$ActivityBase@VStartMenuExperienceLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1StartMenuReposition@StartMenuExperienceTelemetry@@QEAA@XZ
 *     ?get@?$static_lazy@VStartMenuExperienceLogging@@@details@wil@@QEAAPEAVStartMenuExperienceLogging@@P6AXXZ@Z
 *     ?GetMonitorInformation@CStartExperienceManager@@AEAAJPEAVCSingleViewShellExperience@@PEAUtagRECT@@PEAW4EDGEUI_TRAYSTUCKPLACE@@PEA_NPEAPEAUHMONITOR__@@@Z
 *     ?Intersects@CRect@Geometry@@QEAA_NAEBUtagRECT@@@Z
 *     ?LockExclusive@?$ActivityBase@VNotificationCenterLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ
 *     ?ReportStopActivity@?$ActivityBase@VStartMenuExperienceLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAAXJ@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetPosition@CSingleViewShellExperience@@QEAAJPEBUtagRECT@@@Z
 *     ?SetStopResult@?$ActivityData@VWindowManagementLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA_NJPEAJ@Z
 *     ?StartActivity@StartMenuReposition@StartMenuExperienceTelemetry@@QEAAXXZ
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CStartExperienceManager::PositionMenu(__int64 a1, __int64 a2, int a3)
{
  char v3; // r14
  struct CSingleViewShellExperience *v6; // rdx
  int MonitorInformation; // ebx
  float v8; // xmm0_4
  int v9; // eax
  bool v10; // bl
  PSRWLOCK v11; // rcx
  LONG v13; // r8d
  _DWORD *v14; // rbx
  __int64 v15; // [rsp+40h] [rbp-C0h] BYREF
  PSRWLOCK SRWLock; // [rsp+48h] [rbp-B8h] BYREF
  int v17; // [rsp+50h] [rbp-B0h] BYREF
  int v18[2]; // [rsp+58h] [rbp-A8h] BYREF
  struct tagRECT v19; // [rsp+60h] [rbp-A0h] BYREF
  int Buffer; // [rsp+70h] [rbp-90h] BYREF
  __int16 v21; // [rsp+74h] [rbp-8Ch]
  __int16 v22; // [rsp+76h] [rbp-8Ah]
  __int64 v23; // [rsp+78h] [rbp-88h]
  __int64 v24; // [rsp+80h] [rbp-80h]
  __int64 v25; // [rsp+88h] [rbp-78h]
  void **v26; // [rsp+90h] [rbp-70h] BYREF
  _BYTE v27[24]; // [rsp+98h] [rbp-68h] BYREF
  int v28; // [rsp+B0h] [rbp-50h]
  __int64 v29; // [rsp+C0h] [rbp-40h]
  wil::details::in1diag3 *retaddr; // [rsp+208h] [rbp+108h]

  v3 = a3;
  v17 = a3;
  wil::ActivityBase<StartMenuExperienceLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<StartMenuExperienceLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)&v26);
  v26 = &StartMenuExperienceTelemetry::StartMenuReposition::`vftable';
  StartMenuExperienceTelemetry::StartMenuReposition::StartActivity((StartMenuExperienceTelemetry::StartMenuReposition *)&v26);
  v19 = 0LL;
  MonitorInformation = CStartExperienceManager::GetMonitorInformation(
                         (CStartExperienceManager *)a1,
                         v6,
                         &v19,
                         (enum EDGEUI_TRAYSTUCKPLACE *)((char *)&v15 + 4),
                         (bool *)&v15,
                         0LL);
  if ( MonitorInformation < 0 )
  {
    goto LABEL_15;
  }
  LOBYTE(v15) = 1;
  v18[0] = v19.bottom - v19.top;
  LODWORD(SRWLock) = v19.right - v19.left;
  StartMenuExperienceTelemetry::StartMenuReposition::ReportWindowPosition<long &,long &,long,long,unsigned char &,bool,enum CStartExperienceManager::PositionMenuFlags &>(
    (__int64)&v26,
    &v19.left,
    &v19.top,
    (int *)&SRWLock,
    v18,
    (unsigned __int8 *)(a2 + 52),
    (unsigned __int8 *)&v15,
    &v17,
    v15,
    (__int64)SRWLock);
  if ( *(_DWORD *)(a1 + 744) < *(_DWORD *)(a1 + 752)
    && *(_DWORD *)(a1 + 748) < *(_DWORD *)(a1 + 756)
    && Geometry::CRect::Intersects((Geometry::CRect *)(a1 + 744), &v19) )
  {
    *(_DWORD *)(a1 + 736) = *(_DWORD *)(a2 + 44);
    v13 = (int)*(float *)(a2 + 48) - (v19.bottom - *(_DWORD *)(a1 + 748));
    v8 = FLOAT_306_0;
    if ( *(float *)(a2 + 48) < 306.0 )
    {
LABEL_19:
      v19.bottom -= 306;
      goto LABEL_4;
    }
    if ( (int)*(float *)(a2 + 48) >= *(_DWORD *)(a1 + 748) - v19.top )
    {
      if ( v13 < 306 )
      {
        goto LABEL_19;
      }
      v8 = (float)v13;
    }
    else
    {
      v8 = *(float *)(a2 + 48);
    }
    v19.bottom = *(_DWORD *)(a1 + 748);
    goto LABEL_4;
  }
  *(_DWORD *)(a1 + 736) = *(_DWORD *)(a2 + 44);
  v8 = *(float *)(a2 + 48);
LABEL_4:
  *(float *)(a1 + 740) = v8;
  if ( *(_QWORD *)(a2 + 24)
    && (v9 = CSingleViewShellExperience::SetPosition((CSingleViewShellExperience *)a2, &v19),
        MonitorInformation = v9,
        v9 < 0) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1097LL,
      (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\startexperiencemanager.cpp",
      (const char *)(unsigned int)v9);
  }
  else
  {
    if ( (v3 & 1) != 0 )
    {
      Buffer = 4;
      v21 = WORD2(v15);
      v22 = 0;
      v23 = 0LL;
      v24 = 0LL;
      v25 = 0LL;
      RtlPublishWnfStateData(WNF_SHEL_START_VISIBILITY_CHANGED, 0LL, &Buffer, 0x20u, 0LL);
    }
    wil::ActivityBase<NotificationCenterLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
      (__int64)&v26,
      &SRWLock);
    v10 = wil::ActivityBase<WindowManagementLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<WindowManagementLogging,_TlgReflectorTag_Param0IsProviderType>::SetStopResult(
            v29,
            0,
            (int *)&v15 + 1);
    v11 = SRWLock;
    if ( SRWLock )
    {
      ReleaseSRWLockExclusive(SRWLock);
    }
    if ( v10 )
    {
      wil::ActivityBase<StartMenuExperienceLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ReportStopActivity(
        &v26,
        SHIDWORD(v15));
    }
    else
    {
      v14 = (_DWORD *)wil::details::static_lazy<StartMenuExperienceLogging>::get(
                        (__int64)v11,
                        (void (__cdecl *)())_lambda_b070bc67e2c9c03cf4cc93f221b7b97d_::_lambda_invoker_cdecl_)[1];
      if ( *v14 > 5u )
      {
        HIDWORD(v15) = GetCurrentThreadId();
        LODWORD(SRWLock) = 0;
        *(_QWORD *)v18 = 0x1000000LL;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
          (__int64)v14,
          byte_180842DE6,
          (const GUID *)(v29 + 8),
          0LL,
          (__int64)v18,
          (__int64)&SRWLock,
          (__int64)&v15 + 4);
      }
    }
    if ( v28 )
    {
      wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v27);
    }
    MonitorInformation = 0;
  }
LABEL_15:
  StartMenuExperienceTelemetry::StartMenuReposition::~StartMenuReposition((StartMenuExperienceTelemetry::StartMenuReposition *)&v26);
  return (unsigned int)MonitorInformation;
}

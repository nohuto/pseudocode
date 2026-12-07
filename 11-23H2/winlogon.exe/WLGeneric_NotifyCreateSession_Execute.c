/*
 * XREFs of ?WLGeneric_NotifyCreateSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_UpdateAndShutdownFlag@@@details@wil@@QEAA_NXZ
 *     ?AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z
 *     ?CallCheckForHiberbootRpc@@YAHEE@Z
 *     ?get@?$static_lazy@VWinlogonProvider@@@details@wil@@QEAAPEAVWinlogonProvider@@P6AXXZ@Z
 *     ?InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z
 *     ?IsShutdownAfterUpdateSetAndClearKey@UsoCommitHelper@@SAJPEAHPEAW4tagShutdownScenarios@@@Z
 *     ?MyFormatMessage@@YAPEAGK@Z
 *     ?NotifyUserPresenceOnDesktopForDMAProtection@@YAXHPEAU_WLSM_GLOBAL_CONTEXT@@@Z
 *     ?ShutdownWindowsWrapper@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@K@Z
 *     ?ToResetTimeout@@YAKXZ
 *     ?ToSetTimeout@@YAKKU_StateMachineSignalData@@@Z
 *     ?WlDisplayMessage@@YAKPEBG0IPEAI@Z
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z
 *     __security_check_cookie
 *     IsThemesOnLogoffPresent
 *     NotifyLoadConfiguration
 *     UHHeapFree
 *     WLGetTSActivityId
 *     WluiInformLogonUI
 *     WPP_SF_
 *     WPP_SF_D
 *     WPP_SF_d
 *     WPP_SF_l
 */

__int64 __fastcall WLGeneric_NotifyCreateSession_Execute(struct _StateMachineCallContext *a1)
{
  int v1; // r14d
  DWORD LastError; // esi
  struct _WLSM_GLOBAL_CONTEXT *v3; // r12
  bool v4; // r13
  char *v5; // r15
  __int64 v6; // rbx
  DWORD Configuration; // edi
  __int64 v8; // rbx
  char *v9; // r12
  unsigned __int16 *String; // rdi
  __int64 v11; // rbx
  int v12; // ecx
  const char *v13; // rcx
  int v14; // eax
  DWORD v15; // r8d
  unsigned int IsShutdownAfterUpdateSetAndClearKey; // r15d
  __int64 v17; // rcx
  _DWORD *v18; // rcx
  int v19; // ebx
  BOOL v20; // edi
  __int64 v21; // rcx
  __int64 v22; // r10
  CUser *v23; // rcx
  char IsEnabled; // al
  UINT v25; // edx
  int v27; // [rsp+34h] [rbp-114h] BYREF
  unsigned int v28; // [rsp+38h] [rbp-110h] BYREF
  PRTL_CRITICAL_SECTION CriticalSection; // [rsp+40h] [rbp-108h] BYREF
  int v30; // [rsp+48h] [rbp-100h] BYREF
  char *v31; // [rsp+50h] [rbp-F8h] BYREF
  unsigned __int16 *v32; // [rsp+58h] [rbp-F0h] BYREF
  __int64 v33; // [rsp+60h] [rbp-E8h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+68h] [rbp-E0h] BYREF
  __int64 v35; // [rsp+78h] [rbp-D0h]
  __int64 v36; // [rsp+80h] [rbp-C8h]
  _QWORD *v37; // [rsp+88h] [rbp-C0h]
  GUID ActivityId; // [rsp+90h] [rbp-B8h] BYREF
  __int64 v39; // [rsp+A0h] [rbp-A8h]
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+B0h] [rbp-98h] BYREF
  void *v41; // [rsp+C0h] [rbp-88h]
  int v42; // [rsp+C8h] [rbp-80h]
  int v43; // [rsp+CCh] [rbp-7Ch]
  __int64 *v44; // [rsp+D0h] [rbp-78h]
  __int64 v45; // [rsp+D8h] [rbp-70h]
  unsigned int *v46; // [rsp+E0h] [rbp-68h]
  __int64 v47; // [rsp+E8h] [rbp-60h]
  int *v48; // [rsp+F0h] [rbp-58h]
  __int64 v49; // [rsp+F8h] [rbp-50h]
  const char **v50; // [rsp+100h] [rbp-48h]
  __int64 v51; // [rsp+108h] [rbp-40h]

  v1 = 0;
  LastError = 0;
  v28 = 0;
  v3 = (struct _WLSM_GLOBAL_CONTEXT *)*((_QWORD *)a1 + 1);
  v4 = 1;
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xFu, (__int64)&WPP_a88459c8c9a5338a5d9ddef4657124bb_Traceguids);
  }
  v30 = CallCheckForHiberbootRpc(0);
  v5 = (char *)v3 + 16;
  if ( v30 || *(_DWORD *)(*(_QWORD *)v5 + 240LL) )
  {
    WluiInformLogonUI(1, 0, 0);
  }
  NotifyUserPresenceOnDesktopForDMAProtection(0, v3);
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x10u, (__int64)&WPP_a88459c8c9a5338a5d9ddef4657124bb_Traceguids);
  }
  v6 = *(_QWORD *)v3;
  v33 = v6;
  v31 = *(char **)(*(_QWORD *)v5 + 152LL);
  v32 = (unsigned __int16 *)v31;
  Configuration = 0;
  CriticalSection = (PRTL_CRITICAL_SECTION)(v6 + 16);
  RtlEnterCriticalSection((PRTL_CRITICAL_SECTION)(v6 + 16));
  if ( !*(_QWORD *)(v6 + 192) )
  {
    Configuration = NotifyLoadConfiguration(v31, (PTP_TIMER **)(v6 + 192));
  }
  RtlLeaveCriticalSection(CriticalSection);
  if ( !*(_QWORD *)(v6 + 192) )
  {
    SetLastError(Configuration);
  }
  v8 = *(_QWORD *)(v6 + 192);
  v36 = v8;
  if ( v8 )
  {
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x12u, (__int64)&WPP_a88459c8c9a5338a5d9ddef4657124bb_Traceguids);
    }
    v14 = InternalNotifyExecute(
            v8,
            0,
            0LL,
            (void (__fastcall *)(_QWORD, unsigned __int16 *))DisplayMessage_Callback,
            0LL,
            0LL);
    LODWORD(v31) = v14;
    g_dwCreateSessionRet = v14;
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_l(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x13u,
        (__int64)&WPP_a88459c8c9a5338a5d9ddef4657124bb_Traceguids,
        v14);
    }
    if ( IsThemesOnLogoffPresent() )
    {
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x14u, (__int64)&WPP_a88459c8c9a5338a5d9ddef4657124bb_Traceguids);
      }
      WLEventWrite(&WLEvt_ThemesOnCreateSession_Start);
      ThemesOnCreateSession();
      WLEventWrite(&WLEvt_ThemesOnCreateSession_Stop);
    }
    v27 = 0;
    LODWORD(CriticalSection) = 0;
    IsShutdownAfterUpdateSetAndClearKey = UsoCommitHelper::IsShutdownAfterUpdateSetAndClearKey(
                                            &v27,
                                            (enum tagShutdownScenarios *)&CriticalSection,
                                            v15);
    v37 = wil::details::static_lazy<WinlogonProvider>::get(
            v17,
            _lambda_f797ced12571d8b6384b94fd58acdc96_::_lambda_invoker_cdecl_);
    v18 = (_DWORD *)v37[1];
    LOBYTE(v18) = v18 && *v18;
    if ( (_BYTE)v18 )
    {
      wil::details::static_lazy<WinlogonProvider>::get(
        (__int64)v18,
        _lambda_f797ced12571d8b6384b94fd58acdc96_::_lambda_invoker_cdecl_);
      v19 = v27;
      v20 = v27 != 0;
      WLGetTSActivityId(&ActivityId);
      *(_QWORD *)&EventDescriptor.Id = wil::details::static_lazy<WinlogonProvider>::get(
                                         v21,
                                         _lambda_f797ced12571d8b6384b94fd58acdc96_::_lambda_invoker_cdecl_);
      v22 = *(_QWORD *)(*(_QWORD *)&EventDescriptor.Id + 8LL);
      if ( *(_DWORD *)v22 > 5u
        && (*(_QWORD *)(v22 + 16) & 0x400000000000LL) != 0
        && (*(_QWORD *)(v22 + 24) & 0x400000000000LL) == *(_QWORD *)(v22 + 24) )
      {
        LODWORD(v31) = (_DWORD)CriticalSection;
        v30 = v20;
        v28 = IsShutdownAfterUpdateSetAndClearKey;
        v33 = 0x1000000LL;
        v50 = (const char **)&v31;
        v51 = 4LL;
        v48 = &v30;
        v49 = 4LL;
        v46 = &v28;
        v47 = 4LL;
        v44 = &v33;
        v45 = 8LL;
        *(_DWORD *)&EventDescriptor.Id = 184549376;
        *(_DWORD *)&EventDescriptor.Level = 5;
        EventDescriptor.Keyword = 0x400000000000LL;
        UserData.Ptr = *(_QWORD *)(v22 + 8);
        UserData.Size = *(unsigned __int16 *)UserData.Ptr;
        UserData.Reserved = 2;
        v41 = &unk_1400C6E77;
        v42 = 83;
        v43 = 1;
        LODWORD(CriticalSection) = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
        EtwEventWriteTransfer(*(_QWORD *)(v22 + 32), &EventDescriptor, &ActivityId, 0LL, 6u, &UserData);
      }
    }
    else
    {
      v19 = v27;
    }
    v23 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x15u,
        (__int64)&WPP_a88459c8c9a5338a5d9ddef4657124bb_Traceguids,
        IsShutdownAfterUpdateSetAndClearKey);
      v23 = WPP_GLOBAL_Control;
    }
    if ( v19 )
    {
      if ( v23 != (CUser *)&WPP_GLOBAL_Control && (*((_DWORD *)v23 + 7) & 0x1000) != 0 && *((_BYTE *)v23 + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)v23 + 2), 0x16u, (__int64)&WPP_a88459c8c9a5338a5d9ddef4657124bb_Traceguids);
      }
      IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_UpdateAndShutdownFlag>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Servicing_UpdateAndShutdownFlag>::GetImpl'::`2'::impl);
      v25 = 1;
      if ( IsEnabled )
      {
        v25 = 536870913;
      }
      v4 = (unsigned int)ShutdownWindowsWrapper(v3, v25) != 0;
    }
  }
  else
  {
    LastError = GetLastError();
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_D(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x11u,
        (__int64)&WPP_a88459c8c9a5338a5d9ddef4657124bb_Traceguids,
        LastError);
    }
    v9 = (char *)MyFormatMessage(LastError);
    if ( v9 )
    {
      String = AllocAndLoadString(0x3E8u, 0LL);
      v32 = String;
      v35 = 0LL;
      v11 = *(_QWORD *)v5;
      LOBYTE(v1) = RtlGetActiveConsoleId() == *(_DWORD *)(v11 + 88);
      v12 = -1;
      if ( !v1 )
      {
        v12 = 30000;
      }
      ActivityId = 0LL;
      v39 = v35;
      ToSetTimeout(v12, (__int64)&ActivityId);
      v13 = (const char *)&pPassword;
      if ( String )
      {
        v13 = (const char *)String;
      }
      WlDisplayMessage(v13, v9, 0, &v28);
      ToResetTimeout();
      if ( String )
      {
        UHHeapFree((void **)&v32);
      }
      LocalFree(v9);
    }
  }
  if ( v4 )
  {
    if ( !LastError )
    {
      return WlStateMachineSetSignal(0, 0LL);
    }
    return (unsigned int)WlStateMachineSetSignal(1u, 0LL);
  }
  return LastError;
}

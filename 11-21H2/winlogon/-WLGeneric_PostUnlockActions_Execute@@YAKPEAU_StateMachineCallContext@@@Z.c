/*
 * XREFs of ?WLGeneric_PostUnlockActions_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x1400041F0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetInputDesktopForLockScreenCaptured@CSession@@QEAAX_N@Z @ 0x1400047EC (-SetInputDesktopForLockScreenCaptured@CSession@@QEAAX_N@Z.c)
 *     ?SetInputDesktopCapturedBeforeLockAction@CSession@@QEAAX_N@Z @ 0x140004884 (-SetInputDesktopCapturedBeforeLockAction@CSession@@QEAAX_N@Z.c)
 *     ?NotifyPowerMgmt@@YAXE@Z @ 0x140004B94 (-NotifyPowerMgmt@@YAXE@Z.c)
 *     ?SetSessionLocked@CSession@@QEAAXH@Z @ 0x140004BFC (-SetSessionLocked@CSession@@QEAAXH@Z.c)
 *     ?ImpersonateUser@CUser@@QEAAKH@Z @ 0x140004C48 (-ImpersonateUser@CUser@@QEAAKH@Z.c)
 *     ?StopAndDeleteGlobalTraceLoggingActivity@CGlobalStore@@QEAAJKW4WinLogonActivityStopReason@@W4WinLogonActivityType@@HHHKH@Z @ 0x1400078E0 (-StopAndDeleteGlobalTraceLoggingActivity@CGlobalStore@@QEAAJKW4WinLogonActivityStopReason@@W4Win.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x140007C80 (--1-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseSRWLockExclusive@.c)
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x140008C94 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z @ 0x140008F50 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z.c)
 *     WluiReleaseUI @ 0x1400097B4 (WluiReleaseUI.c)
 *     ?StopImpersonating@CUser@@QEAAKXZ @ 0x14000A440 (-StopImpersonating@CUser@@QEAAKXZ.c)
 *     ?IsBoundToConsole@CSession@@QEAAHXZ @ 0x14000A904 (-IsBoundToConsole@CSession@@QEAAHXZ.c)
 *     WPP_SF_ @ 0x14000F060 (WPP_SF_.c)
 *     ?InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z @ 0x14000FA10 (-InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z.c)
 *     ?NotifyUserPresenceOnDesktopForDMAProtection@@YAXHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140012ADC (-NotifyUserPresenceOnDesktopForDMAProtection@@YAXHPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?WlAccessibilitySwitchDesktop@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@W4_DESKTOPID@@KK@Z @ 0x140012D90 (-WlAccessibilitySwitchDesktop@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@W4_DESKTOPID@@KK@Z.c)
 *     WPP_SF_l @ 0x14001317C (WPP_SF_l.c)
 *     ?StartUserPresencePollingUnderLock@CUser@@AEAAXXZ @ 0x1400145E0 (-StartUserPresencePollingUnderLock@CUser@@AEAAXXZ.c)
 *     ?StartWinlogonRegistryKeyListener@CUser@@QEAAKXZ @ 0x140014E28 (-StartWinlogonRegistryKeyListener@CUser@@QEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x140031FFC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     WPP_SF_ll @ 0x14003B668 (WPP_SF_ll.c)
 */

unsigned int __fastcall WLGeneric_PostUnlockActions_Execute(struct _StateMachineCallContext *a1)
{
  CSession **v1; // rdi
  unsigned int v2; // r15d
  CSession *v3; // rax
  char v4; // r12
  unsigned int v5; // r14d
  int v6; // ebp
  unsigned int v7; // eax
  CSession *v8; // rsi
  __int64 v9; // rcx
  unsigned int v10; // eax
  CUser *v11; // rcx
  CSession *v12; // rbx
  int v13; // eax
  CUser *v14; // rcx
  CSession *v15; // rsi
  __int64 v17; // rdx
  BOOL v18; // [rsp+20h] [rbp-78h]
  __int128 v19; // [rsp+50h] [rbp-48h] BYREF
  __int64 v20; // [rsp+60h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]
  char *v22; // [rsp+A0h] [rbp+8h] BYREF

  v1 = (CSession **)*((_QWORD *)a1 + 1);
  v20 = 0LL;
  v19 = 0LL;
  v2 = 0;
  v3 = v1[2];
  v4 = 0;
  v5 = *((_DWORD *)v3 + 90);
  v6 = *((_DWORD *)v3 + 91);
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 141LL, &WPP_e872087f08053f0ab50fad6f35f649c6_Traceguids);
  }
  v7 = CUser::ImpersonateUser(v1[4], 0);
  if ( v7 )
  {
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_l(*((_QWORD *)WPP_GLOBAL_Control + 2), 144LL, &WPP_e872087f08053f0ab50fad6f35f649c6_Traceguids, v7);
    }
  }
  else
  {
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 142LL, &WPP_e872087f08053f0ab50fad6f35f649c6_Traceguids);
    }
    v8 = *v1;
    RtlEnterCriticalSection((PRTL_CRITICAL_SECTION)((char *)*v1 + 16));
    RtlLeaveCriticalSection((PRTL_CRITICAL_SECTION)((char *)v8 + 16));
    v9 = *((_QWORD *)v8 + 24);
    if ( !v9 )
    {
      SetLastError(0);
      v9 = *((_QWORD *)v8 + 24);
    }
    v10 = InternalNotifyExecute(v9, 5LL, 0LL);
    if ( v10 )
    {
      v11 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_l(*((_QWORD *)WPP_GLOBAL_Control + 2), 143LL, &WPP_e872087f08053f0ab50fad6f35f649c6_Traceguids, v10);
      }
    }
    CUser::StopImpersonating(v11);
  }
  CSession::SetSessionLocked(v1[2], 0);
  if ( !v5 )
  {
    if ( *((_DWORD *)v1[2] + 50) )
    {
      WlAccessibilitySwitchDesktop(v1, 2LL, 1000LL, 65LL);
      v4 = 1;
      v12 = *v1;
      v18 = CSession::IsBoundToConsole(v1[2]) == 0;
      v13 = CGlobalStore::StopAndDeleteGlobalTraceLoggingActivity(v12, *((unsigned int *)v1[2] + 22), 0LL);
      if ( v13 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0xCCC,
          (unsigned int)"clientcore\\ds\\security\\umstartup\\winlogon\\core\\lock.cxx",
          (const char *)(unsigned int)v13,
          v18);
    }
    else if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
           && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
           && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 145LL, &WPP_e872087f08053f0ab50fad6f35f649c6_Traceguids);
    }
  }
  WLEventWrite(&WLDiagEvt_UnlockSuccess_Stop);
  if ( !v5 )
  {
    v14 = WPP_GLOBAL_Control;
    goto LABEL_20;
  }
  v14 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 146LL, &WPP_e872087f08053f0ab50fad6f35f649c6_Traceguids);
    v14 = WPP_GLOBAL_Control;
  }
  if ( v6 == 3 )
  {
    WLEventWrite(&WLEvt_PinResetUnlock_Info);
    DWORD2(v19) = 8;
    v14 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 4u )
    {
      goto LABEL_67;
    }
    v17 = 147LL;
  }
  else
  {
    if ( v6 != 5 )
    {
      if ( v14 == (CUser *)&WPP_GLOBAL_Control || (*((_DWORD *)v14 + 7) & 0x4000) == 0 || *((_BYTE *)v14 + 25) < 2u )
        goto LABEL_67;
      WPP_SF_ll(*((_QWORD *)v14 + 2), 149LL, &WPP_e872087f08053f0ab50fad6f35f649c6_Traceguids, v5, v6);
      goto LABEL_66;
    }
    WLEventWrite(&WLEvt_AssignedAccessUnlock_Info);
    DWORD2(v19) = 10;
    v14 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 4u )
    {
      goto LABEL_67;
    }
    v17 = 148LL;
  }
  WPP_SF_(*((_QWORD *)v14 + 2), v17, &WPP_e872087f08053f0ab50fad6f35f649c6_Traceguids);
LABEL_66:
  v14 = WPP_GLOBAL_Control;
LABEL_67:
  v2 = 1;
  g_fIgnoreLockEvent = 1;
LABEL_20:
  if ( v4 )
  {
    WluiReleaseUI(v14);
    v14 = WPP_GLOBAL_Control;
  }
  if ( !v5 )
  {
    if ( v14 != (CUser *)&WPP_GLOBAL_Control && (*((_DWORD *)v14 + 7) & 0x4000) != 0 && *((_BYTE *)v14 + 25) >= 5u )
      WPP_SF_(*((_QWORD *)v14 + 2), 150LL, &WPP_e872087f08053f0ab50fad6f35f649c6_Traceguids);
    v15 = v1[4];
    AcquireSRWLockExclusive((PSRWLOCK)v15 + 66);
    v22 = (char *)v15 + 528;
    CUser::StartUserPresencePollingUnderLock(v15);
    if ( *((_DWORD *)v15 + 157) == 1 )
      CUser::StartWinlogonRegistryKeyListener(v15);
    wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&v22);
    NotifyUserPresenceOnDesktopForDMAProtection(1, (struct _WLSM_GLOBAL_CONTEXT *)v1);
    v14 = WPP_GLOBAL_Control;
  }
  if ( v14 != (CUser *)&WPP_GLOBAL_Control && (*((_DWORD *)v14 + 7) & 0x4000) != 0 && *((_BYTE *)v14 + 25) >= 4u )
    WPP_SF_(*((_QWORD *)v14 + 2), 151LL, &WPP_e872087f08053f0ab50fad6f35f649c6_Traceguids);
  NotifyPowerMgmt(0);
  CSession::SetInputDesktopCapturedBeforeLockAction(v1[2], 0);
  CSession::SetInputDesktopForLockScreenCaptured(v1[2], 0);
  return WlStateMachineSetSignal(v2, (struct _StateMachineSignalData *)&v19);
}

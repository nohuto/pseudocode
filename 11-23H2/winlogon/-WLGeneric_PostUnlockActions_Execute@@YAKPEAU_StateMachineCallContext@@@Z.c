/*
 * XREFs of ?WLGeneric_PostUnlockActions_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140004360
 * Callers:
 *     <none>
 * Callees:
 *     ?SetSessionLocked@CSession@@QEAAXH@Z @ 0x1400029E0 (-SetSessionLocked@CSession@@QEAAXH@Z.c)
 *     ?WlAccessibilitySwitchDesktop@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@W4_DESKTOPID@@KK@Z @ 0x140004008 (-WlAccessibilitySwitchDesktop@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@W4_DESKTOPID@@KK@Z.c)
 *     ?ImpersonateUser@CUser@@QEAAKH@Z @ 0x140005140 (-ImpersonateUser@CUser@@QEAAKH@Z.c)
 *     ?NotifyPowerMgmt@@YAXE@Z @ 0x140006DE8 (-NotifyPowerMgmt@@YAXE@Z.c)
 *     ?SetInputDesktopForLockScreenCaptured@CSession@@QEAAX_N@Z @ 0x1400070CC (-SetInputDesktopForLockScreenCaptured@CSession@@QEAAX_N@Z.c)
 *     ?SetInputDesktopCapturedBeforeLockAction@CSession@@QEAAX_N@Z @ 0x140007160 (-SetInputDesktopCapturedBeforeLockAction@CSession@@QEAAX_N@Z.c)
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x14000C470 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z @ 0x14000FC40 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z.c)
 *     ?StartUserPresencePollingUnderLock@CUser@@AEAAXXZ @ 0x140011DB0 (-StartUserPresencePollingUnderLock@CUser@@AEAAXXZ.c)
 *     WPP_SF_l @ 0x14001604C (WPP_SF_l.c)
 *     ?InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z @ 0x140016910 (-InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z.c)
 *     WPP_SF_ @ 0x14001B790 (WPP_SF_.c)
 *     ?StopImpersonating@CUser@@QEAAKXZ @ 0x14001FEF8 (-StopImpersonating@CUser@@QEAAKXZ.c)
 *     ?StopAndDeleteGlobalTraceLoggingActivity@CGlobalStore@@QEAAJKW4WinLogonActivityStopReason@@W4WinLogonActivityType@@HHHKH@Z @ 0x140025F90 (-StopAndDeleteGlobalTraceLoggingActivity@CGlobalStore@@QEAAJKW4WinLogonActivityStopReason@@W4Win.c)
 *     ?StartWinlogonRegistryKeyListener@CUser@@QEAAKXZ @ 0x140026B90 (-StartWinlogonRegistryKeyListener@CUser@@QEAAKXZ.c)
 *     ?IsBoundToConsole@CSession@@QEAAHXZ @ 0x14002E354 (-IsBoundToConsole@CSession@@QEAAHXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x140032E7C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?NotifyUserPresenceOnDesktopForDMAProtection@@YAXHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x1400353E0 (-NotifyUserPresenceOnDesktopForDMAProtection@@YAXHPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     WluiReleaseUI @ 0x1400364A8 (WluiReleaseUI.c)
 *     WPP_SF_ll @ 0x14003A098 (WPP_SF_ll.c)
 */

unsigned int __fastcall WLGeneric_PostUnlockActions_Execute(struct _StateMachineCallContext *a1)
{
  CSession **v1; // rdi
  unsigned int v2; // r15d
  char v3; // r12
  CSession *v4; // rax
  unsigned int v5; // r14d
  int v6; // ebp
  unsigned int v7; // eax
  CSession *v8; // rsi
  unsigned int v9; // eax
  CUser *v10; // rcx
  CSession *v11; // rbx
  int v12; // eax
  CUser *v13; // rcx
  CSession *v14; // rbx
  __int64 v16; // rdx
  int v17[2]; // [rsp+20h] [rbp-68h]
  BOOL v18; // [rsp+20h] [rbp-68h]
  __int128 v19; // [rsp+50h] [rbp-38h] BYREF
  __int64 v20; // [rsp+60h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  v1 = (CSession **)*((_QWORD *)a1 + 1);
  v2 = 0;
  v19 = 0LL;
  v20 = 0LL;
  v3 = 0;
  v4 = v1[2];
  v5 = *((_DWORD *)v4 + 92);
  v6 = *((_DWORD *)v4 + 93);
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 141LL, &WPP_6ed7f9b83b5d384aed8ef2cb4f6d7fd0_Traceguids);
  }
  v7 = CUser::ImpersonateUser(v1[4], 0);
  if ( v7 )
  {
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_l(*((_QWORD *)WPP_GLOBAL_Control + 2), 144LL, &WPP_6ed7f9b83b5d384aed8ef2cb4f6d7fd0_Traceguids, v7);
    }
  }
  else
  {
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 142LL, &WPP_6ed7f9b83b5d384aed8ef2cb4f6d7fd0_Traceguids);
    }
    v8 = *v1;
    RtlEnterCriticalSection((PRTL_CRITICAL_SECTION)((char *)*v1 + 16));
    RtlLeaveCriticalSection((PRTL_CRITICAL_SECTION)((char *)v8 + 16));
    if ( !*((_QWORD *)v8 + 24) )
      SetLastError(0);
    v17[1] = 0;
    v9 = InternalNotifyExecute(*((_QWORD *)v8 + 24), 5LL, 0LL);
    if ( v9 )
    {
      v10 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_l(*((_QWORD *)WPP_GLOBAL_Control + 2), 143LL, &WPP_6ed7f9b83b5d384aed8ef2cb4f6d7fd0_Traceguids, v9);
      }
    }
    CUser::StopImpersonating(v10);
  }
  CSession::SetSessionLocked(v1[2], 0);
  if ( !v5 )
  {
    if ( *((_DWORD *)v1[2] + 50) )
    {
      WlAccessibilitySwitchDesktop((__int64)v1, 2LL, 0x3E8u, 65);
      v3 = 1;
      v11 = *v1;
      v18 = CSession::IsBoundToConsole(v1[2]) == 0;
      v12 = CGlobalStore::StopAndDeleteGlobalTraceLoggingActivity(v11, *((unsigned int *)v1[2] + 22), 0LL, 1LL);
      if ( v12 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0xCE0,
          (unsigned int)"clientcore\\ds\\security\\umstartup\\winlogon\\core\\lock.cxx",
          (const char *)(unsigned int)v12,
          v18);
    }
    else if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
           && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
           && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 145LL, &WPP_6ed7f9b83b5d384aed8ef2cb4f6d7fd0_Traceguids);
    }
  }
  WLEventWrite(&WLDiagEvt_UnlockSuccess_Stop);
  if ( !v5 )
  {
    v13 = WPP_GLOBAL_Control;
    goto LABEL_20;
  }
  v13 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 146LL, &WPP_6ed7f9b83b5d384aed8ef2cb4f6d7fd0_Traceguids);
    v13 = WPP_GLOBAL_Control;
  }
  if ( v6 == 3 )
  {
    WLEventWrite(&WLEvt_PinResetUnlock_Info);
    DWORD2(v19) = 8;
    v13 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 4u )
    {
      goto LABEL_69;
    }
    v16 = 147LL;
  }
  else
  {
    if ( v6 != 5 )
    {
      if ( v13 == (CUser *)&WPP_GLOBAL_Control || (*((_DWORD *)v13 + 7) & 0x4000) == 0 || *((_BYTE *)v13 + 25) < 2u )
        goto LABEL_69;
      v17[0] = v6;
      WPP_SF_ll(*((_QWORD *)v13 + 2), 149LL, &WPP_6ed7f9b83b5d384aed8ef2cb4f6d7fd0_Traceguids, v5, *(_QWORD *)v17);
      goto LABEL_68;
    }
    WLEventWrite(&WLEvt_AssignedAccessUnlock_Info);
    DWORD2(v19) = 10;
    v13 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 4u )
    {
      goto LABEL_69;
    }
    v16 = 148LL;
  }
  WPP_SF_(*((_QWORD *)v13 + 2), v16, &WPP_6ed7f9b83b5d384aed8ef2cb4f6d7fd0_Traceguids);
LABEL_68:
  v13 = WPP_GLOBAL_Control;
LABEL_69:
  v2 = 1;
  g_fIgnoreLockEvent = 1;
LABEL_20:
  if ( v3 )
  {
    WluiReleaseUI(v13);
    v13 = WPP_GLOBAL_Control;
  }
  if ( !v5 )
  {
    if ( v13 != (CUser *)&WPP_GLOBAL_Control && (*((_DWORD *)v13 + 7) & 0x4000) != 0 && *((_BYTE *)v13 + 25) >= 5u )
      WPP_SF_(*((_QWORD *)v13 + 2), 150LL, &WPP_6ed7f9b83b5d384aed8ef2cb4f6d7fd0_Traceguids);
    v14 = v1[4];
    AcquireSRWLockExclusive((PSRWLOCK)v14 + 66);
    CUser::StartUserPresencePollingUnderLock(v14);
    if ( *((_DWORD *)v14 + 157) == 1 )
      CUser::StartWinlogonRegistryKeyListener(v14);
    if ( v14 != (CSession *)-528LL )
      ReleaseSRWLockExclusive((PSRWLOCK)v14 + 66);
    NotifyUserPresenceOnDesktopForDMAProtection(1, (struct _WLSM_GLOBAL_CONTEXT *)v1);
    v13 = WPP_GLOBAL_Control;
  }
  if ( v13 != (CUser *)&WPP_GLOBAL_Control && (*((_DWORD *)v13 + 7) & 0x4000) != 0 && *((_BYTE *)v13 + 25) >= 4u )
    WPP_SF_(*((_QWORD *)v13 + 2), 151LL, &WPP_6ed7f9b83b5d384aed8ef2cb4f6d7fd0_Traceguids);
  NotifyPowerMgmt(0);
  CSession::SetInputDesktopCapturedBeforeLockAction(v1[2], 0);
  CSession::SetInputDesktopForLockScreenCaptured(v1[2], 0);
  return WlStateMachineSetSignal(v2, (struct _StateMachineSignalData *)&v19);
}

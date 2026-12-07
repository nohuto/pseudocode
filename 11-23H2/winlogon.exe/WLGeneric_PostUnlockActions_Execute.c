/*
 * XREFs of ?WLGeneric_PostUnlockActions_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ImpersonateUser@CUser@@QEAAKH@Z
 *     ?InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z
 *     ?IsBoundToConsole@CSession@@QEAAHXZ
 *     ?NotifyPowerMgmt@@YAXE@Z
 *     ?NotifyUserPresenceOnDesktopForDMAProtection@@YAXHPEAU_WLSM_GLOBAL_CONTEXT@@@Z
 *     ?SetInputDesktopCapturedBeforeLockAction@CSession@@QEAAX_N@Z
 *     ?SetInputDesktopForLockScreenCaptured@CSession@@QEAAX_N@Z
 *     ?SetSessionLocked@CSession@@QEAAXH@Z
 *     ?StartUserPresencePollingUnderLock@CUser@@AEAAXXZ
 *     ?StartWinlogonRegistryKeyListener@CUser@@QEAAKXZ
 *     ?StopAndDeleteGlobalTraceLoggingActivity@CGlobalStore@@QEAAJKW4WinLogonActivityStopReason@@W4WinLogonActivityType@@HHHKH@Z
 *     ?StopImpersonating@CUser@@QEAAKXZ
 *     ?WlAccessibilitySwitchDesktop@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@W4_DESKTOPID@@KK@Z
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z
 *     WluiReleaseUI
 *     WPP_SF_
 *     WPP_SF_l
 *     WPP_SF_ll
 */

__int64 __fastcall WLGeneric_PostUnlockActions_Execute(struct _StateMachineCallContext *a1)
{
  CSession **v1; // rdi
  unsigned int v2; // r15d
  char v3; // r12
  CSession *v4; // rax
  int v5; // r14d
  int v6; // ebp
  int v7; // eax
  CSession *v8; // rsi
  int v9; // eax
  CUser *v10; // rcx
  RTL_SRWLOCK *v11; // rbx
  BOOL IsBoundToConsole; // eax
  int v13; // eax
  CUser *v14; // rcx
  CSession *v15; // rbx
  __int64 v16; // r8
  int *v17; // r9
  __int64 v18; // r8
  int *v19; // r9
  unsigned __int16 v21; // dx
  int v22[2]; // [rsp+20h] [rbp-68h]
  __int128 v23; // [rsp+50h] [rbp-38h] BYREF
  __int64 v24; // [rsp+60h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  v1 = (CSession **)*((_QWORD *)a1 + 1);
  v2 = 0;
  v23 = 0LL;
  v24 = 0LL;
  v3 = 0;
  v4 = v1[2];
  v5 = *((_DWORD *)v4 + 92);
  v6 = *((_DWORD *)v4 + 93);
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x8Du, (__int64)&WPP_6ed7f9b83b5d384aed8ef2cb4f6d7fd0_Traceguids);
  }
  v7 = CUser::ImpersonateUser(v1[4], 0);
  if ( v7 )
  {
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_l(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x90u,
        (__int64)&WPP_6ed7f9b83b5d384aed8ef2cb4f6d7fd0_Traceguids,
        v7);
    }
  }
  else
  {
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x8Eu, (__int64)&WPP_6ed7f9b83b5d384aed8ef2cb4f6d7fd0_Traceguids);
    }
    v8 = *v1;
    RtlEnterCriticalSection((PRTL_CRITICAL_SECTION)((char *)*v1 + 16));
    RtlLeaveCriticalSection((PRTL_CRITICAL_SECTION)((char *)v8 + 16));
    if ( !*((_QWORD *)v8 + 24) )
    {
      SetLastError(0);
    }
    v9 = InternalNotifyExecute(*((_QWORD *)v8 + 24), 5u, 0LL, 0LL, 0LL, 0LL);
    if ( v9 )
    {
      v10 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_l(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x8Fu,
          (__int64)&WPP_6ed7f9b83b5d384aed8ef2cb4f6d7fd0_Traceguids,
          v9);
      }
    }
    CUser::StopImpersonating(v10);
  }
  CSession::SetSessionLocked(v1[2], 0);
  if ( !v5 )
  {
    if ( *((_DWORD *)v1[2] + 50) )
    {
      WlAccessibilitySwitchDesktop((__int64)v1, 2u, 0x3E8u, 0x41u);
      v3 = 1;
      v11 = (RTL_SRWLOCK *)*v1;
      IsBoundToConsole = CSession::IsBoundToConsole(v1[2]);
      v13 = CGlobalStore::StopAndDeleteGlobalTraceLoggingActivity(
              v11,
              *((_DWORD *)v1[2] + 22),
              0,
              1,
              !IsBoundToConsole,
              0,
              0,
              0,
              0);
      if ( v13 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          3296LL,
          (__int64)"clientcore\\ds\\security\\umstartup\\winlogon\\core\\lock.cxx",
          (const char *)(unsigned int)v13);
      }
    }
    else if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
           && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
           && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x91u, (__int64)&WPP_6ed7f9b83b5d384aed8ef2cb4f6d7fd0_Traceguids);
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
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x92u, (__int64)&WPP_6ed7f9b83b5d384aed8ef2cb4f6d7fd0_Traceguids);
    v14 = WPP_GLOBAL_Control;
  }
  if ( v6 == 3 )
  {
    WLEventWrite(&WLEvt_PinResetUnlock_Info);
    DWORD2(v23) = 8;
    v14 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 4u )
    {
      goto LABEL_69;
    }
    v21 = 147;
  }
  else
  {
    if ( v6 != 5 )
    {
      if ( v14 == (CUser *)&WPP_GLOBAL_Control || (*((_DWORD *)v14 + 7) & 0x4000) == 0 || *((_BYTE *)v14 + 25) < 2u )
      {
        goto LABEL_69;
      }
      v22[0] = v6;
      WPP_SF_ll(
        *((_QWORD *)v14 + 2),
        0x95u,
        (__int64)&WPP_6ed7f9b83b5d384aed8ef2cb4f6d7fd0_Traceguids,
        v5,
        *(_QWORD *)v22);
      goto LABEL_68;
    }
    WLEventWrite(&WLEvt_AssignedAccessUnlock_Info);
    DWORD2(v23) = 10;
    v14 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 4u )
    {
      goto LABEL_69;
    }
    v21 = 148;
  }
  WPP_SF_(*((_QWORD *)v14 + 2), v21, (__int64)&WPP_6ed7f9b83b5d384aed8ef2cb4f6d7fd0_Traceguids);
LABEL_68:
  v14 = WPP_GLOBAL_Control;
LABEL_69:
  v2 = 1;
  g_fIgnoreLockEvent = 1;
LABEL_20:
  if ( v3 )
  {
    WluiReleaseUI();
    v14 = WPP_GLOBAL_Control;
  }
  if ( !v5 )
  {
    if ( v14 != (CUser *)&WPP_GLOBAL_Control && (*((_DWORD *)v14 + 7) & 0x4000) != 0 && *((_BYTE *)v14 + 25) >= 5u )
    {
      WPP_SF_(*((_QWORD *)v14 + 2), 0x96u, (__int64)&WPP_6ed7f9b83b5d384aed8ef2cb4f6d7fd0_Traceguids);
    }
    v15 = v1[4];
    AcquireSRWLockExclusive((PSRWLOCK)v15 + 66);
    CUser::StartUserPresencePollingUnderLock(v15);
    if ( *((_DWORD *)v15 + 157) == 1 )
    {
      CUser::StartWinlogonRegistryKeyListener(v15);
    }
    if ( v15 != (CSession *)-528LL )
    {
      ReleaseSRWLockExclusive((PSRWLOCK)v15 + 66);
    }
    NotifyUserPresenceOnDesktopForDMAProtection(1, (struct _WLSM_GLOBAL_CONTEXT *)v1);
    v14 = WPP_GLOBAL_Control;
  }
  if ( v14 != (CUser *)&WPP_GLOBAL_Control && (*((_DWORD *)v14 + 7) & 0x4000) != 0 && *((_BYTE *)v14 + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)v14 + 2), 0x97u, (__int64)&WPP_6ed7f9b83b5d384aed8ef2cb4f6d7fd0_Traceguids);
  }
  NotifyPowerMgmt(0);
  CSession::SetInputDesktopCapturedBeforeLockAction(v1[2], 0, v16, v17);
  CSession::SetInputDesktopForLockScreenCaptured(v1[2], 0, v18, v19);
  return WlStateMachineSetSignal(v2, (struct _StateMachineSignalData *)&v23);
}

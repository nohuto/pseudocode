/*
 * XREFs of ?WLGeneric_DelayLock_Exit@@YAXPEAU_StateMachineCallContext@@@Z @ 0x1400861C0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetSessionLocked@CSession@@QEAAXH@Z @ 0x1400029E0 (-SetSessionLocked@CSession@@QEAAXH@Z.c)
 *     ?WluiAbortUIThread@@YAKPEAX@Z @ 0x140004834 (-WluiAbortUIThread@@YAKPEAX@Z.c)
 *     ?SetInputDesktopCapturedBeforeLockAction@CSession@@QEAAX_N@Z @ 0x140007160 (-SetInputDesktopCapturedBeforeLockAction@CSession@@QEAAX_N@Z.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z @ 0x14000FC40 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z.c)
 *     WPP_SF_ @ 0x14001B790 (WPP_SF_.c)
 *     ?StartUserPresencePolling@CUser@@QEAAX_N@Z @ 0x1400561EC (-StartUserPresencePolling@CUser@@QEAAX_N@Z.c)
 *     ?ToResetIRTimeout@@YAKXZ @ 0x140099224 (-ToResetIRTimeout@@YAKXZ.c)
 */

void __fastcall WLGeneric_DelayLock_Exit(struct _StateMachineCallContext *a1)
{
  __int64 v2; // rbx
  void *v3; // rcx

  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 200LL, (__int64)&WPP_6ed7f9b83b5d384aed8ef2cb4f6d7fd0_Traceguids);
  }
  v2 = *((_QWORD *)a1 + 1);
  if ( byte_1400E3487 )
  {
    byte_1400E3487 = 0;
    ToResetIRTimeout();
  }
  v3 = (void *)*((_QWORD *)a1 + 4);
  byte_1400E3486 = 0;
  WluiAbortUIThread(v3);
  if ( *((_DWORD *)a1 + 17) == 40 )
  {
    g_fIgnoreLockEvent = 1;
    WLEventWrite(&WLEvt_DelayLockDisplayLockScreen_Info);
  }
  else if ( !*((_DWORD *)a1 + 17) )
  {
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 201LL, (__int64)&WPP_6ed7f9b83b5d384aed8ef2cb4f6d7fd0_Traceguids);
    }
    CUser::StartUserPresencePolling(*(RTL_SRWLOCK **)(v2 + 32), 0);
  }
  CSession::SetSessionLocked(*(CSession **)(v2 + 16), 0);
  CSession::SetInputDesktopCapturedBeforeLockAction(*(CSession **)(v2 + 16), 0LL);
  CSession::SetInputDesktopForLockScreenCaptured(*(CSession **)(v2 + 16), 0LL);
}

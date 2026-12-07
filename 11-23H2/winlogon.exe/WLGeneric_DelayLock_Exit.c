/*
 * XREFs of ?WLGeneric_DelayLock_Exit@@YAXPEAU_StateMachineCallContext@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?SetInputDesktopCapturedBeforeLockAction@CSession@@QEAAX_N@Z
 *     ?SetInputDesktopForLockScreenCaptured@CSession@@QEAAX_N@Z
 *     ?SetSessionLocked@CSession@@QEAAXH@Z
 *     ?StartUserPresencePolling@CUser@@QEAAX_N@Z
 *     ?ToResetIRTimeout@@YAKXZ
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z
 *     ?WluiAbortUIThread@@YAKPEAX@Z
 *     WPP_SF_
 */

void __fastcall WLGeneric_DelayLock_Exit(struct _StateMachineCallContext *a1)
{
  __int64 v2; // rbx
  void *v3; // rcx
  __int64 v4; // r8
  int *v5; // r9
  __int64 v6; // r8
  int *v7; // r9

  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xC8u, (__int64)&WPP_6ed7f9b83b5d384aed8ef2cb4f6d7fd0_Traceguids);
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
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xC9u, (__int64)&WPP_6ed7f9b83b5d384aed8ef2cb4f6d7fd0_Traceguids);
    }
    CUser::StartUserPresencePolling(*(RTL_SRWLOCK **)(v2 + 32), 0);
  }
  CSession::SetSessionLocked(*(CSession **)(v2 + 16), 0);
  CSession::SetInputDesktopCapturedBeforeLockAction(*(CSession **)(v2 + 16), 0, v4, v5);
  CSession::SetInputDesktopForLockScreenCaptured(*(CSession **)(v2 + 16), 0, v6, v7);
}

/*
 * XREFs of ?StartUserPresencePolling@CUser@@QEAAX_N@Z
 * Callers:
 *     ?WinlogonKeyChangedCallback@CUser@@CAXPEAXE@Z
 *     ?WLGeneric_DelayLock_Exit@@YAXPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_Locked_Reconnect_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_Logged_On_Reconnect_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_ShellStartup_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 * Callees:
 *     ?StartUserPresencePollingUnderLock@CUser@@AEAAXXZ
 *     ?StartWinlogonRegistryKeyListener@CUser@@QEAAKXZ
 */

void __fastcall CUser::StartUserPresencePolling(RTL_SRWLOCK *this, char a2)
{
  RTL_SRWLOCK *v2; // rsi

  v2 = this + 66;
  AcquireSRWLockExclusive(this + 66);
  CUser::StartUserPresencePollingUnderLock((CUser *)this);
  if ( !a2 && HIDWORD(this[78].Ptr) == 1 )
  {
    CUser::StartWinlogonRegistryKeyListener((CUser *)this);
  }
  if ( v2 )
  {
    ReleaseSRWLockExclusive(v2);
  }
}

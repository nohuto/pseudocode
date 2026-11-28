/*
 * XREFs of ?StopUserPresencePolling@CUser@@QEAAX_N@Z @ 0x140006E50
 * Callers:
 *     ?WinlogonKeyChangedCallback@CUser@@CAXPEAXE@Z @ 0x140002040 (-WinlogonKeyChangedCallback@CUser@@CAXPEAXE@Z.c)
 *     ?WLGeneric_InitiateLock_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140004870 (-WLGeneric_InitiateLock_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_DelayLock_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x1400858B0 (-WLGeneric_DelayLock_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Logged_On_Disconnected_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14008F540 (-WLGeneric_Logged_On_Disconnected_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ?StopUserPresencePollingUnderLock@CUser@@AEAAXXZ @ 0x140011BE8 (-StopUserPresencePollingUnderLock@CUser@@AEAAXXZ.c)
 *     ?StopWinlogonRegistryKeyListener@CUser@@QEAAXXZ @ 0x14002BB50 (-StopWinlogonRegistryKeyListener@CUser@@QEAAXXZ.c)
 *     ?StopAndReleaseTimer@@YAXPEAPEAU_TP_TIMER@@@Z @ 0x14009D820 (-StopAndReleaseTimer@@YAXPEAPEAU_TP_TIMER@@@Z.c)
 */

void __fastcall CUser::StopUserPresencePolling(CUser *this, char a2)
{
  RTL_SRWLOCK *v2; // rdi

  v2 = (RTL_SRWLOCK *)((char *)this + 528);
  AcquireSRWLockExclusive((PSRWLOCK)this + 66);
  if ( !a2 && *((_DWORD *)this + 157) == 1 )
    CUser::StopWinlogonRegistryKeyListener(this);
  if ( *((_DWORD *)this + 135) == 2 )
  {
    *((_DWORD *)this + 135) = 1;
    if ( v2 )
      ReleaseSRWLockExclusive(v2);
    StopAndReleaseTimer((struct _TP_TIMER **)this + 72);
    AcquireSRWLockExclusive(v2);
    CUser::StopUserPresencePollingUnderLock(this);
  }
  if ( v2 )
    ReleaseSRWLockExclusive(v2);
}

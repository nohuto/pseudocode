/*
 * XREFs of ?StopUserPresencePolling@CUser@@QEAAX_N@Z
 * Callers:
 *     ?WinlogonKeyChangedCallback@CUser@@CAXPEAXE@Z
 *     ?WLGeneric_DelayLock_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_InitiateLock_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_Logged_On_Disconnected_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 * Callees:
 *     ?StopAndReleaseTimer@@YAXPEAPEAU_TP_TIMER@@@Z
 *     ?StopUserPresencePollingUnderLock@CUser@@AEAAXXZ
 *     ?StopWinlogonRegistryKeyListener@CUser@@QEAAXXZ
 */

void __fastcall CUser::StopUserPresencePolling(CUser *this, char a2)
{
  RTL_SRWLOCK *v2; // rdi

  v2 = (RTL_SRWLOCK *)((char *)this + 528);
  AcquireSRWLockExclusive((PSRWLOCK)this + 66);
  if ( !a2 && *((_DWORD *)this + 157) == 1 )
  {
    CUser::StopWinlogonRegistryKeyListener(this);
  }
  if ( *((_DWORD *)this + 135) == 2 )
  {
    *((_DWORD *)this + 135) = 1;
    if ( v2 )
    {
      ReleaseSRWLockExclusive(v2);
    }
    StopAndReleaseTimer((struct _TP_TIMER **)this + 72);
    AcquireSRWLockExclusive(v2);
    CUser::StopUserPresencePollingUnderLock(this);
  }
  if ( v2 )
  {
    ReleaseSRWLockExclusive(v2);
  }
}

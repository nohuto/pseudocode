/*
 * XREFs of ?LogoffCleanup@CUser@@QEAAXXZ @ 0x14002B7C8
 * Callers:
 *     ?WLGeneric_NotifyEndShell_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x1400209A0 (-WLGeneric_NotifyEndShell_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ?StopUserPresencePollingUnderLock@CUser@@AEAAXXZ @ 0x140011BE8 (-StopUserPresencePollingUnderLock@CUser@@AEAAXXZ.c)
 *     ?StopDeferredPostAuthenticationWork@CUser@@QEAAXXZ @ 0x14001BE90 (-StopDeferredPostAuthenticationWork@CUser@@QEAAXXZ.c)
 *     ?DeactivateLogonHoursTimers@CUser@@QEAAXXZ @ 0x14002BADC (-DeactivateLogonHoursTimers@CUser@@QEAAXXZ.c)
 *     ?StopWinlogonRegistryKeyListener@CUser@@QEAAXXZ @ 0x14002BB50 (-StopWinlogonRegistryKeyListener@CUser@@QEAAXXZ.c)
 *     ?StopAndReleaseTimer@@YAXPEAPEAU_TP_TIMER@@@Z @ 0x14009D820 (-StopAndReleaseTimer@@YAXPEAPEAU_TP_TIMER@@@Z.c)
 */

void __fastcall CUser::LogoffCleanup(CUser *this)
{
  HANDLE *v2; // rbx
  __int64 v3; // rsi

  CUser::DeactivateLogonHoursTimers(this);
  CUser::StopDeferredPostAuthenticationWork((PTP_TIMER *)this);
  v2 = (HANDLE *)&unk_1400E3FE0;
  v3 = 14LL;
  do
  {
    if ( *v2 )
    {
      CloseHandle(*v2);
      *v2 = 0LL;
    }
    ++v2;
    --v3;
  }
  while ( v3 );
  AcquireSRWLockExclusive((PSRWLOCK)this + 66);
  if ( *((_DWORD *)this + 157) == 1 )
    CUser::StopWinlogonRegistryKeyListener(this);
  if ( *((_DWORD *)this + 135) == 2 )
  {
    *((_DWORD *)this + 135) = 1;
    if ( this != (CUser *)-528LL )
      ReleaseSRWLockExclusive((PSRWLOCK)this + 66);
    StopAndReleaseTimer((struct _TP_TIMER **)this + 72);
    AcquireSRWLockExclusive((PSRWLOCK)this + 66);
    CUser::StopUserPresencePollingUnderLock(this);
  }
  if ( this != (CUser *)-528LL )
    ReleaseSRWLockExclusive((PSRWLOCK)this + 66);
}

/*
 * XREFs of ?LogoffCleanup@CUser@@QEAAXXZ
 * Callers:
 *     ?WLGeneric_NotifyEndShell_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 * Callees:
 *     ?DeactivateLogonHoursTimers@CUser@@QEAAXXZ
 *     ?StopAndReleaseTimer@@YAXPEAPEAU_TP_TIMER@@@Z
 *     ?StopDeferredPostAuthenticationWork@CUser@@QEAAXXZ
 *     ?StopUserPresencePollingUnderLock@CUser@@AEAAXXZ
 *     ?StopWinlogonRegistryKeyListener@CUser@@QEAAXXZ
 */

void __fastcall CUser::LogoffCleanup(CUser *this)
{
  HANDLE *v2; // rbx
  __int64 v3; // rsi

  CUser::DeactivateLogonHoursTimers((PTP_TIMER *)this);
  CUser::StopDeferredPostAuthenticationWork((PTP_TIMER *)this);
  v2 = qword_1400E3FE0;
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
  {
    CUser::StopWinlogonRegistryKeyListener(this);
  }
  if ( *((_DWORD *)this + 135) == 2 )
  {
    *((_DWORD *)this + 135) = 1;
    if ( this != (CUser *)-528LL )
    {
      ReleaseSRWLockExclusive((PSRWLOCK)this + 66);
    }
    StopAndReleaseTimer((struct _TP_TIMER **)this + 72);
    AcquireSRWLockExclusive((PSRWLOCK)this + 66);
    CUser::StopUserPresencePollingUnderLock(this);
  }
  if ( this != (CUser *)-528LL )
  {
    ReleaseSRWLockExclusive((PSRWLOCK)this + 66);
  }
}

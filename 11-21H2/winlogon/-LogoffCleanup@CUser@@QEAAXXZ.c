/*
 * XREFs of ?LogoffCleanup@CUser@@QEAAXXZ @ 0x14001A268
 * Callers:
 *     ?WLGeneric_NotifyEndShell_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140018130 (-WLGeneric_NotifyEndShell_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x140007C80 (--1-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseSRWLockExclusive@.c)
 *     ?StopUserPresencePollingUnderLock@CUser@@AEAAXXZ @ 0x1400149D4 (-StopUserPresencePollingUnderLock@CUser@@AEAAXXZ.c)
 *     ?StopWinlogonRegistryKeyListener@CUser@@QEAAXXZ @ 0x140014F38 (-StopWinlogonRegistryKeyListener@CUser@@QEAAXXZ.c)
 *     ?DeactivateLogonHoursTimers@CUser@@QEAAXXZ @ 0x14001A1F4 (-DeactivateLogonHoursTimers@CUser@@QEAAXXZ.c)
 *     ?StopDeferredPostAuthenticationWork@CUser@@QEAAXXZ @ 0x14001BA40 (-StopDeferredPostAuthenticationWork@CUser@@QEAAXXZ.c)
 *     ?StopAndReleaseTimer@@YAXPEAPEAU_TP_TIMER@@@Z @ 0x140085CC0 (-StopAndReleaseTimer@@YAXPEAPEAU_TP_TIMER@@@Z.c)
 */

void __fastcall CUser::LogoffCleanup(CUser *this)
{
  HANDLE *v2; // rdi
  __int64 v3; // rsi
  bool v4; // zf
  RTL_SRWLOCK *v5; // [rsp+30h] [rbp+8h] BYREF

  CUser::DeactivateLogonHoursTimers(this);
  CUser::StopDeferredPostAuthenticationWork(this);
  v2 = qword_1400CB490;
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
  v4 = *((_DWORD *)this + 157) == 1;
  v5 = (RTL_SRWLOCK *)((char *)this + 528);
  if ( v4 )
    CUser::StopWinlogonRegistryKeyListener(this);
  if ( *((_DWORD *)this + 135) == 2 )
  {
    *((_DWORD *)this + 135) = 1;
    wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&v5);
    StopAndReleaseTimer((struct _TP_TIMER **)this + 72);
    AcquireSRWLockExclusive((PSRWLOCK)this + 66);
    v5 = (RTL_SRWLOCK *)((char *)this + 528);
    CUser::StopUserPresencePollingUnderLock(this);
  }
  wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&v5);
}

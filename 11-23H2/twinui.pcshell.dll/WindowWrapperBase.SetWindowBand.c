/*
 * XREFs of ?SetWindowBand@WindowWrapperBase@@UEAAJK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?PushZbidToWindow@WindowWrapperBase@@AEAAXW4ZBID@@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall WindowWrapperBase::SetWindowBand(WindowWrapperBase *this, unsigned int a2)
{
  PSRWLOCK SRWLock; // [rsp+30h] [rbp+8h] BYREF

  (*(void (__fastcall **)(_QWORD, PSRWLOCK *))(**((_QWORD **)this + 35) + 200LL))(*((_QWORD *)this + 35), &SRWLock);
  WindowWrapperBase::PushZbidToWindow((__int64)this, a2);
  if ( SRWLock )
  {
    ReleaseSRWLockExclusive(SRWLock);
  }
  return 0LL;
}

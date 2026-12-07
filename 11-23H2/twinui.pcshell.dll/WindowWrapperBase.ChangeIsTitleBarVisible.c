/*
 * XREFs of ?ChangeIsTitleBarVisible@WindowWrapperBase@@UEAAJE@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall WindowWrapperBase::ChangeIsTitleBarVisible(WindowWrapperBase *this, char a2)
{
  PSRWLOCK SRWLock; // [rsp+30h] [rbp+8h] BYREF

  (*(void (__fastcall **)(_QWORD, PSRWLOCK *))(**((_QWORD **)this + 34) + 200LL))(*((_QWORD *)this + 34), &SRWLock);
  *((_BYTE *)this + 470) = a2 != 0;
  *((_BYTE *)this + 469) = 1;
  if ( SRWLock )
  {
    ReleaseSRWLockExclusive(SRWLock);
  }
  return 0LL;
}

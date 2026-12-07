/*
 * XREFs of ?HandlePresentationReadinessChange@WindowWrapperBase@@UEAAX_K@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?HandleShellHook@WindowReadyState@@QEAAX_K@Z
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall WindowWrapperBase::HandlePresentationReadinessChange(WindowWrapperBase *this)
{
  PSRWLOCK SRWLock; // [rsp+30h] [rbp+8h] BYREF

  (*(void (__fastcall **)(_QWORD, PSRWLOCK *))(**((_QWORD **)this + 33) + 200LL))(*((_QWORD *)this + 33), &SRWLock);
  WindowReadyState::HandleShellHook((WindowWrapperBase *)((char *)this + 344));
  if ( SRWLock )
  {
    ReleaseSRWLockExclusive(SRWLock);
  }
}

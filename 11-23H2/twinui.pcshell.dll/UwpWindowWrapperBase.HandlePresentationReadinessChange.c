/*
 * XREFs of ?HandlePresentationReadinessChange@UwpWindowWrapperBase@@UEAAX_K@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?HandleShellHook@UwpWindowReadyState@@QEAAX_K@Z
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall UwpWindowWrapperBase::HandlePresentationReadinessChange(UwpWindowWrapperBase *this, __int64 a2)
{
  PSRWLOCK SRWLock; // [rsp+30h] [rbp+8h] BYREF

  (*(void (__fastcall **)(_QWORD, PSRWLOCK *))(**((_QWORD **)this + 33) + 208LL))(*((_QWORD *)this + 33), &SRWLock);
  UwpWindowReadyState::HandleShellHook((UwpWindowWrapperBase *)((char *)this + 344), a2);
  if ( SRWLock )
  {
    ReleaseSRWLockExclusive(SRWLock);
  }
}

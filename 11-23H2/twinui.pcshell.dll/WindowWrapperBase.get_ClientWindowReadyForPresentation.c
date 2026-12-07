/*
 * XREFs of ?get_ClientWindowReadyForPresentation@WindowWrapperBase@@UEAAJPEAE@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?IsReadyForPresentation@WindowReadyState@@QEAA_NXZ
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall WindowWrapperBase::get_ClientWindowReadyForPresentation(
        WindowWrapperBase *this,
        unsigned __int8 *a2)
{
  PSRWLOCK SRWLock; // [rsp+30h] [rbp+8h] BYREF

  (*(void (__fastcall **)(_QWORD, PSRWLOCK *))(**((_QWORD **)this + 30) + 208LL))(*((_QWORD *)this + 30), &SRWLock);
  *a2 = WindowReadyState::IsReadyForPresentation((WindowWrapperBase *)((char *)this + 320));
  if ( SRWLock )
  {
    ReleaseSRWLockShared(SRWLock);
  }
  return 0LL;
}

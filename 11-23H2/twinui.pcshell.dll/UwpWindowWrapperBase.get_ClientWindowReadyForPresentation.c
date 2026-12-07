/*
 * XREFs of ?get_ClientWindowReadyForPresentation@UwpWindowWrapperBase@@UEAAJPEAE@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?IsReadyForPresentation@UwpWindowReadyState@@QEAA_NXZ
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall UwpWindowWrapperBase::get_ClientWindowReadyForPresentation(UwpWindowWrapperBase *this, char *a2)
{
  PSRWLOCK SRWLock; // [rsp+30h] [rbp+8h] BYREF

  (*(void (__fastcall **)(_QWORD, PSRWLOCK *))(**((_QWORD **)this + 29) + 216LL))(*((_QWORD *)this + 29), &SRWLock);
  *a2 = UwpWindowReadyState::IsReadyForPresentation((UwpWindowWrapperBase *)((char *)this + 312));
  if ( SRWLock )
  {
    ReleaseSRWLockShared(SRWLock);
  }
  return 0LL;
}

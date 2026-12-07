/*
 * XREFs of ?BeginWinRtActivation@UwpWindowWrapperBase@@UEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall UwpWindowWrapperBase::BeginWinRtActivation(UwpWindowWrapperBase *this)
{
  RTL_SRWLOCK *v2; // rcx
  PSRWLOCK SRWLock; // [rsp+30h] [rbp+8h] BYREF

  (*(void (__fastcall **)(_QWORD, PSRWLOCK *))(**((_QWORD **)this + 33) + 208LL))(*((_QWORD *)this + 33), &SRWLock);
  v2 = SRWLock;
  *((_BYTE *)this + 556) = 1;
  *((_BYTE *)this + 558) = 1;
  if ( v2 )
  {
    ReleaseSRWLockExclusive(v2);
  }
}

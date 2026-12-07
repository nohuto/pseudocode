/*
 * XREFs of ?SetWindowBand@UwpWindowWrapperBase@@UEAAJK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?PushZbidToWindow@UwpWindowWrapperBase@@AEAAXW4ZBID@@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall UwpWindowWrapperBase::SetWindowBand(UwpWindowWrapperBase *this, unsigned int a2)
{
  PSRWLOCK SRWLock; // [rsp+30h] [rbp+8h] BYREF

  (*(void (__fastcall **)(_QWORD, PSRWLOCK *))(**((_QWORD **)this + 35) + 208LL))(*((_QWORD *)this + 35), &SRWLock);
  UwpWindowWrapperBase::PushZbidToWindow((__int64)this, a2);
  if ( SRWLock )
  {
    ReleaseSRWLockExclusive(SRWLock);
  }
  return 0LL;
}

/*
 * XREFs of ?StopDirectorThread@LockScreenDirectorServiceProviderImpl@@AEAAXXZ
 * Callers:
 *     ?UnsubscribeFromServices@LockScreenDirectorServiceProviderImpl@@UEAAJPEAUIServiceProvider@@@Z
 *     ?v_ShutdownServices@LockScreenDirectorServiceProviderImpl@@MEAAJPEAUIProfferService@@@Z
 * Callees:
 *     ?get@?$static_lazy@VLockScreenServiceLogging@@@details@wil@@QEAAPEAVLockScreenServiceLogging@@P6AXXZ@Z
 *     ?Revoke@AgileGitPtr@@QEAAJXZ
 *     __security_check_cookie
 *     _tlgWriteTransfer_EventWriteTransfer
 */

void __fastcall LockScreenDirectorServiceProviderImpl::StopDirectorThread(RTL_SRWLOCK *this)
{
  _DWORD *v2; // rcx
  char *Ptr; // rcx
  _EVENT_DATA_DESCRIPTOR v4; // [rsp+30h] [rbp-38h] BYREF

  v2 = (_DWORD *)wil::details::static_lazy<LockScreenServiceLogging>::get(
                   (__int64)this,
                   (void (__cdecl *)())_lambda_63f7170bce12b7e543c3c21ebfae390d_::_lambda_invoker_cdecl_)[1];
  if ( *v2 > 5u )
  {
    tlgWriteTransfer_EventWriteTransfer((__int64)v2, (unsigned __int8 *)dword_18085666F, 0LL, 0LL, 2u, &v4);
  }
  AcquireSRWLockExclusive(this + 18);
  if ( this[19].Ptr )
  {
    AgileGitPtr::Revoke((AgileGitPtr *)&this[19]);
  }
  if ( this != (RTL_SRWLOCK *)-144LL )
  {
    ReleaseSRWLockExclusive(this + 18);
  }
  Ptr = (char *)this[16].Ptr;
  if ( (unsigned __int64)(Ptr - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
  {
    SetEvent(Ptr);
  }
}

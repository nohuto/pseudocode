/*
 * XREFs of _lambda_ddf5be15f7d4f7988c2c3bff9280b548_::operator()
 * Callers:
 *     _lambda_8b16b784198cc2ffe8f5be0ce118e36a_::operator()
 *     wil::details::lambda_call__lambda_ddf5be15f7d4f7988c2c3bff9280b548___::_lambda_call__lambda_ddf5be15f7d4f7988c2c3bff9280b548___
 * Callees:
 *     ?NavigateInternal@UwpWindowWrapperBase@@IEAAXW4NavigationLevel@ViewManagerInterop@Shell@Internal@Windows@@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall lambda_ddf5be15f7d4f7988c2c3bff9280b548_::operator()(__int64 a1)
{
  PSRWLOCK SRWLock; // [rsp+30h] [rbp+8h] BYREF

  (*(void (__fastcall **)(_QWORD, PSRWLOCK *))(**(_QWORD **)(*(_QWORD *)a1 + 288LL) + 208LL))(
    *(_QWORD *)(*(_QWORD *)a1 + 288LL),
    &SRWLock);
  UwpWindowWrapperBase::NavigateInternal(*(_QWORD *)a1 + 8LL, 0);
  if ( SRWLock )
  {
    ReleaseSRWLockExclusive(SRWLock);
  }
}

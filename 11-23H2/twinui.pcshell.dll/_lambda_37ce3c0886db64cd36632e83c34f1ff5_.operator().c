/*
 * XREFs of _lambda_37ce3c0886db64cd36632e83c34f1ff5_::operator()
 * Callers:
 *     _lambda_b1ccbe0050df59b1c7585372b6aa23ae_::operator()
 *     wil::details::ScopeExitFn__lambda_37ce3c0886db64cd36632e83c34f1ff5___::_ScopeExitFn__lambda_37ce3c0886db64cd36632e83c34f1ff5___
 * Callees:
 *     ?NavigateInternal@WindowWrapperBase@@IEAAXW4NavigationLevel@ViewManagerInterop@Shell@Internal@Windows@@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
void __fastcall lambda_37ce3c0886db64cd36632e83c34f1ff5_::operator()(__int64 a1)
{
  PSRWLOCK SRWLock; // [rsp+30h] [rbp+8h] BYREF

  (*(void (__fastcall **)(_QWORD, PSRWLOCK *))(**(_QWORD **)(*(_QWORD *)a1 + 288LL) + 200LL))(
    *(_QWORD *)(*(_QWORD *)a1 + 288LL),
    &SRWLock);
  WindowWrapperBase::NavigateInternal(*(_QWORD *)a1 + 8LL, 0);
  if ( SRWLock )
  {
    ReleaseSRWLockExclusive(SRWLock);
  }
}

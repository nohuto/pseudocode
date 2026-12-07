/*
 * XREFs of wil::ResultFromException__lambda_d6d5f9e8e845c8534ca5640572946aae___
 * Callers:
 *     ?ResizeSplashScreen@ComponentUIHostedActivationManager@@AEAAJUtagRECT@@@Z
 * Callees:
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ
 *     ?ReconcileVisual@CSplashScreenDCompVisual@SplashScreen@@AEAAXXZ
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall wil::ResultFromException__lambda_d6d5f9e8e845c8534ca5640572946aae___(_QWORD *a1)
{
  __int64 v1; // rsi
  _QWORD *v2; // rdi
  __int64 v3; // rdx
  __int64 v4; // r8
  __int64 v5; // r9
  wil *v6; // rcx
  __int64 result; // rax
  RTL_SRWLOCK *v8; // [rsp+30h] [rbp+8h] BYREF

  v1 = *(_QWORD *)(*a1 + 344LL);
  v2 = (_QWORD *)a1[1];
  AcquireSRWLockExclusive((PSRWLOCK)(v1 + 160));
  v8 = (RTL_SRWLOCK *)(v1 + 160);
  *(_QWORD *)(v1 + 32) = *v2;
  (*(void (__fastcall **)(_QWORD, _QWORD *))(**(_QWORD **)(v1 + 104) + 16LL))(*(_QWORD *)(v1 + 104), v2);
  try
  {
    SplashScreen::CSplashScreenDCompVisual::ReconcileVisual((SplashScreen::CSplashScreenDCompVisual *)v1, v3, v4, v5);
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v8);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::ResultFromCaughtException(v6);
  }
  return result;
}

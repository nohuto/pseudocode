/*
 * XREFs of wil::ResultFromException__lambda_d6d5f9e8e845c8534ca5640572946aae___ @ 0x180308C18
 * Callers:
 *     ?ResizeSplashScreen@ComponentUIHostedActivationManager@@AEAAJUtagRECT@@@Z @ 0x18030BFB8 (-ResizeSplashScreen@ComponentUIHostedActivationManager@@AEAAJUtagRECT@@@Z.c)
 * Callees:
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18005F92C (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ?ReconcileVisual@CSplashScreenDCompVisual@SplashScreen@@AEAAXXZ @ 0x18041D4CC (-ReconcileVisual@CSplashScreenDCompVisual@SplashScreen@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall wil::ResultFromException__lambda_d6d5f9e8e845c8534ca5640572946aae___(_QWORD *a1)
{
  __int64 v1; // rsi
  _QWORD *v2; // rdi
  wil *v3; // rcx
  __int64 result; // rax
  RTL_SRWLOCK *v5; // [rsp+30h] [rbp+8h] BYREF

  v1 = *(_QWORD *)(*a1 + 344LL);
  v2 = (_QWORD *)a1[1];
  AcquireSRWLockExclusive((PSRWLOCK)(v1 + 160));
  v5 = (RTL_SRWLOCK *)(v1 + 160);
  *(_QWORD *)(v1 + 32) = *v2;
  (*(void (__fastcall **)(_QWORD, _QWORD *))(**(_QWORD **)(v1 + 104) + 16LL))(*(_QWORD *)(v1 + 104), v2);
  try
  {
    SplashScreen::CSplashScreenDCompVisual::ReconcileVisual((SplashScreen::CSplashScreenDCompVisual *)v1);
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v5);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::ResultFromCaughtException(v3);
  }
  return result;
}

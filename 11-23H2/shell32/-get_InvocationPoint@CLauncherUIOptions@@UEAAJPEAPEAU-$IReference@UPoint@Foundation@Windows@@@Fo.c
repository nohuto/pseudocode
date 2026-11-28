/*
 * XREFs of ?get_InvocationPoint@CLauncherUIOptions@@UEAAJPEAPEAU?$IReference@UPoint@Foundation@Windows@@@Foundation@Windows@@@Z @ 0x180361380
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180069EB4 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CLauncherUIOptions::get_InvocationPoint(__int64 a1, _QWORD *a2)
{
  RTL_SRWLOCK *v4; // rdi

  *a2 = 0LL;
  v4 = (RTL_SRWLOCK *)(a1 + 136);
  AcquireSRWLockShared((PSRWLOCK)(a1 + 136));
  if ( *(_QWORD *)(a1 + 80) )
  {
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)(a1 + 80));
    *a2 = *(_QWORD *)(a1 + 80);
  }
  if ( v4 )
    ReleaseSRWLockShared(v4);
  return 0LL;
}

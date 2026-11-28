/*
 * XREFs of _Microsoft::WRL::Details::Make_CSplashScreenTimer__::_1_::dtor$0 @ 0x1803C6B13
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$ComPtr@VCSplashScreenTimer@@@WRL@Microsoft@@QEAA@XZ @ 0x1803C6E2C (--1-$ComPtr@VCSplashScreenTimer@@@WRL@Microsoft@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::Make_CSplashScreenTimer__::_1_::dtor_0(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  result = *(_DWORD *)(a2 + 32) & 1;
  if ( (_DWORD)result )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    return Microsoft::WRL::ComPtr<CSplashScreenTimer>::~ComPtr<CSplashScreenTimer>(*(_QWORD *)(a2 + 64));
  }
  return result;
}

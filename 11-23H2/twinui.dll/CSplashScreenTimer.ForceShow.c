/*
 * XREFs of ?ForceShow@CSplashScreenTimer@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?_ShowImage@CSplashScreenTimer@@AEAAJXZ
 */

__int64 __fastcall CSplashScreenTimer::ForceShow(HWND *this, __int64 a2, __int64 a3, int *a4)
{
  __int64 v4; // r8

  v4 = *((unsigned int *)this + 27);
  if ( (_DWORD)v4 )
  {
    SetTimer(this[11], 1uLL, v4, 0LL);
  }
  else
  {
    *((_BYTE *)this + 96) = 1;
  }
  return CSplashScreenTimer::_ShowImage((CSplashScreenTimer *)(this - 2), a2, v4, a4);
}

/*
 * XREFs of ?_SetAccessibleName@CSplashScreenUIController@@AEAAJPEBG@Z
 * Callers:
 *     ?AppNameLoaded@CSplashScreenUIController@@UEAAJPEBGH@Z
 * Callees:
 *     ShellConstructMessageStringW
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CSplashScreenUIController::_SetAccessibleName(
        CSplashScreenUIController *this,
        const unsigned __int16 *a2)
{
  unsigned int v3; // ebx
  PWSTR v4; // rdi

  if ( *((_QWORD *)this + 8) )
  {
    v4 = ShellConstructMessageStringW(g_hInstance, (const WCHAR *)0x232A, a2);
    LocalFree(0LL);
    if ( v4 )
    {
      v3 = DirectUI::Element::SetAccName(*((_QWORD *)this + 8), (__int64)v4);
    }
    else
    {
      v3 = -2147467259;
    }
    LocalFree(v4);
  }
  else
  {
    return (unsigned int)-2147418113;
  }
  return v3;
}

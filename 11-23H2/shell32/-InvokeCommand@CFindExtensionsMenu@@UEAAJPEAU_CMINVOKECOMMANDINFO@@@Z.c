/*
 * XREFs of ?InvokeCommand@CFindExtensionsMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x18038D230
 * Callers:
 *     <none>
 * Callees:
 *     ICI2ICIX @ 0x1800CCEC8 (ICI2ICIX.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     memset_0 @ 0x1800F05D8 (memset_0.c)
 *     HDXA_LetHandlerProcessCommandEx @ 0x1802C0378 (HDXA_LetHandlerProcessCommandEx.c)
 *     ?_InvokeStatic@CFindExtensionsMenu@@AEAAXI@Z @ 0x18038D9D4 (-_InvokeStatic@CFindExtensionsMenu@@AEAAXI@Z.c)
 */

__int64 __fastcall CFindExtensionsMenu::InvokeCommand(HDSA *this, struct _CMINVOKECOMMANDINFO *a2)
{
  unsigned int lpVerb; // edx
  int v5; // ebx
  HLOCAL hMem; // [rsp+20h] [rbp-98h] BYREF
  _CMINVOKECOMMANDINFO Src; // [rsp+30h] [rbp-88h] BYREF

  lpVerb = (unsigned int)a2->lpVerb;
  if ( lpVerb >= *((_DWORD *)this + 6) )
  {
    CFindExtensionsMenu::_InvokeStatic((CFindExtensionsMenu *)this, lpVerb - *((_DWORD *)this + 6));
    return 0;
  }
  else
  {
    memset_0(&Src.fMask, 0, 0x64uLL);
    Src.cbSize = 104;
    v5 = ICI2ICIX(a2, (LPCCH *)&Src, &hMem);
    if ( v5 >= 0 )
    {
      v5 = HDXA_LetHandlerProcessCommandEx(this[2], &Src, 0LL, 0LL);
      LocalFree(hMem);
    }
  }
  return (unsigned int)v5;
}

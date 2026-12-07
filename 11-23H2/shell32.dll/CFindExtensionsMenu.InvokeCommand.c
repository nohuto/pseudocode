/*
 * XREFs of ?InvokeCommand@CFindExtensionsMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_InvokeStatic@CFindExtensionsMenu@@AEAAXI@Z
 *     __security_check_cookie
 *     HDXA_LetHandlerProcessCommandEx
 *     ICI2ICIX
 *     memset_0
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

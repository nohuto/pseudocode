/*
 * XREFs of ?_GetCmdID@CNewMenu@@AEAAIHPEBUNEWOBJECTINFO@@@Z @ 0x1805E88F8
 * Callers:
 *     ?_InitMenuPopup@CNewMenu@@AEAAHPEAUHMENU__@@@Z @ 0x1805E9A34 (-_InitMenuPopup@CNewMenu@@AEAAHPEAUHMENU__@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CNewMenu::_GetCmdID(CNewMenu *this, int a2, const WCHAR *a3)
{
  const WCHAR *v3; // rdi
  __int64 result; // rax
  bool v6; // zf

  v3 = a3 + 1508;
  if ( !StrCmpICW(a3 + 1508, L"Folder") )
    return 1LL;
  v6 = StrCmpICW(v3, L".lnk") == 0;
  result = 2LL;
  if ( !v6 )
    return (unsigned int)(a2 + 3);
  return result;
}

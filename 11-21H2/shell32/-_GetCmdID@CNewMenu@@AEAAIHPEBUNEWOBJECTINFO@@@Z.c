/*
 * XREFs of ?_GetCmdID@CNewMenu@@AEAAIHPEBUNEWOBJECTINFO@@@Z @ 0x180014E20
 * Callers:
 *     ?_InitMenuPopup@CNewMenu@@AEAAHPEAUHMENU__@@@Z @ 0x180014018 (-_InitMenuPopup@CNewMenu@@AEAAHPEAUHMENU__@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CNewMenu::_GetCmdID(CNewMenu *this, int a2, const WCHAR *a3)
{
  const WCHAR *v3; // rdi
  bool v5; // zf
  __int64 result; // rax

  v3 = a3 + 1508;
  if ( !StrCmpICW(a3 + 1508, L"Folder") )
    return 1LL;
  v5 = StrCmpICW(v3, L".lnk") == 0;
  result = 2LL;
  if ( !v5 )
    return (unsigned int)(a2 + 3);
  return result;
}

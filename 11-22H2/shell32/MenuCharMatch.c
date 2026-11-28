/*
 * XREFs of MenuCharMatch @ 0x1802A4334
 * Callers:
 *     ?_MatchMenuItem@COpenWithMenu@@IEAAJGPEA_J@Z @ 0x1804A80CC (-_MatchMenuItem@COpenWithMenu@@IEAAJGPEA_J@Z.c)
 *     ?_MatchMenuItem@CFolderMenu@@AEAAJPEAUHMENU__@@GPEA_J@Z @ 0x1804C3414 (-_MatchMenuItem@CFolderMenu@@AEAAJPEAUHMENU__@@GPEA_J@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall MenuCharMatch(const WCHAR *a1, unsigned __int16 a2)
{
  WCHAR *v2; // rsi
  PWSTR v4; // rax
  unsigned int v5; // edi
  unsigned __int16 v6; // bx
  unsigned __int16 v8; // bx

  v2 = (WCHAR *)a2;
  v4 = StrChrW(a1, 0x26u);
  v5 = 0;
  if ( v4 )
  {
    v6 = (unsigned __int16)CharUpperW((LPWSTR)v4[1]);
    return v6 == (unsigned __int16)CharUpperW((LPWSTR)(unsigned int)v2);
  }
  else
  {
    v8 = (unsigned __int16)CharUpperW((LPWSTR)*a1);
    LOBYTE(v5) = v8 == (unsigned __int16)CharUpperW(v2);
    return v5;
  }
}

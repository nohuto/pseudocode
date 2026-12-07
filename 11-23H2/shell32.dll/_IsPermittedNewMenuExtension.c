/*
 * XREFs of ?_IsPermittedNewMenuExtension@@YAHPEBG@Z
 * Callers:
 *     ?_HasShellNew@@YAHPEBG_NPEAPEAUHKEY__@@PEAUNEWOBJECTINFO@@@Z
 *     ?GetShellNewInfoFromStateRepository@@YAJPEAUNewMenuEntry@@PEAUNEWOBJECTINFO@@PEA_N@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall _IsPermittedNewMenuExtension(LPCWSTR pszStr1)
{
  unsigned int v3; // edi
  LPCWSTR *v4; // r14
  int v5; // ebp

  if ( *pszStr1 == 46 )
  {
    return 1LL;
  }
  v3 = 0;
  v4 = (LPCWSTR *)&off_180710078;
  v5 = 0;
  do
  {
    if ( v5 )
    {
      break;
    }
    if ( !StrCmpICW(pszStr1, *v4) )
    {
      v3 = 1;
    }
    v5 = 1;
    ++v4;
  }
  while ( !v3 );
  return v3;
}

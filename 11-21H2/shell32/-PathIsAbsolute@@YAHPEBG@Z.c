/*
 * XREFs of ?PathIsAbsolute@@YAHPEBG@Z @ 0x1800ABEA8
 * Callers:
 *     ?_DoExecute@CShellExecute@@AEAAXXZ @ 0x1800A8D2C (-_DoExecute@CShellExecute@@AEAAXXZ.c)
 *     ?SetWorkingDir@CShellExecute@@AEAAJPEBG@Z @ 0x1800AA234 (-SetWorkingDir@CShellExecute@@AEAAJPEBG@Z.c)
 *     ?CreateParsingBindCtx@CShellExecute@@AEAA?AV?$ComPtr@UIBindCtx@@@WRL@Microsoft@@H@Z @ 0x1800ABCB0 (-CreateParsingBindCtx@CShellExecute@@AEAA-AV-$ComPtr@UIBindCtx@@@WRL@Microsoft@@H@Z.c)
 *     ?QualifyFileIfNeeded@CShellExecute@@AEAA?AW4TRYRESULT@@XZ @ 0x180214288 (-QualifyFileIfNeeded@CShellExecute@@AEAA-AW4TRYRESULT@@XZ.c)
 *     ?CopyRundllTarget@@YAJPEBGPEAG_K@Z @ 0x1802725A0 (-CopyRundllTarget@@YAJPEBGPEAG_K@Z.c)
 *     PathResolve @ 0x180285D40 (PathResolve.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall PathIsAbsolute(LPCWSTR pszPath)
{
  unsigned int v2; // ebx

  v2 = 0;
  if ( PathIsUNCW(pszPath) || PathGetDriveNumberW(pszPath) != -1 && pszPath[2] == 92 )
    return 1;
  return v2;
}

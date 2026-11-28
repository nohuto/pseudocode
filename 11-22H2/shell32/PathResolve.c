/*
 * XREFs of PathResolve @ 0x18004FD50
 * Callers:
 *     ?QualifyFileIfNeeded@CShellExecute@@AEAA?AW4TRYRESULT@@XZ @ 0x1800B0500 (-QualifyFileIfNeeded@CShellExecute@@AEAA-AW4TRYRESULT@@XZ.c)
 *     ?TryRemapFileToRegisteredProgram@CShellExecute@@AEAAHXZ @ 0x1800B0700 (-TryRemapFileToRegisteredProgram@CShellExecute@@AEAAHXZ.c)
 *     IconFileExists @ 0x180249EA0 (IconFileExists.c)
 *     FindExecutableW @ 0x180319200 (FindExecutableW.c)
 *     ?_ValidateLink@@YAHPEAULINKPROP_DATA@@@Z @ 0x1805A7404 (-_ValidateLink@@YAHPEAULINKPROP_DATA@@@Z.c)
 *     ?_DDE_EvaluateCommandLine@@YAJPEAU_DDECONV@@PEBG11PEAPEAG@Z @ 0x1805DC82C (-_DDE_EvaluateCommandLine@@YAJPEAU_DDECONV@@PEBG11PEAPEAG@Z.c)
 * Callees:
 *     ?PathIsAbsolute@@YAHPEBG@Z @ 0x18004FE64 (-PathIsAbsolute@@YAHPEBG@Z.c)
 *     ?LookForExtensions@@YAHPEAGPEAPEBGHI@Z @ 0x1801A565C (-LookForExtensions@@YAHPEAGPEAPEBGHI@Z.c)
 *     ?CombineWithCurrentDirectory@@YAHPEAGI@Z @ 0x1802D3678 (-CombineWithCurrentDirectory@@YAHPEAGI@Z.c)
 *     PathQualifyDef @ 0x1802D4874 (PathQualifyDef.c)
 */

int __stdcall PathResolve(PWSTR pszPath, PZPCWSTR dirs, UINT fFlags)
{
  char v3; // di
  unsigned int v6; // ebp
  UINT v7; // esi
  unsigned int v8; // edx
  int v10; // esi

  v3 = fFlags;
  v6 = (fFlags & 8) != 0 ? 0xFFFFFFD0 : 0;
  v7 = fFlags & 1;
  if ( (fFlags & 1) != 0 )
    SetLastError(2u);
  PathUnquoteSpacesW(pszPath);
  if ( PathIsRootW(pszPath) )
  {
    if ( !PathIsUNCServerW(pszPath) && !PathIsUNCServerShareW(pszPath) && *pszPath == 92 && !pszPath[1] )
      PathQualifyDef(pszPath);
    return !v7 || (unsigned int)PathFileExistsAndAttributesW(pszPath, 0LL);
  }
  if ( PathIsFileSpecW(pszPath) )
  {
    if ( (v3 & 3) != 0 && !*PathFindExtensionW(pszPath) && (unsigned int)PathFindOnPathExW(pszPath, dirs, v6 + 63) )
      return 1;
    if ( !PathFindOnPathW(pszPath, dirs) )
      return 0;
    if ( (v3 & 0x10) == 0 || (unsigned int)PathIsAbsolute(pszPath) )
      return 1;
    goto LABEL_22;
  }
  if ( PathIsURLW(pszPath) )
    return 0;
  PathQualifyDef(pszPath);
  if ( !v7 )
    return 1;
  v10 = 0;
  if ( (v3 & 3) != 0 && (unsigned int)LookForExtensions(pszPath, dirs, 0, v6 + 63)
    || (unsigned int)PathFileExistsAndAttributesW(pszPath, 0LL) )
  {
    v10 = 1;
    if ( (v3 & 0x10) != 0 && !(unsigned int)PathIsAbsolute(pszPath) )
    {
LABEL_22:
      if ( (unsigned int)CombineWithCurrentDirectory(pszPath, v8) )
        return PathFileExistsAndAttributesW(pszPath, 0LL);
      return 0;
    }
  }
  return v10;
}

/*
 * XREFs of PathResolve @ 0x180285D40
 * Callers:
 *     IconFileExists @ 0x1801E96A0 (IconFileExists.c)
 *     ?QualifyFileIfNeeded@CShellExecute@@AEAA?AW4TRYRESULT@@XZ @ 0x180214288 (-QualifyFileIfNeeded@CShellExecute@@AEAA-AW4TRYRESULT@@XZ.c)
 *     ?TryRemapFileToRegisteredProgram@CShellExecute@@AEAAHXZ @ 0x180215BA4 (-TryRemapFileToRegisteredProgram@CShellExecute@@AEAAHXZ.c)
 *     FindExecutableW @ 0x1802BFF30 (FindExecutableW.c)
 *     ?_ValidateLink@@YAHPEAULINKPROP_DATA@@@Z @ 0x18050FBC8 (-_ValidateLink@@YAHPEAULINKPROP_DATA@@@Z.c)
 *     ?_DDE_EvaluateCommandLine@@YAJPEAU_DDECONV@@PEBG11PEAPEAG@Z @ 0x1805400AC (-_DDE_EvaluateCommandLine@@YAJPEAU_DDECONV@@PEBG11PEAPEAG@Z.c)
 * Callees:
 *     ?PathIsAbsolute@@YAHPEBG@Z @ 0x1800ABEA8 (-PathIsAbsolute@@YAHPEBG@Z.c)
 *     ?CombineWithCurrentDirectory@@YAHPEAGI@Z @ 0x180284448 (-CombineWithCurrentDirectory@@YAHPEAGI@Z.c)
 *     ?LookForExtensions@@YAHPEAGPEAPEBGHI@Z @ 0x180284650 (-LookForExtensions@@YAHPEAGPEAPEBGHI@Z.c)
 *     PathQualifyDef @ 0x180285994 (PathQualifyDef.c)
 */

int __stdcall PathResolve(PWSTR pszPath, PZPCWSTR dirs, UINT fFlags)
{
  char v3; // di
  unsigned int v6; // ebp
  UINT v7; // esi
  __int64 v8; // rdx
  char *v9; // r8
  __int64 v11; // rdx
  char *v12; // r8
  int v13; // esi

  v3 = fFlags;
  v6 = (fFlags & 8) != 0 ? 0xFFFFFFD0 : 0;
  v7 = fFlags & 1;
  if ( (fFlags & 1) != 0 )
    SetLastError(2u);
  PathUnquoteSpacesW(pszPath);
  if ( PathIsRootW(pszPath) )
  {
    if ( !PathIsUNCServerW(pszPath) && !PathIsUNCServerShareW(pszPath) && *pszPath == 92 && !pszPath[1] )
    {
      if ( (v3 & 4) != 0 )
        v9 = (char *)*dirs;
      else
        v9 = 0LL;
      PathQualifyDef((char *)pszPath, v8, v9, 0);
    }
    return !v7 || (unsigned int)PathFileExistsAndAttributesW(pszPath, 0LL);
  }
  if ( PathIsFileSpecW(pszPath) )
  {
    if ( (v3 & 3) != 0 && (unsigned int)LookForExtensions(pszPath, dirs, 1, v6 + 63) )
      return 1;
    if ( PathFindOnPathW(pszPath, dirs) )
    {
      if ( (v3 & 0x10) != 0 && !(unsigned int)PathIsAbsolute(pszPath) )
      {
LABEL_21:
        if ( (unsigned int)CombineWithCurrentDirectory(pszPath) )
          return PathFileExistsAndAttributesW(pszPath, 0LL);
        return 0;
      }
      return 1;
    }
  }
  else if ( !PathIsURLW(pszPath) )
  {
    if ( (v3 & 4) != 0 )
      v12 = (char *)*dirs;
    else
      v12 = 0LL;
    PathQualifyDef((char *)pszPath, v11, v12, 1);
    if ( v7 )
    {
      v13 = 0;
      if ( ((v3 & 3) == 0 || !(unsigned int)LookForExtensions(pszPath, dirs, 0, v6 + 63))
        && !(unsigned int)PathFileExistsAndAttributesW(pszPath, 0LL) )
      {
        return v13;
      }
      v13 = 1;
      if ( (v3 & 0x10) == 0 || (unsigned int)PathIsAbsolute(pszPath) )
        return v13;
      goto LABEL_21;
    }
    return 1;
  }
  return 0;
}

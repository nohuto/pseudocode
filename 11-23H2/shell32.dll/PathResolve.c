/*
 * XREFs of PathResolve
 * Callers:
 *     ?_DDE_EvaluateCommandLine@@YAJPEAU_DDECONV@@PEBG11PEAPEAG@Z
 *     ?_ValidateLink@@YAHPEAULINKPROP_DATA@@@Z
 *     ?QualifyFileIfNeeded@CShellExecute@@AEAA?AW4TRYRESULT@@XZ
 *     ?TryRemapFileToRegisteredProgram@CShellExecute@@AEAAHXZ
 *     FindExecutableW
 *     IconFileExists
 * Callees:
 *     ?CombineWithCurrentDirectory@@YAHPEAGI@Z
 *     ?LookForExtensions@@YAHPEAGPEAPEBGHI@Z
 *     ?PathIsAbsolute@@YAHPEBG@Z
 *     PathQualifyDef
 */

int __stdcall PathResolve(PWSTR pszPath, PZPCWSTR dirs, UINT fFlags)
{
  char v3; // di
  unsigned int v6; // ebp
  UINT v7; // esi
  __int64 v9; // rdx
  char *v10; // r8
  __int64 v11; // rdx
  char *v12; // r8
  int v13; // esi

  v3 = fFlags;
  v6 = (fFlags & 8) != 0 ? 0xFFFFFFD0 : 0;
  v7 = fFlags & 1;
  if ( (fFlags & 1) != 0 )
  {
    SetLastError(2u);
  }
  PathUnquoteSpacesW(pszPath);
  if ( PathIsRootW(pszPath) )
  {
    if ( !PathIsUNCServerW(pszPath) && !PathIsUNCServerShareW(pszPath) && *pszPath == 92 && !pszPath[1] )
    {
      if ( (v3 & 4) != 0 )
      {
        v10 = (char *)*dirs;
      }
      else
      {
        v10 = 0LL;
      }
      PathQualifyDef((char *)pszPath, v9, v10, 0);
    }
    return !v7 || (unsigned int)PathFileExistsAndAttributesW((__int64)pszPath, 0LL);
  }
  if ( PathIsFileSpecW(pszPath) )
  {
    if ( (v3 & 3) != 0
      && !*PathFindExtensionW(pszPath)
      && (unsigned int)PathFindOnPathExW((__int64)pszPath, (__int64)dirs, v6 + 63) )
    {
      return 1;
    }
    if ( !PathFindOnPathW(pszPath, dirs) )
    {
      return 0;
    }
    if ( (v3 & 0x10) == 0 || (unsigned int)PathIsAbsolute(pszPath) )
    {
      return 1;
    }
    goto LABEL_25;
  }
  if ( PathIsURLW(pszPath) )
  {
    return 0;
  }
  if ( (v3 & 4) != 0 )
  {
    v12 = (char *)*dirs;
  }
  else
  {
    v12 = 0LL;
  }
  PathQualifyDef((char *)pszPath, v11, v12, 1);
  if ( !v7 )
  {
    return 1;
  }
  v13 = 0;
  if ( (v3 & 3) != 0 && (unsigned int)LookForExtensions(pszPath, dirs, 0, v6 + 63)
    || (unsigned int)PathFileExistsAndAttributesW((__int64)pszPath, 0LL) )
  {
    v13 = 1;
    if ( (v3 & 0x10) != 0 && !(unsigned int)PathIsAbsolute(pszPath) )
    {
LABEL_25:
      if ( (unsigned int)CombineWithCurrentDirectory(pszPath) )
      {
        return PathFileExistsAndAttributesW((__int64)pszPath, 0LL);
      }
      return 0;
    }
  }
  return v13;
}

/*
 * XREFs of ?_CmdIDToMap@@YAPEBUICIVERBTOIDMAP@@_KHPEBU1@@Z @ 0x18004FE28
 * Callers:
 *     ?SHMapICIVerbToCmdID@@YAJPEAU_CMINVOKECOMMANDINFO@@PEBUICIVERBTOIDMAP@@PEAI@Z @ 0x18004FC54 (-SHMapICIVerbToCmdID@@YAJPEAU_CMINVOKECOMMANDINFO@@PEBUICIVERBTOIDMAP@@PEAI@Z.c)
 *     ?GetCommandString@CNewMenu@@UEAAJ_KIPEAIPEADI@Z @ 0x18004FCD0 (-GetCommandString@CNewMenu@@UEAAJ_KIPEAIPEADI@Z.c)
 *     ?SHMapCmdIDToVerb@@YAJ_KIPEBUICIVERBTOIDMAP@@PEADI@Z @ 0x18004FDB4 (-SHMapCmdIDToVerb@@YAJ_KIPEBUICIVERBTOIDMAP@@PEADI@Z.c)
 *     ?GetCommandString@CDefFolderMenu@@UEAAJ_KIPEAIPEADI@Z @ 0x18009D5F0 (-GetCommandString@CDefFolderMenu@@UEAAJ_KIPEAIPEADI@Z.c)
 *     ?SHMapCmdIDToHelpText@@YAJ_KIPEAUHINSTANCE__@@PEBUICIVERBTOIDMAP@@PEADI@Z @ 0x18023023C (-SHMapCmdIDToHelpText@@YAJ_KIPEAUHINSTANCE__@@PEBUICIVERBTOIDMAP@@PEADI@Z.c)
 *     ?_GetMenuHelpText@CDefView@@AEAAX_KPEAGI@Z @ 0x18023C590 (-_GetMenuHelpText@CDefView@@AEAAX_KPEAGI@Z.c)
 *     ?GetCommandString@CContextMenuExtensionImpl@@UEAAJ_KIPEAIPEADI@Z @ 0x180277BF0 (-GetCommandString@CContextMenuExtensionImpl@@UEAAJ_KIPEAIPEADI@Z.c)
 *     ?HandleStandardDFM@@YAJPEAUHINSTANCE__@@I_K_JPEBUICIVERBTOIDMAP@@@Z @ 0x1802783D0 (-HandleStandardDFM@@YAJPEAUHINSTANCE__@@I_K_JPEBUICIVERBTOIDMAP@@@Z.c)
 *     ?GetCommandString@COpenFileLocationMenu@@UEAAJ_KIPEAIPEADI@Z @ 0x180390880 (-GetCommandString@COpenFileLocationMenu@@UEAAJ_KIPEAIPEADI@Z.c)
 *     ?GetCommandString@COpenWithMenu@@EEAAJ_KIPEAIPEADI@Z @ 0x180421520 (-GetCommandString@COpenWithMenu@@EEAAJ_KIPEAIPEADI@Z.c)
 *     ?GetCommandString@CCopyAsPathMenu@@UEAAJ_KIPEAIPEADI@Z @ 0x1805427B0 (-GetCommandString@CCopyAsPathMenu@@UEAAJ_KIPEAIPEADI@Z.c)
 * Callees:
 *     <none>
 */

const struct ICIVERBTOIDMAP *__fastcall _CmdIDToMap(LPCSTR pszStr1, int a2, const struct ICIVERBTOIDMAP *a3)
{
  int v3; // eax
  const struct ICIVERBTOIDMAP *v4; // rbx
  const CHAR *v7; // rdx

  v3 = *((_DWORD *)a3 + 4);
  v4 = a3;
  if ( (unsigned __int64)pszStr1 < 0x10000 )
  {
    while ( v3 != -1 )
    {
      if ( v3 == (_DWORD)pszStr1 )
        return v4;
      v3 = *((_DWORD *)v4 + 10);
      v4 = (const struct ICIVERBTOIDMAP *)((char *)v4 + 24);
    }
    return 0LL;
  }
  if ( !a2 )
  {
    if ( v3 != -1 )
    {
      while ( 1 )
      {
        v7 = (const CHAR *)*((_QWORD *)v4 + 1);
        if ( v7 )
        {
          if ( !StrCmpICA(pszStr1, v7) )
            break;
        }
        v4 = (const struct ICIVERBTOIDMAP *)((char *)v4 + 24);
        if ( *((_DWORD *)v4 + 4) == -1 )
          return 0LL;
      }
      return v4;
    }
    return 0LL;
  }
  if ( v3 == -1 )
    return 0LL;
  while ( !*(_QWORD *)v4 || StrCmpICW((LPCWSTR)pszStr1, *(LPCWSTR *)v4) )
  {
    v4 = (const struct ICIVERBTOIDMAP *)((char *)v4 + 24);
    if ( *((_DWORD *)v4 + 4) == -1 )
      return 0LL;
  }
  return v4;
}

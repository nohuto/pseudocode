/*
 * XREFs of ?GetCommandString@COpenFileLocationMenu@@UEAAJ_KIPEAIPEADI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_CmdIDToMap@@YAPEBUICIVERBTOIDMAP@@_KHPEBU1@@Z
 *     ?SHMapCmdIDToHelpText@@YAJ_KIPEAUHINSTANCE__@@PEBUICIVERBTOIDMAP@@PEADI@Z
 *     ?SHMapCmdIDToVerb@@YAJ_KIPEBUICIVERBTOIDMAP@@PEADI@Z
 */

__int64 __fastcall COpenFileLocationMenu::GetCommandString(
        COpenFileLocationMenu *this,
        const WCHAR *a2,
        int a3,
        unsigned int *a4,
        char *a5,
        unsigned int a6)
{
  unsigned int v6; // ebx

  v6 = 0;
  if ( a3 )
  {
    if ( a3 == 1 )
    {
      return SHMapCmdIDToHelpText(a2, a3, g_hinst, (const struct ICIVERBTOIDMAP *)&off_18070AD70, (WCHAR *)a5, a6);
    }
    if ( a3 == 2 )
    {
LABEL_8:
      LOBYTE(v6) = _CmdIDToMap(a2, a3 & 4, (const struct ICIVERBTOIDMAP *)&off_18070AD70) == 0LL;
      return v6;
    }
    if ( a3 != 4 )
    {
      if ( a3 != 5 )
      {
        if ( a3 != 6 )
        {
          return 2147500033LL;
        }
        goto LABEL_8;
      }
      return SHMapCmdIDToHelpText(a2, a3, g_hinst, (const struct ICIVERBTOIDMAP *)&off_18070AD70, (WCHAR *)a5, a6);
    }
  }
  return SHMapCmdIDToVerb(a2, a3, (const struct ICIVERBTOIDMAP *)&off_18070AD70, a5, a6);
}

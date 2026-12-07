/*
 * XREFs of ?GetCommandString@CCopyAsPathMenu@@UEAAJ_KIPEAIPEADI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_CmdIDToMap@@YAPEBUICIVERBTOIDMAP@@_KHPEBU1@@Z
 *     ?SHMapCmdIDToHelpText@@YAJ_KIPEAUHINSTANCE__@@PEBUICIVERBTOIDMAP@@PEADI@Z
 *     ?SHMapCmdIDToVerb@@YAJ_KIPEBUICIVERBTOIDMAP@@PEADI@Z
 */

__int64 __fastcall CCopyAsPathMenu::GetCommandString(
        CCopyAsPathMenu *this,
        const WCHAR *a2,
        int a3,
        unsigned int *a4,
        char *a5,
        unsigned int a6)
{
  unsigned int v6; // ebx

  v6 = 0;
  if ( !a3 )
  {
    return SHMapCmdIDToVerb(a2, a3, (const struct ICIVERBTOIDMAP *)&off_1806CB488, a5, a6);
  }
  if ( a3 != 1 )
  {
    if ( a3 == 2 )
    {
LABEL_9:
      LOBYTE(v6) = _CmdIDToMap(a2, a3 & 4, (const struct ICIVERBTOIDMAP *)&off_1806CB488) == 0LL;
      return v6;
    }
    if ( a3 == 4 )
    {
      return SHMapCmdIDToVerb(a2, a3, (const struct ICIVERBTOIDMAP *)&off_1806CB488, a5, a6);
    }
    if ( a3 != 5 )
    {
      if ( a3 != 6 )
      {
        return 2147500033LL;
      }
      goto LABEL_9;
    }
  }
  return SHMapCmdIDToHelpText(a2, a3, g_hinst, (const struct ICIVERBTOIDMAP *)&off_1806CB488, (WCHAR *)a5, a6);
}

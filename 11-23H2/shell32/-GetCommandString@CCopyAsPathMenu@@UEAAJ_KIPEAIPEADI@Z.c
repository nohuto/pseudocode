/*
 * XREFs of ?GetCommandString@CCopyAsPathMenu@@UEAAJ_KIPEAIPEADI@Z @ 0x180056F10
 * Callers:
 *     <none>
 * Callees:
 *     ?SHMapCmdIDToVerb@@YAJ_KIPEBUICIVERBTOIDMAP@@PEADI@Z @ 0x180056F70 (-SHMapCmdIDToVerb@@YAJ_KIPEBUICIVERBTOIDMAP@@PEADI@Z.c)
 *     ?_CmdIDToMap@@YAPEBUICIVERBTOIDMAP@@_KHPEBU1@@Z @ 0x180056FE4 (-_CmdIDToMap@@YAPEBUICIVERBTOIDMAP@@_KHPEBU1@@Z.c)
 *     ?SHMapCmdIDToHelpText@@YAJ_KIPEAUHINSTANCE__@@PEBUICIVERBTOIDMAP@@PEADI@Z @ 0x1802BD96C (-SHMapCmdIDToHelpText@@YAJ_KIPEAUHINSTANCE__@@PEBUICIVERBTOIDMAP@@PEADI@Z.c)
 */

int __fastcall CCopyAsPathMenu::GetCommandString(
        CCopyAsPathMenu *this,
        const CHAR *a2,
        unsigned int a3,
        unsigned int *a4,
        char *a5,
        unsigned int a6)
{
  int v6; // ebx

  v6 = 0;
  if ( !a3 )
    return SHMapCmdIDToVerb((unsigned __int64)a2, a3, (const struct ICIVERBTOIDMAP *)&off_1806CB488, a5, a6);
  if ( a3 != 1 )
  {
    if ( a3 == 2 )
    {
LABEL_9:
      LOBYTE(v6) = _CmdIDToMap(a2, a3 & 4, (const struct ICIVERBTOIDMAP *)&off_1806CB488) == 0LL;
      return v6;
    }
    if ( a3 == 4 )
      return SHMapCmdIDToVerb((unsigned __int64)a2, a3, (const struct ICIVERBTOIDMAP *)&off_1806CB488, a5, a6);
    if ( a3 != 5 )
    {
      if ( a3 != 6 )
        return -2147467263;
      goto LABEL_9;
    }
  }
  return SHMapCmdIDToHelpText((unsigned __int64)a2, a3, g_hinst, (const struct ICIVERBTOIDMAP *)&off_1806CB488, a5, a6);
}

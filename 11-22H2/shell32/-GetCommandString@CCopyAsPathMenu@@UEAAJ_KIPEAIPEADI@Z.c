/*
 * XREFs of ?GetCommandString@CCopyAsPathMenu@@UEAAJ_KIPEAIPEADI@Z @ 0x180056800
 * Callers:
 *     <none>
 * Callees:
 *     ?SHMapCmdIDToVerb@@YAJ_KIPEBUICIVERBTOIDMAP@@PEADI@Z @ 0x180056860 (-SHMapCmdIDToVerb@@YAJ_KIPEBUICIVERBTOIDMAP@@PEADI@Z.c)
 *     ?_CmdIDToMap@@YAPEBUICIVERBTOIDMAP@@_KHPEBU1@@Z @ 0x1800568D4 (-_CmdIDToMap@@YAPEBUICIVERBTOIDMAP@@_KHPEBU1@@Z.c)
 *     ?SHMapCmdIDToHelpText@@YAJ_KIPEAUHINSTANCE__@@PEBUICIVERBTOIDMAP@@PEADI@Z @ 0x1802BDB0C (-SHMapCmdIDToHelpText@@YAJ_KIPEAUHINSTANCE__@@PEBUICIVERBTOIDMAP@@PEADI@Z.c)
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
    return SHMapCmdIDToVerb((unsigned __int64)a2, a3, (const struct ICIVERBTOIDMAP *)&off_1806CF0C8, a5, a6);
  if ( a3 != 1 )
  {
    if ( a3 == 2 )
    {
LABEL_9:
      LOBYTE(v6) = _CmdIDToMap(a2, a3 & 4, (const struct ICIVERBTOIDMAP *)&off_1806CF0C8) == 0LL;
      return v6;
    }
    if ( a3 == 4 )
      return SHMapCmdIDToVerb((unsigned __int64)a2, a3, (const struct ICIVERBTOIDMAP *)&off_1806CF0C8, a5, a6);
    if ( a3 != 5 )
    {
      if ( a3 != 6 )
        return -2147467263;
      goto LABEL_9;
    }
  }
  return SHMapCmdIDToHelpText((unsigned __int64)a2, a3, g_hinst, (const struct ICIVERBTOIDMAP *)&off_1806CF0C8, a5, a6);
}

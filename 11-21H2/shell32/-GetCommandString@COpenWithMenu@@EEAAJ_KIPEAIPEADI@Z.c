/*
 * XREFs of ?GetCommandString@COpenWithMenu@@EEAAJ_KIPEAIPEADI@Z @ 0x180421520
 * Callers:
 *     <none>
 * Callees:
 *     ?SHMapCmdIDToVerb@@YAJ_KIPEBUICIVERBTOIDMAP@@PEADI@Z @ 0x18004FDB4 (-SHMapCmdIDToVerb@@YAJ_KIPEBUICIVERBTOIDMAP@@PEADI@Z.c)
 *     ?_CmdIDToMap@@YAPEBUICIVERBTOIDMAP@@_KHPEBU1@@Z @ 0x18004FE28 (-_CmdIDToMap@@YAPEBUICIVERBTOIDMAP@@_KHPEBU1@@Z.c)
 *     ?_GetHelpText@COpenWithMenu@@IEAAJIIPEADI@Z @ 0x180422A00 (-_GetHelpText@COpenWithMenu@@IEAAJIIPEADI@Z.c)
 */

int __fastcall COpenWithMenu::GetCommandString(
        COpenWithMenu *this,
        const CHAR *a2,
        unsigned int a3,
        unsigned int *a4,
        char *a5,
        unsigned int a6)
{
  int v6; // ebx

  v6 = 0;
  if ( a3 )
  {
    if ( a3 == 1 )
      return COpenWithMenu::_GetHelpText(this, (unsigned int)a2, a3, a5, a6);
    if ( a3 == 2 )
    {
LABEL_8:
      LOBYTE(v6) = _CmdIDToMap(a2, a3 & 4, (const struct ICIVERBTOIDMAP *)&off_180658180) == 0LL;
      return v6;
    }
    if ( a3 != 4 )
    {
      if ( a3 != 5 )
      {
        if ( a3 != 6 )
          return -2147467263;
        goto LABEL_8;
      }
      return COpenWithMenu::_GetHelpText(this, (unsigned int)a2, a3, a5, a6);
    }
  }
  return SHMapCmdIDToVerb(a2, a3, (const struct ICIVERBTOIDMAP *)&off_180658180, a5, a6);
}

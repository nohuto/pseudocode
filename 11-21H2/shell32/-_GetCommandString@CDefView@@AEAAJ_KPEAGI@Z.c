/*
 * XREFs of ?_GetCommandString@CDefView@@AEAAJ_KPEAGI@Z @ 0x18023B5FC
 * Callers:
 *     ?GetCanonicalVerbNameFromId@CDefView@@AEAAXIPEAUIContextMenu@@PEAGH@Z @ 0x1802267C4 (-GetCanonicalVerbNameFromId@CDefView@@AEAAXIPEAUIContextMenu@@PEAGH@Z.c)
 *     ?_OnGetCommandString@CDVBackgrndHMENU@@MEAAJ_KIPEADI@Z @ 0x1804B2DB0 (-_OnGetCommandString@CDVBackgrndHMENU@@MEAAJ_KIPEADI@Z.c)
 * Callees:
 *     ?SHMapCmdIDToVerb@@YAJ_KIPEBUICIVERBTOIDMAP@@PEADI@Z @ 0x18004FDB4 (-SHMapCmdIDToVerb@@YAJ_KIPEBUICIVERBTOIDMAP@@PEADI@Z.c)
 */

__int64 __fastcall CDefView::_GetCommandString(CDefView *this, const CHAR *a2, char *a3, unsigned int a4)
{
  if ( a3 )
    *(_WORD *)a3 = 0;
  if ( (unsigned int)((_DWORD)a2 - 28672) > 0xFFF )
    return 2147500037LL;
  else
    return SHMapCmdIDToVerb(a2, 4, (const struct ICIVERBTOIDMAP *)&c_DefViewIDMAP, a3, a4);
}

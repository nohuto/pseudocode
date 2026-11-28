/*
 * XREFs of ?HasAppDefaultsCapability@@YA_NW4AppDefaultsCapability@ApplicationDefaults@Internal@Windows@@@Z @ 0x180013DB8
 * Callers:
 *     ?_GetUserChoice@CAssocProgidElement@@IEAAPEBGAEAVCUserChoice@@AEAVCProgidArray@@_N@Z @ 0x180011E20 (-_GetUserChoice@CAssocProgidElement@@IEAAPEBGAEAVCUserChoice@@AEAVCProgidArray@@_N@Z.c)
 *     ??0CAssocHandler@@QEAA@XZ @ 0x1802E73A4 (--0CAssocHandler@@QEAA@XZ.c)
 *     ?UpdatePromptCountInternal@CAssocHandler@@AEAAJW4ASSOCHANDLER_PROMPTUPDATE_BEHAVIOR@@PEBG@Z @ 0x1802ED024 (-UpdatePromptCountInternal@CAssocHandler@@AEAAJW4ASSOCHANDLER_PROMPTUPDATE_BEHAVIOR@@PEBG@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall HasAppDefaultsCapability(int a1)
{
  switch ( a1 )
  {
    case 0:
      return 0;
    case 1:
      return 1;
    case 2:
      return HasAppDefaultsRegVal();
  }
  if ( a1 <= 2 )
    return 0;
  if ( a1 <= 6 )
    return 1;
  if ( a1 != 7 )
    return a1 == 8;
  return HasAppDefaultsRegVal();
}

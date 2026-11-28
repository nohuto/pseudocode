/*
 * XREFs of ?HasAppDefaultsCapability@@YA_NW4AppDefaultsCapability@ApplicationDefaults@Internal@Windows@@@Z @ 0x18004B684
 * Callers:
 *     ?_MapProgIdToUserDefault@CAssocProgidElement@@IEAAJXZ @ 0x1800474E4 (-_MapProgIdToUserDefault@CAssocProgidElement@@IEAAJXZ.c)
 *     ?_GetUserChoice@CAssocProgidElement@@IEAAPEBGAEAVCUserChoice@@AEAVCProgidArray@@_N@Z @ 0x180047A04 (-_GetUserChoice@CAssocProgidElement@@IEAAPEBGAEAVCUserChoice@@AEAVCProgidArray@@_N@Z.c)
 *     GetSystemDefault @ 0x18004AE34 (GetSystemDefault.c)
 *     TryToResetToRecommendedApp @ 0x18004B14C (TryToResetToRecommendedApp.c)
 *     ??0CAssocHandler@@QEAA@XZ @ 0x1801ADF7A (--0CAssocHandler@@QEAA@XZ.c)
 *     ?_MapExtensionToUserDefault@CAssocProgidElement@@IEAAJXZ @ 0x1802B4910 (-_MapExtensionToUserDefault@CAssocProgidElement@@IEAAJXZ.c)
 *     ?IsPublisherValid@CAssocHandler@@AEAAJPEAH@Z @ 0x18033D094 (-IsPublisherValid@CAssocHandler@@AEAAJPEAH@Z.c)
 *     ?UpdatePromptCountInternal@CAssocHandler@@AEAAJW4ASSOCHANDLER_PROMPTUPDATE_BEHAVIOR@@PEBG@Z @ 0x18033F31C (-UpdatePromptCountInternal@CAssocHandler@@AEAAJW4ASSOCHANDLER_PROMPTUPDATE_BEHAVIOR@@PEBG@Z.c)
 *     QueryUserAssocAndVerifyHash @ 0x180341F2C (QueryUserAssocAndVerifyHash.c)
 * Callees:
 *     <none>
 */

bool __fastcall HasAppDefaultsCapability(int a1)
{
  int v1; // ecx
  int v3; // ecx
  int v4; // ecx
  int v5; // ecx
  int v6; // ecx
  int v7; // ecx
  int v8; // ecx

  if ( !a1 )
    return 0;
  v1 = a1 - 1;
  if ( !v1 )
    return 1;
  v3 = v1 - 1;
  if ( v3 )
  {
    v4 = v3 - 1;
    if ( !v4 )
      return 1;
    v5 = v4 - 1;
    if ( !v5 )
      return 1;
    v6 = v5 - 1;
    if ( !v6 )
      return 1;
    v7 = v6 - 1;
    if ( !v7 )
      return 1;
    v8 = v7 - 1;
    if ( v8 )
      return v8 == 1;
  }
  return HasAppDefaultsRegVal();
}

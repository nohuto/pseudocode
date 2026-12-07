/*
 * XREFs of ?HasAppDefaultsCapability@@YA_NW4AppDefaultsCapability@ApplicationDefaults@Internal@Windows@@@Z
 * Callers:
 *     ??0CAssocHandler@@QEAA@XZ
 *     ?_GetUserChoice@CAssocProgidElement@@IEAAPEBGAEAVCUserChoice@@AEAVCProgidArray@@_N@Z
 *     ?_MapExtensionToUserDefault@CAssocProgidElement@@IEAAJXZ
 *     ?_MapProgIdToUserDefault@CAssocProgidElement@@IEAAJXZ
 *     ?IsPublisherValid@CAssocHandler@@AEAAJPEAH@Z
 *     ?UpdatePromptCountInternal@CAssocHandler@@AEAAJW4ASSOCHANDLER_PROMPTUPDATE_BEHAVIOR@@PEBG@Z
 *     GetSystemDefault
 *     QueryUserAssocAndVerifyHash
 *     TryToResetToRecommendedApp
 * Callees:
 *     ?HasAppDefaultsRegVal@@YA_NXZ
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
  {
    return 0;
  }
  v1 = a1 - 1;
  if ( !v1 )
  {
    return 1;
  }
  v3 = v1 - 1;
  if ( v3 )
  {
    v4 = v3 - 1;
    if ( !v4 )
    {
      return 1;
    }
    v5 = v4 - 1;
    if ( !v5 )
    {
      return 1;
    }
    v6 = v5 - 1;
    if ( !v6 )
    {
      return 1;
    }
    v7 = v6 - 1;
    if ( !v7 )
    {
      return 1;
    }
    v8 = v7 - 1;
    if ( v8 )
    {
      return v8 == 1;
    }
  }
  return HasAppDefaultsRegVal();
}

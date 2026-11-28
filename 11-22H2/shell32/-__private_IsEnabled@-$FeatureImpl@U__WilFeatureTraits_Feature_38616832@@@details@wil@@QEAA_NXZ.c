/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_38616832@@@details@wil@@QEAA_NXZ @ 0x18010DED4
 * Callers:
 *     ?QueryService@CRegistryVerbsContextMenu@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1800C92A0 (-QueryService@CRegistryVerbsContextMenu@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     CShellFileDefExt_CreateInstance @ 0x1800CAC30 (CShellFileDefExt_CreateInstance.c)
 *     ?_AddHandlersToDCA@CDefFolderMenu@@AEAAXAEAV?$CDSA@I@@H@Z @ 0x1800CB718 (-_AddHandlersToDCA@CDefFolderMenu@@AEAAXAEAV-$CDSA@I@@H@Z.c)
 *     ?QueryInterface@CRegistryVerbsContextMenu@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800CBFD0 (-QueryInterface@CRegistryVerbsContextMenu@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     CRegistryVerbsContextMenu_CreateInstance @ 0x1803F2DCC (CRegistryVerbsContextMenu_CreateInstance.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_38616832@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x18010C6D0 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_38616832@@@details@wil@@.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_38616832@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18010D8FC (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_38616832@@@details@wil@@QEAAX_NW4Reportin.c)
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_38616832>::__private_IsEnabled(wil::details *a1)
{
  char v2; // bl
  signed __int32 v4; // [rsp+38h] [rbp+10h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_38616832>::GetCachedFeatureEnabledState(a1, &v4);
  v2 = v4 & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_38616832>::ReportUsage((__int64)a1, v4 & 1);
  return v2;
}

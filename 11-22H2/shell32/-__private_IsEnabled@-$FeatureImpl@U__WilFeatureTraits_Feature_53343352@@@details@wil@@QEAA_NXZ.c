/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_53343352@@@details@wil@@QEAA_NXZ @ 0x18010DF50
 * Callers:
 *     ?QueryService@CDefFolderMenu@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1800C7B20 (-QueryService@CDefFolderMenu@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ?GetBackgroundColor@COpenCommand@@UEAAJPEAUIShellItemArray@@PEAK@Z @ 0x1801A9380 (-GetBackgroundColor@COpenCommand@@UEAAJPEAUIShellItemArray@@PEAK@Z.c)
 *     ?GetIcon@COpenCommand@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z @ 0x1801A95B0 (-GetIcon@COpenCommand@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z.c)
 *     ?QueryInterface@COpenCommand@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801A9E20 (-QueryInterface@COpenCommand@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?CreateOpenWithStoreCommand@@YAJPEAPEAUIUICommand@@@Z @ 0x18030A404 (-CreateOpenWithStoreCommand@@YAJPEAPEAUIUICommand@@@Z.c)
 *     ?EnumOpenTasks@@YAJPEAUIUnknown@@PEAPEAUIUICommand@@@Z @ 0x18030AAF8 (-EnumOpenTasks@@YAJPEAUIUnknown@@PEAPEAUIUICommand@@@Z.c)
 *     ?EnumSubCommands@CSingleItemSplitDefaultCommand@@UEAAJPEAPEAUIEnumUICommand@@@Z @ 0x18030ADD0 (-EnumSubCommands@CSingleItemSplitDefaultCommand@@UEAAJPEAPEAUIEnumUICommand@@@Z.c)
 *     ?PopulateAndInsertStore@COpenWithMenu@@IEAAJPEAUHMENU__@@@Z @ 0x1804A743C (-PopulateAndInsertStore@COpenWithMenu@@IEAAJPEAUHMENU__@@@Z.c)
 *     ?CreateExplorerCommandFromUICommand@@YAJPEAUIUICommand@@PEAPEAUIExplorerCommand@@@Z @ 0x1804CE154 (-CreateExplorerCommandFromUICommand@@YAJPEAUIUICommand@@PEAPEAUIExplorerCommand@@@Z.c)
 *     ?GetBackgroundColor@CExplorerCommandOnUICommand@@UEAAJPEAUIShellItemArray@@PEAK@Z @ 0x1804CE530 (-GetBackgroundColor@CExplorerCommandOnUICommand@@UEAAJPEAUIShellItemArray@@PEAK@Z.c)
 *     ?QueryInterface@CExplorerCommandOnUICommand@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1804CF010 (-QueryInterface@CExplorerCommandOnUICommand@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_53343352@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x18010C8A0 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_53343352@@@details@wil@@.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_53343352@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18010DA50 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_53343352@@@details@wil@@QEAAX_NW4Reportin.c)
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_53343352>::__private_IsEnabled(wil::details *a1)
{
  char v2; // bl
  signed __int32 v4; // [rsp+38h] [rbp+10h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_53343352>::GetCachedFeatureEnabledState(a1, &v4);
  v2 = v4 & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_53343352>::ReportUsage((__int64)a1, v4 & 1);
  return v2;
}

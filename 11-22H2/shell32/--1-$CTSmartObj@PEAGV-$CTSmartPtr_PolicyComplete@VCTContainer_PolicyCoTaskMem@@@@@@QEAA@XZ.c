/*
 * XREFs of ??1?$CTSmartObj@PEAGV?$CTSmartPtr_PolicyComplete@VCTContainer_PolicyCoTaskMem@@@@@@QEAA@XZ @ 0x1800FD53C
 * Callers:
 *     SimpleToRealIDListWithContext @ 0x180022934 (SimpleToRealIDListWithContext.c)
 *     SHGetTargetFolderIDList @ 0x1800267D0 (SHGetTargetFolderIDList.c)
 *     ?Execute@CExecuteItem@@QEAAJXZ @ 0x180031CB4 (-Execute@CExecuteItem@@QEAAJXZ.c)
 *     SHGetTargetFolderItem @ 0x18064441C (SHGetTargetFolderItem.c)
 *     FillUrlTemplate @ 0x180646DB0 (FillUrlTemplate.c)
 *     ?_CheckForReNavigateOrClose@CFSNotifyHelper@@IEAAJPEAUIUnknown@@JPEBU_ITEMIDLIST_ABSOLUTE@@1@Z @ 0x18064D058 (-_CheckForReNavigateOrClose@CFSNotifyHelper@@IEAAJPEAUIUnknown@@JPEBU_ITEMIDLIST_ABSOLUTE@@1@Z.c)
 *     ?GetTopLevelNamespaceItem@@YAJPEAUIShellItem@@PEAPEAUIShellItem2@@@Z @ 0x1806533B0 (-GetTopLevelNamespaceItem@@YAJPEAUIShellItem@@PEAPEAUIShellItem2@@@Z.c)
 *     ?GetPackageInfoFromCurrentProcess@CallerIdentity@@YAJIPEAIPEAPEAUPACKAGE_INFO@@@Z @ 0x180689304 (-GetPackageInfoFromCurrentProcess@CallerIdentity@@YAJIPEAIPEAPEAUPACKAGE_INFO@@@Z.c)
 *     ?GetPackageInfoFromPackageFullNameWithoutInProcessCache@CallerIdentity@@YAJPEBGIPEAIPEAPEAUPACKAGE_INFO@@@Z @ 0x18068951C (-GetPackageInfoFromPackageFullNameWithoutInProcessCache@CallerIdentity@@YAJPEBGIPEAIPEAPEAUPACKA.c)
 *     ?GetSinglePackageFullNameFromPackageFamilyName@CallerIdentity@@YAJPEBGPEAPEAG@Z @ 0x180689638 (-GetSinglePackageFullNameFromPackageFamilyName@CallerIdentity@@YAJPEBGPEAPEAG@Z.c)
 *     ?NotifyChange@CCacheEntry@SyncStatus@Shell@Windows@@UEAAXXZ @ 0x1806A0090 (-NotifyChange@CCacheEntry@SyncStatus@Shell@Windows@@UEAAXXZ.c)
 *     ?OnSyncStatusChange@CCacheEntry@SyncStatus@Shell@Windows@@UEAAJAEBU_GUID@@PEAUIPropertyStore@@@Z @ 0x1806A0230 (-OnSyncStatusChange@CCacheEntry@SyncStatus@Shell@Windows@@UEAAJAEBU_GUID@@PEAUIPropertyStore@@@Z.c)
 *     ?GetPCSettingsPathForCurrentUser@@YAJPEAGI@Z @ 0x1806A9CF4 (-GetPCSettingsPathForCurrentUser@@YAJPEAGI@Z.c)
 *     ??1CBaseCommandHandler@@MEAA@XZ @ 0x1806BB320 (--1CBaseCommandHandler@@MEAA@XZ.c)
 * Callees:
 *     <none>
 */

void __fastcall CTSmartObj<unsigned short *,CTSmartPtr_PolicyComplete<CTContainer_PolicyCoTaskMem>>::~CTSmartObj<unsigned short *,CTSmartPtr_PolicyComplete<CTContainer_PolicyCoTaskMem>>(
        void **a1)
{
  void *v2; // rcx

  v2 = *a1;
  *a1 = 0LL;
  CoTaskMemFree(v2);
}

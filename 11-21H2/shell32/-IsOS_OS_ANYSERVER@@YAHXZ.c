/*
 * XREFs of ?IsOS_OS_ANYSERVER@@YAHXZ @ 0x1800F9B74
 * Callers:
 *     ?GetCustomAttributes@CControlPanelFolder@@UEAAJPEBU_ITEMID_CHILD@@KPEAUtagControlPanelCategoryInfo@@PEAK@Z @ 0x1800D2800 (-GetCustomAttributes@CControlPanelFolder@@UEAAJPEBU_ITEMID_CHILD@@KPEAUtagControlPanelCategoryIn.c)
 *     ?CPL_LoadCategoryDescriptionFromIndex@@YAJHPEAGI@Z @ 0x1800F95A8 (-CPL_LoadCategoryDescriptionFromIndex@@YAJHPEAGI@Z.c)
 *     ?TaskCondEval_IsServer@@YAJPEAUINamedPropertyStore@@PEAH@Z @ 0x1800F9A50 (-TaskCondEval_IsServer@@YAJPEAUINamedPropertyStore@@PEAH@Z.c)
 *     ?IsPersonalizationFeatureAvailable@@YA_NXZ @ 0x1800F9A70 (-IsPersonalizationFeatureAvailable@@YA_NXZ.c)
 *     ?CPL_LoadCategoryNameFromIndex@@YAJHPEAGI@Z @ 0x1800F9D00 (-CPL_LoadCategoryNameFromIndex@@YAJHPEAGI@Z.c)
 *     ?Evaluate@CServerManagerLinkVisibilityCondition@@UEAAJPEAUINamedPropertyStore@@PEAH@Z @ 0x180108450 (-Evaluate@CServerManagerLinkVisibilityCondition@@UEAAJPEAUINamedPropertyStore@@PEAH@Z.c)
 *     ?_ApplyDefaultVisualEffect@@YAXPEAUHKEY__@@0@Z @ 0x1802A35A4 (-_ApplyDefaultVisualEffect@@YAXPEAUHKEY__@@0@Z.c)
 *     DllInstall @ 0x1802A45F0 (DllInstall.c)
 *     ?QueryContinue@CPCSettingsEnum@@UEAAJXZ @ 0x1802CA0D0 (-QueryContinue@CPCSettingsEnum@@UEAAJXZ.c)
 *     ?_IsFixedDiskOnServer@CAutoPlayParams@@AEAAHXZ @ 0x18030C27C (-_IsFixedDiskOnServer@CAutoPlayParams@@AEAAHXZ.c)
 *     ?BitLockerRequiresAdmin@CMtPtLocal@@UEAAHXZ @ 0x1803C0020 (-BitLockerRequiresAdmin@CMtPtLocal@@UEAAHXZ.c)
 *     ?CallBack@CControlPanelFolder@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z @ 0x180429300 (-CallBack@CControlPanelFolder@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z.c)
 *     ?OnGetHelpTopic@CResultsFolderViewCB@@AEAAJKPEAU_SFVM_HELPTOPIC_DATA@@@Z @ 0x180438708 (-OnGetHelpTopic@CResultsFolderViewCB@@AEAAJKPEAU_SFVM_HELPTOPIC_DATA@@@Z.c)
 *     IsPersonalizationFeatureAvailable @ 0x180552878 (IsPersonalizationFeatureAvailable.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 */

__int64 IsOS_OS_ANYSERVER(void)
{
  unsigned int Version; // ecx
  _OSVERSIONINFOW VersionInformation; // [rsp+20h] [rbp-138h] BYREF
  char v3; // [rsp+13Ah] [rbp-1Eh]

  VersionInformation.dwOSVersionInfoSize = 284;
  Version = GetVersionExW(&VersionInformation);
  if ( Version )
    return (unsigned __int8)(v3 - 2) <= 1u;
  return Version;
}

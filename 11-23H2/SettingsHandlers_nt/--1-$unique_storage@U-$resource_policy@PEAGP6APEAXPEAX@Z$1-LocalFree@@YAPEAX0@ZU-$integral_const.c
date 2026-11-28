/*
 * XREFs of ??1?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x18007719C
 * Callers:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800770E8 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU.c)
 *     SystemSettings::DataModel::_anonymous_namespace_::GetCurrentUserSid @ 0x18007A310 (SystemSettings--DataModel--_anonymous_namespace_--GetCurrentUserSid.c)
 *     ?_OnLockScreenChangedWnf@CLockScreenBackground@Personalization@SystemSettings@@AEAAXXZ @ 0x18012800C (-_OnLockScreenChangedWnf@CLockScreenBackground@Personalization@SystemSettings@@AEAAXXZ.c)
 *     ?_OnLockScreenChangedWnf@CLockScreenPreview@Personalization@SystemSettings@@AEAAXXZ @ 0x18012F5F4 (-_OnLockScreenChangedWnf@CLockScreenPreview@Personalization@SystemSettings@@AEAAXXZ.c)
 *     ?IsRunningAsSystem@Tsf3OverrideUtil@@YA_NXZ @ 0x18016AC84 (-IsRunningAsSystem@Tsf3OverrideUtil@@YA_NXZ.c)
 *     ?EnableManagement@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@AEAAJPEBG00HKPEAW4_CorpDeviceResult@@@Z @ 0x180198CBC (-EnableManagement@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@AEAAJPEBG00HKPEAW4_Cor.c)
 *     SystemSettings::WorkplaceHandlers::GetCurrentUserSid @ 0x1801995B0 (SystemSettings--WorkplaceHandlers--GetCurrentUserSid.c)
 *     SystemSettings::WorkplaceHandlers::GetUserSidFromToken @ 0x18019A2F0 (SystemSettings--WorkplaceHandlers--GetUserSidFromToken.c)
 *     ?CacheForUser@UserCache@UserHelpers@@CA?AUCachedData@12@PEAUIUser@System@Windows@@@Z @ 0x18024532C (-CacheForUser@UserCache@UserHelpers@@CA-AUCachedData@12@PEAUIUser@System@Windows@@@Z.c)
 *     ?GetHKUForUser@UserHelpers@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@PEAUIUser@System@Windows@@@Z @ 0x1802459C4 (-GetHKUForUser@UserHelpers@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHKEY__@.c)
 *     WindowsInternal::TextInputSettings::SettingsManager::EnsureAccess @ 0x1802476D0 (WindowsInternal--TextInputSettings--SettingsManager--EnsureAccess.c)
 *     WindowsInternal::TextInputSettings::SettingsManager::EnsureAppContainerAccesses @ 0x180247830 (WindowsInternal--TextInputSettings--SettingsManager--EnsureAppContainerAccesses.c)
 * Callees:
 *     <none>
 */

HLOCAL __fastcall wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(
        void **a1)
{
  void *v1; // rcx
  HLOCAL result; // rax

  v1 = *a1;
  if ( v1 )
    return LocalFree(v1);
  return result;
}

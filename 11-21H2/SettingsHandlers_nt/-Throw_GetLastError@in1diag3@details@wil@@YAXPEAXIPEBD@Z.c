/*
 * XREFs of ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18004BB30
 * Callers:
 *     _anonymous_namespace_::GetInfPath @ 0x18003624C (_anonymous_namespace_--GetInfPath.c)
 *     ?OnSingletonInit@CBrailleLogicSingleton@Accessibility@SystemSettings@@MEAAJXZ @ 0x180043BD0 (-OnSingletonInit@CBrailleLogicSingleton@Accessibility@SystemSettings@@MEAAJXZ.c)
 *     ?DoGenericAsyncWork@CMouseKeyRangeSetting@DataModel@SystemSettings@@UEAAXXZ @ 0x18006CD00 (-DoGenericAsyncWork@CMouseKeyRangeSetting@DataModel@SystemSettings@@UEAAXXZ.c)
 *     SystemSettings::DataModel::_anonymous_namespace_::GetKeyState_tagFILTERKEYS_50_ @ 0x18006F574 (SystemSettings--DataModel--_anonymous_namespace_--GetKeyState_tagFILTERKEYS_50_.c)
 *     SystemSettings::DataModel::_anonymous_namespace_::GetKeyState_tagSTICKYKEYS_58_ @ 0x18006F5C4 (SystemSettings--DataModel--_anonymous_namespace_--GetKeyState_tagSTICKYKEYS_58_.c)
 *     SystemSettings::DataModel::_anonymous_namespace_::GetKeyState_tagTOGGLEKEYS_52_ @ 0x18006F614 (SystemSettings--DataModel--_anonymous_namespace_--GetKeyState_tagTOGGLEKEYS_52_.c)
 *     SystemSettings::DataModel::_anonymous_namespace_::SetFilterKeysFlag @ 0x1800713D4 (SystemSettings--DataModel--_anonymous_namespace_--SetFilterKeysFlag.c)
 *     SystemSettings::DataModel::_anonymous_namespace_::SetStickyKeysFlag @ 0x180071540 (SystemSettings--DataModel--_anonymous_namespace_--SetStickyKeysFlag.c)
 *     SystemSettings::DataModel::_anonymous_namespace_::SetToggleKeysFlag @ 0x1800715C4 (SystemSettings--DataModel--_anonymous_namespace_--SetToggleKeysFlag.c)
 *     SystemSettings::DataModel::_anonymous_namespace_::EnsureRegistryKeyExists @ 0x180078C5C (SystemSettings--DataModel--_anonymous_namespace_--EnsureRegistryKeyExists.c)
 *     SystemSettings::DataModel::_anonymous_namespace_::GetCurrentUserSid @ 0x180079550 (SystemSettings--DataModel--_anonymous_namespace_--GetCurrentUserSid.c)
 *     ?Install@BrailleInstaller@Accessibility@SystemSettings@@QEAAX$$QEAV?$function@$$A6AXW4BrailleInstallationStatus@Accessibility@SystemSettings@@J@Z@std@@@Z @ 0x180081700 (-Install@BrailleInstaller@Accessibility@SystemSettings@@QEAAX$$QEAV-$function@$$A6AXW4BrailleIns.c)
 *     ?create@?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@QEAAXW4EventOptions@2@PEBGPEAU_SECURITY_ATTRIBUTES@@PEA_N@Z @ 0x180082534 (-create@-$event_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@_E$1-CloseHandl_ea_180082534.c)
 *     ?SetDriver@BrailleDriverSwitcher@Accessibility@SystemSettings@@QEAAXV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@$$QEAV?$function@$$A6AXJ@Z@5@@Z @ 0x180082644 (-SetDriver@BrailleDriverSwitcher@Accessibility@SystemSettings@@QEAAXV-$basic_string@GU-$char_tra.c)
 *     ?AddRefCurrentModule@details@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHINSTANCE__@@P6AHPEAU1@@Z$1?FreeLibrary@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x1800DDF3C (-AddRefCurrentModule@details@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUH.c)
 *     ?IsUiLanguageRtl@@YA_NXZ @ 0x1801B44A8 (-IsUiLanguageRtl@@YA_NXZ.c)
 *     ?GetUserSidString@UserHelpers@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEA_WP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEA_WPEA_W$0A@$$T@details@wil@@@details@wil@@@wil@@PEAUIUser@System@Windows@@@Z @ 0x1802190B8 (-GetUserSidString@UserHelpers@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEA_WP6A.c)
 * Callees:
 *     ??$ReportFailure_GetLastError@$0A@@details@wil@@YAKPEAXIPEBD110@Z @ 0x180027670 (--$ReportFailure_GetLastError@$0A@@details@wil@@YAKPEAXIPEBD110@Z.c)
 */

void __fastcall __noreturn wil::details::in1diag3::Throw_GetLastError(
        wil::details::in1diag3 *this,
        void *a2,
        __int64 a3,
        const char *a4)
{
  int v4; // [rsp+20h] [rbp-18h]
  const char *retaddr; // [rsp+38h] [rbp+0h]

  wil::details::ReportFailure_GetLastError<0>(this, a2, a3, a4, v4, retaddr);
}

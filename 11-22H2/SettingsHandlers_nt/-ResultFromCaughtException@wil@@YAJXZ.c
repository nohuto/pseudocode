/*
 * XREFs of ?ResultFromCaughtException@wil@@YAJXZ @ 0x180027B34
 * Callers:
 *     ?GetCaughtExceptionError@ThreadLocalData@details_abi@wil@@QEAA_NAEAUFailureInfo@3@IPEBUDiagnosticsInfo@3@JPEAX@Z @ 0x180061C4C (-GetCaughtExceptionError@ThreadLocalData@details_abi@wil@@QEAA_NAEAUFailureInfo@3@IPEBUDiagnosti.c)
 *     _SystemSettings::DataModel::CSingletonHelper_SystemSettings::RadialControllerSettings::RadialControllerNotificationItem_&_::_Initialization_::_1_::catch$4 @ 0x18025CBAA (_SystemSettings--DataModel--CSingletonHelper_SystemSettings--RadialControllerSettin_ea_18025CBAA.c)
 *     _wil::ResultFromException__lambda_ee07155c43ea4e9f2bc9c10769ab8655____::_1_::catch$0 @ 0x180268905 (_wil--ResultFromException__lambda_ee07155c43ea4e9f2bc9c10769ab8655____--_1_--catch$0.c)
 *     _SystemSettings::Personalization::LockScreenHelper::AddShellExperienceCapability_::_1_::catch$11 @ 0x18026C823 (_SystemSettings--Personalization--LockScreenHelper--AddShellExperienceCapability_--_1_--catch$11.c)
 *     _SystemSettings::Personalization::LockScreenWidgetSetting::DeleteWidgetAsync$_ResumeCoro$1_::_1_::catch$40 @ 0x18026CE2B (_SystemSettings--Personalization--LockScreenWidgetSetting--DeleteWidgetAsync$_Resum_ea_18026CE2B.c)
 *     _SystemSettings::Personalization::LockScreenWidgetsList::ReorderWidgetsInUIList_::_1_::catch$26 @ 0x18026E843 (_SystemSettings--Personalization--LockScreenWidgetsList--ReorderWidgetsInUIList_--_1_--catch$26.c)
 *     _SystemSettings::Personalization::LockScreenWidgetsList::ReorderWidgetsInUIList_::_1_::catch$27 @ 0x18026E8A8 (_SystemSettings--Personalization--LockScreenWidgetsList--ReorderWidgetsInUIList_--_1_--catch$27.c)
 *     _SystemSettings::Personalization::LockScreenWidgetsList::ReorderWidgetsInUIList_::_1_::catch$28 @ 0x18026E93D (_SystemSettings--Personalization--LockScreenWidgetsList--ReorderWidgetsInUIList_--_1_--catch$28.c)
 *     _SystemSettings::Personalization::SetSpotlightWallpaperEnabled_::_1_::catch$27 @ 0x180271E1E (_SystemSettings--Personalization--SetSpotlightWallpaperEnabled_--_1_--catch$27.c)
 *     _SystemSettings::Personalization::SetSpotlightWallpaperEnabled_::_1_::catch$28 @ 0x180271E5F (_SystemSettings--Personalization--SetSpotlightWallpaperEnabled_--_1_--catch$28.c)
 *     _SystemSettings::Personalization::SetSpotlightWallpaperHelper_::_1_::catch$27 @ 0x180271F1E (_SystemSettings--Personalization--SetSpotlightWallpaperHelper_--_1_--catch$27.c)
 * Callees:
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800288C0 (-FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18025BC90 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall wil::ResultFromCaughtException(wil *this)
{
  __int64 result; // rax
  int v2; // [rsp+20h] [rbp-28h]
  _BYTE v3[24]; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  char v5; // [rsp+50h] [rbp+8h] BYREF

  v5 = 0;
  if ( !g_pfnResultFromCaughtExceptionInternal
    || (result = *(unsigned int *)g_pfnResultFromCaughtExceptionInternal(v3, 0LL, 0LL, &v5), (int)result >= 0) )
  {
    wil::details::in1diag3::FailFast_Hr(retaddr, (void *)0xA7F, (unsigned int)"wil", (const char *)0x8007023ELL, v2);
  }
  return result;
}

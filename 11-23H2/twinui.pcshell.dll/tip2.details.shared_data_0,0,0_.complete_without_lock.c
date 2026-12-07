/*
 * XREFs of ?complete_without_lock@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXXZ
 * Callers:
 *     ?ActivateAppAsync@UndockedSearchAppExperienceManager@@AEAAX_NW4ShellExperienceViewFocusOptions@Experience@Shell@Internal@Windows@@AEBUhstring@winrt@@W4SearchAppActivationMode@4UI@WindowsUdk@8@PEBG@Z
 *     ?complete@?$test_watcher@V?$merged_data@U_tip_OutOfProcDesktopSnapLayoutManagerTest@@U1@@details@tip2@@@tip2@@QEAAXXZ
 *     ?complete@?$tip_test@V?$merged_data@U_tip_PinManagerPinTest@PinManagerTipTests@@U12@@details@tip2@@@tip2@@QEAAXXZ
 *     ?CompleteHideTest@UndockedSearchAppExperienceManager@@AEAAXXZ
 *     ?Hide@UndockedSearchAppExperienceManager@@UEAAJXZ
 *     ?OnLastResortSuspensionTimer@UndockedSearchAppExperienceManager@@AEAAXXZ
 *     ?OnViewConsolidationRequested@UndockedSearchAppExperienceManager@@QEAAJXZ
 *     ?OnViewDestroyed@UndockedSearchAppExperienceManager@@AEAAJXZ
 *     ?OnViewRequestNavigate@UndockedSearchAppExperienceManager@@AEAAJPEAUIPropertySet@Collections@Foundation@Windows@@@Z
 *     ?StartSnapLaunch@CShellSnapComponent@@UEAAJHHE@Z
 * Callees:
 *     ?complete_helper@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXW4TestFlags@@W4TestQueryOptions@@@Z
 *     ?EnterCriticalSection@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1?LeaveCriticalSection@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_CRITICAL_SECTION@@@Z
 */

void __fastcall tip2::details::shared_data<0,0,0>::complete_without_lock(__int64 a1)
{
  LPCRITICAL_SECTION lpCriticalSection; // [rsp+30h] [rbp+8h] BYREF

  wil::EnterCriticalSection(&lpCriticalSection, (_RTL_CRITICAL_SECTION *)(a1 + 192));
  tip2::details::shared_data<0,0,0>::complete_helper(a1, 0, 2u);
  if ( lpCriticalSection )
  {
    LeaveCriticalSection(lpCriticalSection);
  }
}

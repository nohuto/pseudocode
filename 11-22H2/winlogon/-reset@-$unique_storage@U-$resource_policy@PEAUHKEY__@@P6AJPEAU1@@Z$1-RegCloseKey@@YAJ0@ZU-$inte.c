/*
 * XREFs of ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x14003503C
 * Callers:
 *     ?GetRegValueOrDefault@@YAJPEBG0KPEAK@Z @ 0x14000AF10 (-GetRegValueOrDefault@@YAJPEBG0KPEAK@Z.c)
 *     ?SetLockScreenInputDesktop@LockAppHelpers@@YAKPEBG@Z @ 0x140034F48 (-SetLockScreenInputDesktop@LockAppHelpers@@YAKPEBG@Z.c)
 *     ??1OOBEScenarioEvents@details@Health@OOBE@@QEAA@XZ @ 0x1400394C8 (--1OOBEScenarioEvents@details@Health@OOBE@@QEAA@XZ.c)
 *     ?B2CIsPhysicalDeviceAccessConfigured@@YA_NXZ @ 0x140046574 (-B2CIsPhysicalDeviceAccessConfigured@@YA_NXZ.c)
 *     ?B2CIsPhysicalDeviceAccessPolicyEnabled@@YA_NXZ @ 0x1400466CC (-B2CIsPhysicalDeviceAccessPolicyEnabled@@YA_NXZ.c)
 *     ?IsPhysicalDeviceAccessConfigured@CloudPCHelpers@@YA_NXZ @ 0x14004C7CC (-IsPhysicalDeviceAccessConfigured@CloudPCHelpers@@YA_NXZ.c)
 *     ?FailPreviousUserLogonUxShownTest@@YAXXZ @ 0x14004EFC0 (-FailPreviousUserLogonUxShownTest@@YAXXZ.c)
 *     ?SetCorrelationIdForUserLogonToUxShownTest@@YAXAEBV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@H@Z @ 0x14004FCB0 (-SetCorrelationIdForUserLogonToUxShownTest@@YAXAEBV-$unique_any_t@V-$unique_storage@U-$resource_.c)
 *     ?WlAccessibilitySessionSwitchPreSwitch@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x14007A34C (-WlAccessibilitySessionSwitchPreSwitch@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ??$SetHealthEventValueMember@H@OOBEScenarioEvents@details@Health@OOBE@@AEAAXAEAHAEBH@Z @ 0x14008828C (--$SetHealthEventValueMember@H@OOBEScenarioEvents@details@Health@OOBE@@AEAAXAEAHAEBH@Z.c)
 *     ??$SetHealthEventValueMember@J@OOBEScenarioEvents@details@Health@OOBE@@AEAAXAEAJAEBJ@Z @ 0x140088418 (--$SetHealthEventValueMember@J@OOBEScenarioEvents@details@Health@OOBE@@AEAAXAEAJAEBJ@Z.c)
 *     ??$SetHealthEventValueMember@_N@OOBEScenarioEvents@details@Health@OOBE@@AEAAXAEA_NAEB_N@Z @ 0x1400885A4 (--$SetHealthEventValueMember@_N@OOBEScenarioEvents@details@Health@OOBE@@AEAAXAEA_NAEB_N@Z.c)
 *     ?Evaluate@OOBEScenarioEvents@details@Health@OOBE@@AEAAJXZ @ 0x140089C1C (-Evaluate@OOBEScenarioEvents@details@Health@OOBE@@AEAAJXZ.c)
 *     ?GetUserPresenceMonitorConfiguration@CUser@@AEAAXPEA_KPEAH@Z @ 0x14009B3F0 (-GetUserPresenceMonitorConfiguration@CUser@@AEAAXPEA_KPEAH@Z.c)
 *     OOBE::Health::details::DeleteRegistryValue @ 0x14009ED08 (OOBE--Health--details--DeleteRegistryValue.c)
 *     OOBE::CompleteTime::SetAsCurrentTime @ 0x1400A1D10 (OOBE--CompleteTime--SetAsCurrentTime.c)
 *     OOBE::Health::details::SetRegistryValue @ 0x1400A1E88 (OOBE--Health--details--SetRegistryValue.c)
 *     ?StopOobeLoggingElevatedOperations@@YAXXZ @ 0x1400A2954 (-StopOobeLoggingElevatedOperations@@YAXXZ.c)
 *     ?SetAndModifyShutdownFlags@UsoCommitHelper@@SAJKAEAK@Z @ 0x1400AC738 (-SetAndModifyShutdownFlags@UsoCommitHelper@@SAJKAEAK@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::reset(
        HKEY *a1,
        HKEY a2)
{
  HKEY v2; // rsi
  DWORD LastError; // ebx

  v2 = *a1;
  if ( *a1 )
  {
    LastError = GetLastError();
    RegCloseKey(v2);
    SetLastError(LastError);
  }
  *a1 = a2;
}

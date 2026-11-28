/*
 * XREFs of ?_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x14007EAF8
 * Callers:
 *     ??1OOBEScenarioEvents@details@Health@OOBE@@QEAA@XZ @ 0x1400394C8 (--1OOBEScenarioEvents@details@Health@OOBE@@QEAA@XZ.c)
 *     ?B2CIsPhysicalDeviceAccessConfigured@@YA_NXZ @ 0x140046574 (-B2CIsPhysicalDeviceAccessConfigured@@YA_NXZ.c)
 *     ?B2CIsPhysicalDeviceAccessPolicyEnabled@@YA_NXZ @ 0x1400466CC (-B2CIsPhysicalDeviceAccessPolicyEnabled@@YA_NXZ.c)
 *     ?IsPhysicalDeviceAccessConfigured@CloudPCHelpers@@YA_NXZ @ 0x14004C7CC (-IsPhysicalDeviceAccessConfigured@CloudPCHelpers@@YA_NXZ.c)
 *     ?IsPhysicalDeviceAccessPolicyEnabled@CloudPCHelpers@@YA_NXZ @ 0x14004C8E4 (-IsPhysicalDeviceAccessPolicyEnabled@CloudPCHelpers@@YA_NXZ.c)
 *     ?IsPhysicalDeviceAccessPolicyOnErrorScreensEnabled@CloudPCHelpers@@YA_NXZ @ 0x14004C974 (-IsPhysicalDeviceAccessPolicyOnErrorScreensEnabled@CloudPCHelpers@@YA_NXZ.c)
 *     ?FailPreviousUserLogonUxShownTest@@YAXXZ @ 0x14004EFC0 (-FailPreviousUserLogonUxShownTest@@YAXXZ.c)
 *     ?SetCorrelationIdForUserLogonToUxShownTest@@YAXAEBV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@H@Z @ 0x14004FCB0 (-SetCorrelationIdForUserLogonToUxShownTest@@YAXAEBV-$unique_any_t@V-$unique_storage@U-$resource_.c)
 *     ??$SetHealthEventValueMember@H@OOBEScenarioEvents@details@Health@OOBE@@AEAAXAEAHAEBH@Z @ 0x14008828C (--$SetHealthEventValueMember@H@OOBEScenarioEvents@details@Health@OOBE@@AEAAXAEAHAEBH@Z.c)
 *     ??$SetHealthEventValueMember@J@OOBEScenarioEvents@details@Health@OOBE@@AEAAXAEAJAEBJ@Z @ 0x140088418 (--$SetHealthEventValueMember@J@OOBEScenarioEvents@details@Health@OOBE@@AEAAXAEAJAEBJ@Z.c)
 *     ??$SetHealthEventValueMember@_N@OOBEScenarioEvents@details@Health@OOBE@@AEAAXAEA_NAEB_N@Z @ 0x1400885A4 (--$SetHealthEventValueMember@_N@OOBEScenarioEvents@details@Health@OOBE@@AEAAXAEA_NAEB_N@Z.c)
 *     ?Evaluate@OOBEScenarioEvents@details@Health@OOBE@@AEAAJXZ @ 0x140089C1C (-Evaluate@OOBEScenarioEvents@details@Health@OOBE@@AEAAJXZ.c)
 *     OOBE::Health::details::DeleteRegistryValue @ 0x14009ED08 (OOBE--Health--details--DeleteRegistryValue.c)
 *     OOBE::Health::details::SetRegistryValue @ 0x1400A1E88 (OOBE--Health--details--SetRegistryValue.c)
 *     ?StopOobeLoggingElevatedOperations@@YAXXZ @ 0x1400A2954 (-StopOobeLoggingElevatedOperations@@YAXXZ.c)
 * Callees:
 *     ??$ReportFailure_Win32@$01@details@wil@@YAJPEAXIPEBD110K@Z @ 0x14007D9F0 (--$ReportFailure_Win32@$01@details@wil@@YAJPEAXIPEBD110K@Z.c)
 */

void __fastcall wil::details::in1diag3::_Log_Win32(
        wil::details::in1diag3 *this,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  int v4; // [rsp+20h] [rbp-28h]
  wil::details *v5; // [rsp+30h] [rbp-18h]
  __int64 retaddr; // [rsp+48h] [rbp+0h]

  LODWORD(v5) = (_DWORD)a4;
  wil::details::ReportFailure_Win32<2>((__int64)this, a2, a3, (__int64)a4, v4, retaddr, v5);
}

/*
 * XREFs of __report_rangecheckfailure
 * Callers:
 *     _CmGetDeviceChildren
 *     AuthzBasepEvaluateAceCondition
 *     CmpInitializeMachineDependentConfiguration
 *     CmpSetupConfigurationTree
 *     CmSelectQualifiedInstallLanguage
 *     HdlspPutWideString
 *     InitBootProcessor
 *     IopInitCrashDumpDuringSysInit
 *     IopInitializeResourceMap
 *     KdInitSystem
 *     KeWaitForMultipleObjects
 *     KsepMatchInitBiosInfo
 *     LdrpGetResourceFileName
 *     LocalGetStringForControl
 *     PiDevCfgSplitDriverConfigurationId
 *     PopDetermineBucketFrequencies
 *     RtlCultureNameToLCID
 *     RtlUnicodeStringToInt64
 *     SepParseElamCertResources
 *     strspn
 *     strtok_s
 *     VfUtilPrintCheckinString
 *     WdipSemLoadNextEndEvent
 *     WdipSemLoadNextScenario
 *     WheapApplyPolicyChanges
 * Callees:
 *     KeBugCheckEx
 */

void __noreturn _report_rangecheckfailure()
{
  KeBugCheckEx(0xF7u, 8uLL, _security_cookie, _security_cookie_complement, 0LL);
}

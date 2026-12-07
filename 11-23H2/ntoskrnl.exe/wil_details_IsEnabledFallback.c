/*
 * XREFs of wil_details_IsEnabledFallback
 * Callers:
 *     Feature_1030381881__private_IsEnabledFallback
 *     Feature_1456443706__private_IsEnabledFallback
 *     Feature_1486491962__private_IsEnabledFallback
 *     Feature_150895928__private_IsEnabledFallback
 *     Feature_1541116219__private_IsEnabledFallback
 *     Feature_1697191224__private_IsEnabledFallback
 *     Feature_1784824122__private_IsEnabledFallback
 *     Feature_1875349816__private_IsEnabledFallback
 *     Feature_1941672250__private_IsEnabledFallback
 *     Feature_2013413688__private_IsEnabledFallback
 *     Feature_2100534587__private_IsEnabledFallback
 *     Feature_2179700024__private_IsEnabledFallback
 *     Feature_2257481017__private_IsEnabledFallback
 *     Feature_2299679034__private_IsEnabledFallback
 *     Feature_2343539001__private_IsEnabledFallback
 *     Feature_2516478265__private_IsEnabledFallback
 *     Feature_2528534843__private_IsEnabledFallback
 *     Feature_2563479867__private_IsEnabledFallback
 *     Feature_2661683513__private_IsEnabledFallback
 *     Feature_2689756474__private_IsEnabledFallback
 *     Feature_2736500026__private_IsEnabledFallback
 *     Feature_2782551353__private_IsEnabledFallback
 *     Feature_2869403960__private_IsEnabledFallback
 *     Feature_2880934202__private_IsEnabledFallback
 *     Feature_3081474363__private_IsEnabledFallback
 *     Feature_3167989048__private_IsEnabledFallback
 *     Feature_3187566907__private_IsEnabledFallback
 *     Feature_3335229752__private_IsEnabledFallback
 *     Feature_3372634426__private_IsEnabledFallback
 *     Feature_3391592763__private_IsEnabledFallback
 *     Feature_3468058939__private_IsEnabledFallback
 *     Feature_3474688315__private_IsEnabledFallback
 *     Feature_3647104312__private_IsEnabledFallback
 *     Feature_3674373433__private_IsEnabledFallback
 *     Feature_3730209082__private_IsEnabledFallback
 *     Feature_3743395130__private_IsEnabledFallback
 *     Feature_3760352568__private_IsEnabledFallback
 *     Feature_3804181819__private_IsEnabledFallback
 *     Feature_390041915__private_IsEnabledFallback
 *     Feature_4021784890__private_IsEnabledFallback
 *     Feature_4064694587__private_IsEnabledFallback
 *     Feature_4114326841__private_IsEnabledFallback
 *     Feature_4167460152__private_IsEnabledFallback
 *     Feature_4257899835__private_IsEnabledFallback
 *     Feature_75129146__private_IsEnabledFallback
 *     Feature_755394873__private_IsEnabledFallback
 *     Feature_813404475__private_IsEnabledFallback
 *     Feature_890393915__private_IsEnabledFallback
 *     Feature_CcImprovementsForReFS__private_IsEnabledFallback
 *     Feature_FastResource2__private_IsEnabledFallback
 *     Feature_FsctlProcessMitigation__private_IsEnabledFallback
 *     Feature_Servicing_CancelWaitingIrpFix__private_IsEnabledFallback
 *     Feature_Servicing_CmpDoReOpenTransKeyInfiniteLoop__private_IsEnabledFallback
 *     Feature_Servicing_CopyMoveFileEventObjectLeak__private_IsEnabledFallback
 *     Feature_Servicing_DefaultProfileIntervalQueryErrorETLVMPlatforms__private_IsEnabledFallback
 *     Feature_Servicing_DriverEntryThreadAttachIssue__private_IsEnabledFallback
 *     Feature_Servicing_FastResourceReinitializationFlags__private_IsEnabledFallback
 *     Feature_Servicing_IommuApiPasid__private_IsEnabledFallback
 *     Feature_Servicing_MemoryLeakInVrpPreOpenOrCreate__private_IsEnabledFallback
 *     Feature_Servicing_MercuryNewSdbTagsForBackup__private_IsEnabledFallback
 *     Feature_Servicing_MmStPoolCorruptionRaceCondition__private_IsEnabledFallback
 *     Feature_Servicing_Opnum_Filter__private_IsEnabledFallback
 *     Feature_TriageDumpDataExtension__private_IsEnabledFallback
 *     Feature_VHDAutoAttachOnBoot__private_IsEnabledFallback
 * Callees:
 *     wil_details_FeatureReporting_ReportUsageToService
 *     wil_details_FeatureStateCache_ReevaluateCachedFeatureEnabledState
 *     wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath
 */

__int64 __fastcall wil_details_IsEnabledFallback(__int64 a1, unsigned int a2, volatile signed __int32 **a3)
{
  char v5; // bl
  __int64 v6; // rdi

  v5 = a1;
  if ( (a1 & 2) != 0 )
  {
    v6 = (unsigned int)a1;
  }
  else
  {
    v6 = wil_details_FeatureStateCache_ReevaluateCachedFeatureEnabledState(*a3, a1, (__int64)a3);
    v5 = v6;
  }
  if ( a2 )
  {
    wil_details_FeatureReporting_ReportUsageToService(a3, v6, a2);
    if ( a2 - 3 <= 1 )
    {
      wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath(v6, a2, (__int64)a3);
    }
  }
  return v5 & 1;
}

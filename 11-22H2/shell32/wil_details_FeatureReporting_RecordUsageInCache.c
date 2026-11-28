/*
 * XREFs of wil_details_FeatureReporting_RecordUsageInCache @ 0x1800FC168
 * Callers:
 *     ?QueryContextMenu@CRegistryVerbsContextMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x180098B70 (-QueryContextMenu@CRegistryVerbsContextMenu@@UEAAJPEAUHMENU__@@IIII@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_UnsupportedHardwareNotification@@@details@wil@@QEAA_NXZ @ 0x1800AC120 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_UnsupportedHardwareNotification@@.c)
 *     ?ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x1800AC460 (-ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGG.c)
 *     ?ReportUsageToServiceDirect@details@wil@@YAHPEAUwil_details_FeatureReportingCache@@IHHW4wil_details_ServiceReportingKind@@I_KE@Z @ 0x1800AC620 (-ReportUsageToServiceDirect@details@wil@@YAHPEAUwil_details_FeatureReportingCache@@IHHW4wil_deta.c)
 *     wil_details_FeatureReporting_ReportUsageToServiceDirect @ 0x1800FC3A4 (wil_details_FeatureReporting_ReportUsageToServiceDirect.c)
 * Callees:
 *     wil_details_FeatureReporting_IncrementOpportunityInCache @ 0x1800FBF6C (wil_details_FeatureReporting_IncrementOpportunityInCache.c)
 *     wil_details_FeatureReporting_IncrementUsageInCache @ 0x1800FC068 (wil_details_FeatureReporting_IncrementUsageInCache.c)
 */

__int64 __fastcall wil_details_FeatureReporting_RecordUsageInCache(
        __int64 a1,
        volatile signed __int32 *a2,
        int a3,
        int a4,
        int a5)
{
  unsigned int v8; // r8d
  unsigned __int32 v9; // eax
  BOOL v10; // ecx
  unsigned __int32 v11; // ett
  int v12; // edx
  signed __int32 v13; // eax
  int v14; // r9d
  char v15; // r10
  signed __int32 v16; // r8d
  signed __int32 v17; // ett

  *(_OWORD *)a1 = 0LL;
  *(_QWORD *)(a1 + 16) = 0LL;
  switch ( a3 )
  {
    case 0:
      goto LABEL_34;
    case 1:
LABEL_33:
      wil_details_FeatureReporting_IncrementOpportunityInCache(a2, a3, a5, (_DWORD *)a1);
      return a1;
    case 2:
    case 3:
      goto LABEL_17;
    case 4:
LABEL_34:
      wil_details_FeatureReporting_IncrementUsageInCache(a2, a3, a5, (_DWORD *)a1);
      return a1;
    case 5:
      goto LABEL_33;
  }
  if ( (unsigned int)(a3 - 6) >= 2 )
  {
    v8 = a3 - 320;
    if ( v8 >= 0x40 )
      goto LABEL_16;
    v9 = *((_DWORD *)a2 + 1);
    do
    {
      v10 = (v9 & 0x10) != 0 && ((v9 >> 5) & 0x3F) == v8;
      *(_DWORD *)(a1 + 16) = v10;
      v11 = v9;
      v9 = _InterlockedCompareExchange(a2 + 1, (32 * (v8 & 0x3F)) | v9 & 0xFFFFF81F | 0x10, v9);
    }
    while ( v11 != v9 );
    if ( !*(_DWORD *)(a1 + 16) )
    {
LABEL_16:
      *(_DWORD *)(a1 + 4) = a5;
      *(_DWORD *)(a1 + 8) = a3;
      *(_DWORD *)(a1 + 12) = a4;
    }
    return a1;
  }
LABEL_17:
  v12 = 0;
  switch ( a3 )
  {
    case 2:
      v12 = 2;
      break;
    case 3:
      v12 = 8;
      break;
    case 6:
      v12 = 4;
      break;
    case 7:
      v12 = 16;
      break;
  }
  v13 = *a2;
  v14 = 1;
  do
  {
    v15 = v13;
    *(_DWORD *)(a1 + 16) = (v13 | v12) == v13;
    v16 = v13 | v12 | 1;
    if ( (v13 | v12) == v13 )
      v16 = v13 | v12;
    v17 = v13;
    v13 = _InterlockedCompareExchange(a2, v16, v13);
  }
  while ( v17 != v13 );
  if ( (v16 & 1) == 0 || (v15 & 1) != 0 )
    v14 = 0;
  *(_DWORD *)a1 = v14;
  return a1;
}

/*
 * XREFs of ?ReportUsageToServiceDirect@details@wil@@YAHPEAUwil_details_FeatureReportingCache@@IHHW4wil_details_ServiceReportingKind@@I_KE@Z @ 0x1800BEDD0
 * Callers:
 *     ?ReportVariantUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGGED_TRAITS@@HEIW4wil_VariantReportingKind@@_K@Z @ 0x18017C370 (-ReportVariantUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATU.c)
 * Callees:
 *     ?QueueBackgroundUsageReporting@EnabledStateManager@details@wil@@QEAAXIPEAUwil_details_FeatureReportingCache@@@Z @ 0x1800BEF90 (-QueueBackgroundUsageReporting@EnabledStateManager@details@wil@@QEAAXIPEAUwil_details_FeatureRep.c)
 *     ?EnsureSubscribedToUsageFlush@EnabledStateManager@details@wil@@QEAAXP6AXPEAX@Z@Z @ 0x1800BF07C (-EnsureSubscribedToUsageFlush@EnabledStateManager@details@wil@@QEAAXP6AXPEAX@Z@Z.c)
 *     ?WilApi_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z @ 0x180107AD4 (-WilApi_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z.c)
 *     wil_details_FeatureReporting_IncrementUsageInCache @ 0x1801132BC (wil_details_FeatureReporting_IncrementUsageInCache.c)
 *     wil_details_FeatureReporting_IncrementOpportunityInCache @ 0x18012CC7C (wil_details_FeatureReporting_IncrementOpportunityInCache.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1801AC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall wil::details::ReportUsageToServiceDirect(
        volatile signed __int32 *a1,
        unsigned int a2,
        int a3,
        int a4,
        unsigned int a5,
        __int64 a6,
        __int64 a7,
        unsigned __int8 a8)
{
  int v8; // ebp
  int v12; // edx
  signed __int32 v13; // eax
  char v14; // r10
  signed __int32 v15; // ett
  unsigned int v17; // edx
  unsigned int v18; // edx
  unsigned __int32 v19; // eax
  unsigned __int32 v20; // ett
  char *v21[2]; // [rsp+20h] [rbp-28h] BYREF
  __int64 v22; // [rsp+30h] [rbp-18h]

  v22 = 0LL;
  v8 = a4;
  *(_OWORD *)v21 = 0LL;
  if ( a5 == 7 )
  {
LABEL_2:
    v12 = 0;
    switch ( a5 )
    {
      case 2u:
        v12 = 2;
        break;
      case 3u:
        v12 = 8;
        break;
      case 6u:
        v12 = 4;
        break;
      case 7u:
        v12 = 16;
        break;
    }
    v13 = *a1;
    do
    {
      v14 = v13;
      a4 = v13 | v12 | 1;
      LODWORD(v22) = (v13 | v12) == v13;
      if ( (v13 | v12) == v13 )
        a4 = v13 | v12;
      v15 = v13;
      v13 = _InterlockedCompareExchange(a1, a4, v13);
    }
    while ( v15 != v13 );
    LODWORD(v21[0]) = (v14 & 1) == 0 && (a4 & 1) != 0;
  }
  else
  {
    switch ( a5 )
    {
      case 0u:
      case 4u:
        wil_details_FeatureReporting_IncrementUsageInCache(a1, a5, 1LL, v21);
        break;
      case 1u:
      case 5u:
        wil_details_FeatureReporting_IncrementOpportunityInCache(a1, a5, 1LL, v21);
        break;
      case 2u:
      case 3u:
      case 6u:
        goto LABEL_2;
      default:
        v18 = a5 - 320;
        if ( (int)(a5 - 320) >= 64 )
          goto LABEL_44;
        v19 = *((_DWORD *)a1 + 1);
        do
        {
          if ( (v19 & 0x10) == 0 || (LODWORD(v22) = 1, ((v19 >> 5) & 0x3F) != v18) )
            LODWORD(v22) = 0;
          v20 = v19;
          v19 = _InterlockedCompareExchange(
                  a1 + 1,
                  v19 ^ ((unsigned __int16)v19 ^ (unsigned __int16)(32 * v18)) & 0x7E0 | 0x10,
                  v19);
        }
        while ( v20 != v19 );
        if ( !(_DWORD)v22 )
        {
LABEL_44:
          LODWORD(v21[1]) = a5;
          HIDWORD(v21[0]) = 1;
        }
        break;
    }
  }
  if ( g_wil_details_RecordSRUMFeatureUsage && (!a5 || a5 - 100 <= 0x31) )
    g_wil_details_RecordSRUMFeatureUsage(a2, a5, 1LL);
  if ( LODWORD(v21[0]) )
    wil::details::EnabledStateManager::QueueBackgroundUsageReporting(
      &wil::details::g_enabledStateManager,
      a2,
      (struct wil_details_FeatureReportingCache *)a1);
  if ( HIDWORD(v21[0]) )
    wil::details::WilApi_RecordFeatureUsage((wil::details *)a2, (unsigned int)v21[1], HIDWORD(v21[0]), a4, v21[0]);
  if ( !(_DWORD)v22 )
    wil::details::EnabledStateManager::EnsureSubscribedToUsageFlush(
      (wil::details::EnabledStateManager *)&wil::details::g_enabledStateManager,
      (void (*)(void *))_lambda_aa194dc0bf891154933407eb98fb868a_::_lambda_invoker_cdecl_);
  if ( a3 )
  {
    v17 = a5 | 0x80000000;
    if ( !v8 )
      v17 = a5;
    wil::details::WilApi_RecordFeatureUsage((wil::details *)a2, v17, 0, a4, v21[0]);
  }
  if ( (_DWORD)v22 )
    return 0LL;
  if ( g_wil_details_realtimeFeatureUsageHook )
    g_wil_details_realtimeFeatureUsageHook(a2, a5, a8);
  return 1LL;
}

/*
 * XREFs of ?ReportAndClearBins@TipRegistryEnrichedAggregateResultsStorage@details@tip2@@QEBAJXZ @ 0x18017510C
 * Callers:
 *     ?ReportEnrichedAggregateResultsIfDue@details@tip2@@YAJAEBUTipProcessIdentity@12@V?$duration@HU?$ratio@$0DM@$00@std@@@chrono@std@@V?$duration@HU?$ratio@$0OBA@$00@std@@@56@@Z @ 0x180175D4C (-ReportEnrichedAggregateResultsIfDue@details@tip2@@YAJAEBUTipProcessIdentity@12@V-$duration@HU-$.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F5A8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1800F4BB0 (--1-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$integral.c)
 *     ?clear@?$vector_nothrow@I@tip2@@QEAAXXZ @ 0x18011FB7C (-clear@-$vector_nothrow@I@tip2@@QEAAXXZ.c)
 *     ?DeleteHourBin@TipRegistryEnrichedAggregateResultsStorage@details@tip2@@AEBAJPEAUHKEY__@@I@Z @ 0x18017276C (-DeleteHourBin@TipRegistryEnrichedAggregateResultsStorage@details@tip2@@AEBAJPEAUHKEY__@@I@Z.c)
 *     ?EnumerateHourBins@TipRegistryEnrichedAggregateResultsStorage@details@tip2@@AEBAJPEAUHKEY__@@AEAV?$vector_nothrow@I@3@@Z @ 0x180172CE8 (-EnumerateHourBins@TipRegistryEnrichedAggregateResultsStorage@details@tip2@@AEBAJPEAUHKEY__@@AEA.c)
 *     ?HourBinToValueName@details@tip2@@YAJIAEAY0L@G@Z @ 0x1801736D8 (-HourBinToValueName@details@tip2@@YAJIAEAY0L@G@Z.c)
 *     ?LoadHourBin@TipRegistryEnrichedAggregateResultsStorage@details@tip2@@AEBAJPEAUHKEY__@@PEBGAEAV?$vector_nothrow@V?$unique_ptr@UAppSessionEnrichedAggregate@details@tip2@@U?$default_delete@UAppSessionEnrichedAggregate@details@tip2@@@wistd@@@wistd@@@3@@Z @ 0x180173748 (-LoadHourBin@TipRegistryEnrichedAggregateResultsStorage@details@tip2@@AEBAJPEAUHKEY__@@PEBGAEAV-.c)
 *     ?OpenRootKey@TipRegistryEnrichedAggregateResultsStorage@details@tip2@@AEBAJAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@Z @ 0x180173E28 (-OpenRootKey@TipRegistryEnrichedAggregateResultsStorage@details@tip2@@AEBAJAEAV-$unique_any_t@V-.c)
 *     ?ReportEnrichedAggregateResults@TipTelemetryReporter@details@tip2@@SA_NIAEBV?$vector_nothrow@V?$unique_ptr@UAppSessionEnrichedAggregate@details@tip2@@U?$default_delete@UAppSessionEnrichedAggregate@details@tip2@@@wistd@@@wistd@@@3@@Z @ 0x1801757DC (-ReportEnrichedAggregateResults@TipTelemetryReporter@details@tip2@@SA_NIAEBV-$vector_nothrow@V-$.c)
 *     ?TraceLoggingInfo@TestInProductionEnrichedTelemetry@details@tip2@@SAXPEBDZZ @ 0x180176844 (-TraceLoggingInfo@TestInProductionEnrichedTelemetry@details@tip2@@SAXPEBDZZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TIPCsiIntegration@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x180177014 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_TIPCsiIntegration@@@details@wil@@.c)
 *     ?clear@?$vector_nothrow@V?$unique_ptr@UAppSessionEnrichedAggregate@details@tip2@@U?$default_delete@UAppSessionEnrichedAggregate@details@tip2@@@wistd@@@wistd@@@tip2@@QEAAXXZ @ 0x1801772E4 (-clear@-$vector_nothrow@V-$unique_ptr@UAppSessionEnrichedAggregate@details@tip2@@U-$default_dele.c)
 *     __security_check_cookie @ 0x180199E10 (__security_check_cookie.c)
 */

__int64 __fastcall tip2::details::TipRegistryEnrichedAggregateResultsStorage::ReportAndClearBins(
        tip2::details::TipRegistryEnrichedAggregateResultsStorage *this)
{
  unsigned int v2; // ebx
  LSTATUS v3; // eax
  __int64 v4; // rcx
  int v5; // eax
  unsigned __int16 *v6; // r8
  __int64 v7; // r9
  unsigned int *v8; // rbx
  __int64 v9; // r14
  unsigned int v10; // edi
  tip2::details *v11; // rcx
  int v12; // eax
  __int64 v13; // rcx
  unsigned int v14; // esi
  int HourBin; // eax
  int v16; // esi
  tip2::details::TipRegistryEnrichedAggregateResultsStorage *v17; // rcx
  LSTATUS v18; // edi
  __int64 v19; // rdx
  tip2::details::TipRegistryEnrichedAggregateResultsStorage *v20; // rcx
  HKEY v22; // [rsp+20h] [rbp-60h] BYREF
  _QWORD v23[2]; // [rsp+28h] [rbp-58h] BYREF
  __int64 v24; // [rsp+38h] [rbp-48h]
  _QWORD v25[3]; // [rsp+40h] [rbp-40h] BYREF
  unsigned int v26[4]; // [rsp+58h] [rbp-28h] BYREF
  int v27; // [rsp+68h] [rbp-18h]
  __int16 v28; // [rsp+6Ch] [rbp-14h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+18h]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_TIPCsiIntegration>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_TIPCsiIntegration>::GetImpl'::`2'::impl);
  v2 = *(_DWORD *)this;
  if ( *(int *)this >= 0 )
  {
    v22 = 0LL;
    v3 = tip2::details::TipRegistryEnrichedAggregateResultsStorage::OpenRootKey((__int64)this, &v22);
    v2 = v3;
    if ( v3 >= 0 )
    {
      v23[0] = 0LL;
      v23[1] = 0LL;
      v24 = 0LL;
      v5 = tip2::details::TipRegistryEnrichedAggregateResultsStorage::EnumerateHourBins(v4, v22, v23);
      v2 = v5;
      if ( v5 >= 0 )
      {
        v8 = (unsigned int *)v23[0];
        v9 = v23[0] + 4 * v24;
        while ( 1 )
        {
          if ( v8 == (unsigned int *)v9 )
          {
            tip2::vector_nothrow<unsigned int>::clear((__int64)v23);
            v2 = 0;
            goto LABEL_21;
          }
          v10 = *v8;
          v11 = (tip2::details *)*v8;
          v27 = 0;
          *(_OWORD *)v26 = 0LL;
          v28 = 0;
          v12 = tip2::details::HourBinToValueName(
                  v11,
                  (unsigned __int16 *)v26,
                  (unsigned __int16 (*)[11])v6,
                  v7,
                  (__int64)v22);
          v14 = v12;
          if ( v12 < 0 )
            break;
          memset(v25, 0, sizeof(v25));
          HourBin = tip2::details::TipRegistryEnrichedAggregateResultsStorage::LoadHourBin(
                      v13,
                      v22,
                      (const WCHAR *)v26,
                      (__int64)v25);
          v16 = HourBin;
          if ( HourBin >= 0 )
          {
            if ( (unsigned __int8)tip2::details::TipTelemetryReporter::ReportEnrichedAggregateResults(v10, v25) )
            {
              v18 = tip2::details::TipRegistryEnrichedAggregateResultsStorage::DeleteHourBin(
                      v20,
                      v22,
                      (unsigned __int16 *)v10);
              if ( v18 < 0 )
              {
                v19 = 313LL;
                goto LABEL_14;
              }
            }
            else
            {
              tip2::details::TestInProductionEnrichedTelemetry::TraceLoggingInfo(
                "ReportAndClearBins report failed for hourBin = %u",
                v10);
            }
          }
          else
          {
            tip2::details::TestInProductionEnrichedTelemetry::TraceLoggingInfo(
              "ReportAndClearBins load failed for hourBin = %u, hr = 0x%08X",
              v10,
              HourBin);
            if ( v16 == -2147024883 || v16 == -2147023590 )
            {
              v18 = tip2::details::TipRegistryEnrichedAggregateResultsStorage::DeleteHourBin(
                      v17,
                      v22,
                      (unsigned __int16 *)v10);
              if ( v18 < 0 )
              {
                v19 = 298LL;
LABEL_14:
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)v19,
                  (int)"mincore\\testinproduction\\include\\tip_storage_durable_enriched_registry.h",
                  (const char *)(unsigned int)v18);
                tip2::vector_nothrow<wistd::unique_ptr<tip2::details::AppSessionEnrichedAggregate,wistd::default_delete<tip2::details::AppSessionEnrichedAggregate>>>::clear(v25);
                tip2::vector_nothrow<unsigned int>::clear((__int64)v23);
                v2 = v18;
                goto LABEL_21;
              }
            }
          }
          tip2::vector_nothrow<wistd::unique_ptr<tip2::details::AppSessionEnrichedAggregate,wistd::default_delete<tip2::details::AppSessionEnrichedAggregate>>>::clear(v25);
          ++v8;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x11B,
          (int)"mincore\\testinproduction\\include\\tip_storage_durable_enriched_registry.h",
          (const char *)(unsigned int)v12);
        tip2::vector_nothrow<unsigned int>::clear((__int64)v23);
        v2 = v14;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x116,
          (int)"mincore\\testinproduction\\include\\tip_storage_durable_enriched_registry.h",
          (const char *)(unsigned int)v5);
        tip2::vector_nothrow<unsigned int>::clear((__int64)v23);
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x113,
        (int)"mincore\\testinproduction\\include\\tip_storage_durable_enriched_registry.h",
        (const char *)(unsigned int)v3);
    }
LABEL_21:
    wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&v22);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x110,
      (int)"mincore\\testinproduction\\include\\tip_storage_durable_enriched_registry.h",
      (const char *)v2);
  }
  return v2;
}

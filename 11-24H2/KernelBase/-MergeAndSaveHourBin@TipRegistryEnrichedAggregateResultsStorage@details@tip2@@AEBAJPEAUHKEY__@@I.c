/*
 * XREFs of ?MergeAndSaveHourBin@TipRegistryEnrichedAggregateResultsStorage@details@tip2@@AEBAJPEAUHKEY__@@IAEBV?$vector_nothrow@UEnrichedAggregateReport@details@tip2@@@3@_K2@Z @ 0x180173A94
 * Callers:
 *     ?MergeAndSave@TipRegistryEnrichedAggregateResultsStorage@details@tip2@@QEAAJAEBV?$vector_nothrow@UEnrichedAggregateReport@details@tip2@@@3@@Z @ 0x180173914 (-MergeAndSave@TipRegistryEnrichedAggregateResultsStorage@details@tip2@@QEAAJAEBV-$vector_nothrow.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F5A8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?clear@?$vector_nothrow@I@tip2@@QEAAXXZ @ 0x18011FB7C (-clear@-$vector_nothrow@I@tip2@@QEAAXXZ.c)
 *     ?DeleteHourBin@TipRegistryEnrichedAggregateResultsStorage@details@tip2@@AEBAJPEAUHKEY__@@I@Z @ 0x18017276C (-DeleteHourBin@TipRegistryEnrichedAggregateResultsStorage@details@tip2@@AEBAJPEAUHKEY__@@I@Z.c)
 *     ?EnsureAppSession@details@tip2@@YAJAEAV?$vector_nothrow@V?$unique_ptr@UAppSessionEnrichedAggregate@details@tip2@@U?$default_delete@UAppSessionEnrichedAggregate@details@tip2@@@wistd@@@wistd@@@2@AEBU_GUID@@PEAPEAUAppSessionEnrichedAggregate@12@@Z @ 0x180172BFC (-EnsureAppSession@details@tip2@@YAJAEAV-$vector_nothrow@V-$unique_ptr@UAppSessionEnrichedAggrega.c)
 *     ?HourBinToValueName@details@tip2@@YAJIAEAY0L@G@Z @ 0x1801736D8 (-HourBinToValueName@details@tip2@@YAJIAEAY0L@G@Z.c)
 *     ?LoadHourBin@TipRegistryEnrichedAggregateResultsStorage@details@tip2@@AEBAJPEAUHKEY__@@PEBGAEAV?$vector_nothrow@V?$unique_ptr@UAppSessionEnrichedAggregate@details@tip2@@U?$default_delete@UAppSessionEnrichedAggregate@details@tip2@@@wistd@@@wistd@@@3@@Z @ 0x180173748 (-LoadHourBin@TipRegistryEnrichedAggregateResultsStorage@details@tip2@@AEBAJPEAUHKEY__@@PEBGAEAV-.c)
 *     ?MergeReportsForHourBin@details@tip2@@YAJIAEBV?$vector_nothrow@UEnrichedAggregateReport@details@tip2@@@2@_K1AEAV32@@Z @ 0x180173C6C (-MergeReportsForHourBin@details@tip2@@YAJIAEBV-$vector_nothrow@UEnrichedAggregateReport@details@.c)
 *     ?SerializeEnrichedAggregateBin@details@tip2@@YAJAEBV?$vector_nothrow@V?$unique_ptr@UAppSessionEnrichedAggregate@details@tip2@@U?$default_delete@UAppSessionEnrichedAggregate@details@tip2@@@wistd@@@wistd@@@2@AEAV?$vector_nothrow@E@2@@Z @ 0x1801764C0 (-SerializeEnrichedAggregateBin@details@tip2@@YAJAEBV-$vector_nothrow@V-$unique_ptr@UAppSessionEn.c)
 *     ?TraceLoggingInfo@TestInProductionEnrichedTelemetry@details@tip2@@SAXPEBDZZ @ 0x180176844 (-TraceLoggingInfo@TestInProductionEnrichedTelemetry@details@tip2@@SAXPEBDZZ.c)
 *     ?WriteHourBin@TipRegistryEnrichedAggregateResultsStorage@details@tip2@@AEBAJPEAUHKEY__@@PEBGAEBV?$vector_nothrow@E@3@@Z @ 0x180176C60 (-WriteHourBin@TipRegistryEnrichedAggregateResultsStorage@details@tip2@@AEBAJPEAUHKEY__@@PEBGAEBV.c)
 *     ?clear@?$vector_nothrow@V?$unique_ptr@UAppSessionEnrichedAggregate@details@tip2@@U?$default_delete@UAppSessionEnrichedAggregate@details@tip2@@@wistd@@@wistd@@@tip2@@QEAAXXZ @ 0x1801772E4 (-clear@-$vector_nothrow@V-$unique_ptr@UAppSessionEnrichedAggregate@details@tip2@@U-$default_dele.c)
 *     __security_check_cookie @ 0x180199E10 (__security_check_cookie.c)
 */

__int64 __fastcall tip2::details::TipRegistryEnrichedAggregateResultsStorage::MergeAndSaveHourBin(
        __int64 a1,
        HKEY a2,
        unsigned int a3,
        int a4,
        int a5,
        int a6)
{
  unsigned __int16 (*v10)[11]; // r8
  __int64 v11; // r9
  int v12; // eax
  __int64 v13; // rcx
  unsigned int v14; // ebx
  int HourBin; // eax
  __int64 v16; // rdx
  __int128 v17; // xmm0
  int v18; // eax
  tip2::details::TipRegistryEnrichedAggregateResultsStorage *v19; // rcx
  LSTATUS v20; // eax
  __int64 v22; // [rsp+20h] [rbp-59h]
  _QWORD v23[3]; // [rsp+30h] [rbp-49h] BYREF
  _QWORD v24[3]; // [rsp+48h] [rbp-31h] BYREF
  __int128 v25; // [rsp+60h] [rbp-19h] BYREF
  __int128 v26; // [rsp+70h] [rbp-9h] BYREF
  unsigned int v27[4]; // [rsp+80h] [rbp+7h] BYREF
  int v28; // [rsp+90h] [rbp+17h]
  __int16 v29; // [rsp+94h] [rbp+1Bh]
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+4Fh]

  tip2::details::TestInProductionEnrichedTelemetry::TraceLoggingInfo("MergeAndSaveHourBin for hourBin = %u", a3);
  v28 = 0;
  v29 = 0;
  *(_OWORD *)v27 = 0LL;
  v12 = tip2::details::HourBinToValueName((tip2::details *)a3, (unsigned __int16 *)v27, v10, v11, v22);
  v14 = v12;
  if ( v12 >= 0 )
  {
    memset(v24, 0, sizeof(v24));
    HourBin = tip2::details::TipRegistryEnrichedAggregateResultsStorage::LoadHourBin(
                v13,
                a2,
                (const WCHAR *)v27,
                (__int64)v24);
    v14 = HourBin;
    if ( HourBin >= 0 )
    {
      if ( *(_BYTE *)(a1 + 417) )
        v25 = *(_OWORD *)(a1 + 400);
      else
        v25 = 0LL;
      v17 = v25;
      *(_QWORD *)&v25 = 0LL;
      v26 = v17;
      HourBin = tip2::details::EnsureAppSession((__int64)v24, (__int64)&v26, &v25);
      v14 = HourBin;
      if ( HourBin >= 0 )
      {
        HourBin = tip2::details::MergeReportsForHourBin(a3, a4, a5, a6, v25 + 16);
        v14 = HourBin;
        if ( HourBin >= 0 )
        {
          memset(v23, 0, sizeof(v23));
          v18 = tip2::details::SerializeEnrichedAggregateBin(v24, v23);
          v14 = v18;
          if ( v18 >= 0 )
          {
            if ( v18 == 1 )
              v20 = tip2::details::TipRegistryEnrichedAggregateResultsStorage::DeleteHourBin(
                      v19,
                      a2,
                      (unsigned __int16 *)a3);
            else
              v20 = tip2::details::TipRegistryEnrichedAggregateResultsStorage::WriteHourBin(v19, a2, v27, v23);
            v14 = v20;
          }
          else
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x1AB,
              (int)"mincore\\testinproduction\\include\\tip_storage_durable_enriched_registry.h",
              (const char *)(unsigned int)v18);
          }
          tip2::vector_nothrow<unsigned int>::clear((__int64)v23);
          goto LABEL_20;
        }
        v16 = 423LL;
      }
      else
      {
        v16 = 420LL;
      }
    }
    else
    {
      v16 = 416LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v16,
      (int)"mincore\\testinproduction\\include\\tip_storage_durable_enriched_registry.h",
      (const char *)(unsigned int)HourBin);
LABEL_20:
    tip2::vector_nothrow<wistd::unique_ptr<tip2::details::AppSessionEnrichedAggregate,wistd::default_delete<tip2::details::AppSessionEnrichedAggregate>>>::clear(v24);
    return v14;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x19D,
    (int)"mincore\\testinproduction\\include\\tip_storage_durable_enriched_registry.h",
    (const char *)(unsigned int)v12);
  return v14;
}

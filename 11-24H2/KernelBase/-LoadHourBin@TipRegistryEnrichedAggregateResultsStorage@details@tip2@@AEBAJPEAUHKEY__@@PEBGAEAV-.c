/*
 * XREFs of ?LoadHourBin@TipRegistryEnrichedAggregateResultsStorage@details@tip2@@AEBAJPEAUHKEY__@@PEBGAEAV?$vector_nothrow@V?$unique_ptr@UAppSessionEnrichedAggregate@details@tip2@@U?$default_delete@UAppSessionEnrichedAggregate@details@tip2@@@wistd@@@wistd@@@3@@Z @ 0x180173748
 * Callers:
 *     ?MergeAndSaveHourBin@TipRegistryEnrichedAggregateResultsStorage@details@tip2@@AEBAJPEAUHKEY__@@IAEBV?$vector_nothrow@UEnrichedAggregateReport@details@tip2@@@3@_K2@Z @ 0x180173A94 (-MergeAndSaveHourBin@TipRegistryEnrichedAggregateResultsStorage@details@tip2@@AEBAJPEAUHKEY__@@I.c)
 *     ?ReportAndClearBins@TipRegistryEnrichedAggregateResultsStorage@details@tip2@@QEBAJXZ @ 0x18017510C (-ReportAndClearBins@TipRegistryEnrichedAggregateResultsStorage@details@tip2@@QEBAJXZ.c)
 * Callees:
 *     RegGetValueW @ 0x18004CE20 (RegGetValueW.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F5A8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?clear@?$vector_nothrow@I@tip2@@QEAAXXZ @ 0x18011FB7C (-clear@-$vector_nothrow@I@tip2@@QEAAXXZ.c)
 *     ?DeserializeEnrichedAggregateBin@details@tip2@@YAJPEBE_KAEAV?$vector_nothrow@V?$unique_ptr@UAppSessionEnrichedAggregate@details@tip2@@U?$default_delete@UAppSessionEnrichedAggregate@details@tip2@@@wistd@@@wistd@@@2@@Z @ 0x180172984 (-DeserializeEnrichedAggregateBin@details@tip2@@YAJPEBE_KAEAV-$vector_nothrow@V-$unique_ptr@UAppS.c)
 *     ?TraceLoggingInfo@TestInProductionEnrichedTelemetry@details@tip2@@SAXPEBDZZ @ 0x180176844 (-TraceLoggingInfo@TestInProductionEnrichedTelemetry@details@tip2@@SAXPEBDZZ.c)
 *     ?clear@?$vector_nothrow@V?$unique_ptr@UAppSessionEnrichedAggregate@details@tip2@@U?$default_delete@UAppSessionEnrichedAggregate@details@tip2@@@wistd@@@wistd@@@tip2@@QEAAXXZ @ 0x1801772E4 (-clear@-$vector_nothrow@V-$unique_ptr@UAppSessionEnrichedAggregate@details@tip2@@U-$default_dele.c)
 *     ?resize@?$vector_nothrow@E@tip2@@QEAA_N_K@Z @ 0x180177A78 (-resize@-$vector_nothrow@E@tip2@@QEAA_N_K@Z.c)
 */

__int64 __fastcall tip2::details::TipRegistryEnrichedAggregateResultsStorage::LoadHourBin(
        __int64 a1,
        HKEY a2,
        const WCHAR *a3,
        __int64 a4)
{
  LSTATUS ValueW; // eax
  unsigned int v8; // ebx
  __int64 v10; // rdx
  int v11; // esi
  __int64 v12; // rdx
  tip2::details *v13; // r15
  LSTATUS v14; // eax
  PVOID pvData[2]; // [rsp+40h] [rbp-20h] BYREF
  unsigned __int8 *v16; // [rsp+50h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+28h]
  __int64 pcbData; // [rsp+90h] [rbp+30h] BYREF

  pcbData = a1;
  tip2::details::TestInProductionEnrichedTelemetry::TraceLoggingInfo("LoadHourBin for hourBin = %ws", a3);
  if ( !a2 || !a3 )
  {
    v8 = -2147024809;
    v10 = 492LL;
    goto LABEL_25;
  }
  tip2::vector_nothrow<wistd::unique_ptr<tip2::details::AppSessionEnrichedAggregate,wistd::default_delete<tip2::details::AppSessionEnrichedAggregate>>>::clear(a4);
  LODWORD(pcbData) = 0;
  ValueW = RegGetValueW(a2, 0LL, a3, 8u, 0LL, 0LL, (LPDWORD)&pcbData);
  v8 = ValueW;
  if ( ValueW == 2 )
  {
    tip2::details::TestInProductionEnrichedTelemetry::TraceLoggingInfo("HourBin=%ws not found", a3);
    return 0LL;
  }
  if ( ValueW )
  {
    if ( ValueW > 0 )
      v8 = (unsigned __int16)ValueW | 0x80070000;
    if ( (v8 & 0x80000000) == 0 )
      return v8;
    v10 = 506LL;
    goto LABEL_25;
  }
  v11 = pcbData;
  if ( (unsigned int)(pcbData - 12) > 0xFFF4 )
  {
    v8 = -2147024883;
    v10 = 510LL;
LABEL_25:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v10,
      (int)"mincore\\testinproduction\\include\\tip_storage_durable_enriched_registry.h",
      (const char *)v8);
    return v8;
  }
  pvData[0] = 0LL;
  pvData[1] = 0LL;
  v16 = 0LL;
  if ( (unsigned __int8)tip2::vector_nothrow<unsigned char>::resize(pvData, (unsigned int)pcbData) )
  {
    v13 = (tip2::details *)pvData[0];
    LODWORD(pcbData) = v11;
    v14 = RegGetValueW(a2, 0LL, a3, 8u, 0LL, pvData[0], (LPDWORD)&pcbData);
    v8 = v14;
    if ( v14 )
    {
      if ( v14 > 0 )
        v8 = (unsigned __int16)v14 | 0x80070000;
      if ( (v8 & 0x80000000) == 0 )
        goto LABEL_23;
      v12 = 519LL;
    }
    else
    {
      if ( (_DWORD)pcbData == v11 )
      {
        v8 = tip2::details::DeserializeEnrichedAggregateBin(v13, v16, a4);
        goto LABEL_23;
      }
      v8 = -2147024883;
      v12 = 520LL;
    }
  }
  else
  {
    v8 = -2147024882;
    v12 = 513LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v12,
    (int)"mincore\\testinproduction\\include\\tip_storage_durable_enriched_registry.h",
    (const char *)v8);
LABEL_23:
  tip2::vector_nothrow<unsigned int>::clear((__int64)pvData);
  return v8;
}

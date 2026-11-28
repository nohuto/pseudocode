/*
 * XREFs of ?DeleteHourBin@TipRegistryEnrichedAggregateResultsStorage@details@tip2@@AEBAJPEAUHKEY__@@I@Z @ 0x18017276C
 * Callers:
 *     ?MergeAndSaveHourBin@TipRegistryEnrichedAggregateResultsStorage@details@tip2@@AEBAJPEAUHKEY__@@IAEBV?$vector_nothrow@UEnrichedAggregateReport@details@tip2@@@3@_K2@Z @ 0x180173A94 (-MergeAndSaveHourBin@TipRegistryEnrichedAggregateResultsStorage@details@tip2@@AEBAJPEAUHKEY__@@I.c)
 *     ?PruneBins@TipRegistryEnrichedAggregateResultsStorage@details@tip2@@QEBAJXZ @ 0x18017437C (-PruneBins@TipRegistryEnrichedAggregateResultsStorage@details@tip2@@QEBAJXZ.c)
 *     ?ReportAndClearBins@TipRegistryEnrichedAggregateResultsStorage@details@tip2@@QEBAJXZ @ 0x18017510C (-ReportAndClearBins@TipRegistryEnrichedAggregateResultsStorage@details@tip2@@QEBAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F5A8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     RegDeleteValueW @ 0x1800A96A0 (RegDeleteValueW.c)
 *     ?HourBinToValueName@details@tip2@@YAJIAEAY0L@G@Z @ 0x1801736D8 (-HourBinToValueName@details@tip2@@YAJIAEAY0L@G@Z.c)
 *     __security_check_cookie @ 0x180199E10 (__security_check_cookie.c)
 */

LSTATUS __fastcall tip2::details::TipRegistryEnrichedAggregateResultsStorage::DeleteHourBin(
        tip2::details::TipRegistryEnrichedAggregateResultsStorage *this,
        HKEY a2,
        unsigned __int16 *a3)
{
  int v4; // ebx
  __int64 v5; // rdx
  LSTATUS result; // eax
  WCHAR ValueName[8]; // [rsp+20h] [rbp-28h] BYREF
  int v8; // [rsp+30h] [rbp-18h]
  __int16 v9; // [rsp+34h] [rbp-14h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  if ( !a2 )
  {
    v4 = -2147024809;
    v5 = 543LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v5,
      (int)"mincore\\testinproduction\\include\\tip_storage_durable_enriched_registry.h",
      (const char *)(unsigned int)v4);
    return v4;
  }
  v8 = 0;
  v9 = 0;
  *(_OWORD *)ValueName = 0LL;
  v4 = tip2::details::HourBinToValueName(
         (tip2::details *)(unsigned int)a3,
         (unsigned int)ValueName,
         (unsigned __int16 (*)[11])a3);
  if ( v4 < 0 )
  {
    v5 = 546LL;
    goto LABEL_3;
  }
  result = RegDeleteValueW(a2, ValueName);
  if ( (result & 0xFFFFFFFD) == 0 )
    return 0;
  if ( result > 0 )
    return (unsigned __int16)result | 0x80070000;
  return result;
}

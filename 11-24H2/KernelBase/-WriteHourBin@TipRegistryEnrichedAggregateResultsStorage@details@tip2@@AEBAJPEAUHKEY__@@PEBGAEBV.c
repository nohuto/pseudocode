/*
 * XREFs of ?WriteHourBin@TipRegistryEnrichedAggregateResultsStorage@details@tip2@@AEBAJPEAUHKEY__@@PEBGAEBV?$vector_nothrow@E@3@@Z @ 0x180176C60
 * Callers:
 *     ?MergeAndSaveHourBin@TipRegistryEnrichedAggregateResultsStorage@details@tip2@@AEBAJPEAUHKEY__@@IAEBV?$vector_nothrow@UEnrichedAggregateReport@details@tip2@@@3@_K2@Z @ 0x180173A94 (-MergeAndSaveHourBin@TipRegistryEnrichedAggregateResultsStorage@details@tip2@@AEBAJPEAUHKEY__@@I.c)
 * Callees:
 *     RegSetValueExW @ 0x180047270 (RegSetValueExW.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F5A8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

LSTATUS __fastcall tip2::details::TipRegistryEnrichedAggregateResultsStorage::WriteHourBin(
        __int64 a1,
        HKEY a2,
        const WCHAR *a3,
        __int64 a4)
{
  LSTATUS result; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( a2 && a3 && *(_QWORD *)(a4 + 16) )
  {
    result = RegSetValueExW(a2, a3, 0, 3u, *(const BYTE **)a4, *(_DWORD *)(a4 + 16));
    if ( result > 0 )
      return (unsigned __int16)result | 0x80070000;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x20F,
      (int)"mincore\\testinproduction\\include\\tip_storage_durable_enriched_registry.h",
      (const char *)0x80070057LL);
    return -2147024809;
  }
  return result;
}

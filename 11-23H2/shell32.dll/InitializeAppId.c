/*
 * XREFs of ?InitializeAppId@@YAJPEBG00PEAPEAG11@Z
 * Callers:
 *     ?CreateInstance@CSearchHistoryStoreEntryTask@@SAJPEBG0000AEBU_GUID@@PEAPEAX@Z
 *     ?CreateInstance@CSearchHistorySuggestionsTask@@SAJPEBG000PEAUIQueryWithLinguisticAlternatives@@0IPEAUITypeAheadProviderEventSink@@AEBU_GUID@@PEAPEAX@Z
 *     ?Initialize@CTypeAheadSearchHistoryProvider@@UEAAJPEBG00@Z
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z
 */

__int64 __fastcall InitializeAppId(
        const unsigned __int16 *a1,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        char **a4,
        unsigned __int16 **a5,
        unsigned __int16 **a6)
{
  unsigned __int64 v6; // rbx
  unsigned __int64 v8; // r9
  __int64 result; // rax
  __int64 v12; // rdx
  __int64 v13; // rcx
  unsigned __int64 v14; // r9
  int v15; // [rsp+20h] [rbp-18h]
  int v16; // [rsp+20h] [rbp-18h]

  v6 = -1LL;
  v8 = -1LL;
  do
  {
    ++v8;
  }
  while ( a2[v8] );
  result = _AllocStringWorker<CTCoAllocPolicy>((__int64)a1, (__int64)a2, a2, v8, v15, (char **)a5);
  if ( (int)result >= 0 )
  {
    if ( a3 )
    {
      v14 = -1LL;
      do
      {
        ++v14;
      }
      while ( a3[v14] );
      result = _AllocStringWorker<CTCoAllocPolicy>(v13, v12, a3, v14, v16, (char **)a6);
    }
    if ( a1 && (int)result >= 0 )
    {
      do
      {
        ++v6;
      }
      while ( a1[v6] );
      return _AllocStringWorker<CTCoAllocPolicy>(v13, v12, a1, v6, v16, a4);
    }
  }
  return result;
}

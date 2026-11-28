/*
 * XREFs of ??$s_ConvertObjectArrayToSearchTypeAheadItemArrayAndInvoke@V_lambda_aec159daf75c9a566e43618f77172940_@@@CSearchSuggestionsProvider@@CAJPEAUIObjectArray@@AEBV_lambda_aec159daf75c9a566e43618f77172940_@@@Z @ 0x18035ED5C
 * Callers:
 *     ?SetSuggestions@CSearchSuggestionsProvider@@UEAAJPEAUIObjectArray@@@Z @ 0x18035FBD0 (-SetSuggestions@CSearchSuggestionsProvider@@UEAAJPEAUIObjectArray@@@Z.c)
 * Callees:
 *     ??R_lambda_aec159daf75c9a566e43618f77172940_@@QEBAJPEAUSEARCH_TYPEAHEAD_ITEM@@I@Z @ 0x18035F140 (--R_lambda_aec159daf75c9a566e43618f77172940_@@QEBAJPEAUSEARCH_TYPEAHEAD_ITEM@@I@Z.c)
 *     ?s_SearchTypeAheadItemArrayFromObjectArray@CSearchSuggestionsProvider@@CAJPEAUIObjectArray@@PEAPEAUSEARCH_TYPEAHEAD_ITEM@@PEAI@Z @ 0x180360060 (-s_SearchTypeAheadItemArrayFromObjectArray@CSearchSuggestionsProvider@@CAJPEAUIObjectArray@@PEAP.c)
 */

__int64 __fastcall CSearchSuggestionsProvider::s_ConvertObjectArrayToSearchTypeAheadItemArrayAndInvoke<_lambda_aec159daf75c9a566e43618f77172940_>(
        struct IObjectArray *a1,
        __int64 a2)
{
  int v3; // eax
  LPVOID *v4; // rbx
  unsigned int v5; // ebp
  __int64 v6; // rsi
  LPVOID *v7; // rdi
  unsigned int v9; // [rsp+50h] [rbp+18h] BYREF
  LPVOID pv; // [rsp+58h] [rbp+20h] BYREF

  pv = 0LL;
  v3 = CSearchSuggestionsProvider::s_SearchTypeAheadItemArrayFromObjectArray(
         a1,
         (struct SEARCH_TYPEAHEAD_ITEM **)&pv,
         &v9);
  v4 = (LPVOID *)pv;
  v5 = v3;
  if ( v3 >= 0 )
  {
    v6 = v9;
    v5 = _lambda_aec159daf75c9a566e43618f77172940_::operator()(a2, pv, v9);
    if ( (_DWORD)v6 )
    {
      v7 = v4 + 1;
      do
      {
        CoTaskMemFree(v7[1]);
        CoTaskMemFree(*v7);
        CoTaskMemFree(v7[2]);
        CoTaskMemFree(v7[3]);
        CoTaskMemFree(v7[6]);
        v7 += 8;
        --v6;
      }
      while ( v6 );
    }
  }
  CoTaskMemFree(v4);
  return v5;
}

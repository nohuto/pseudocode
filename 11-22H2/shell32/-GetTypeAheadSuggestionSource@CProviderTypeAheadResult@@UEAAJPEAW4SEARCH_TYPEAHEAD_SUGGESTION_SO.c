/*
 * XREFs of ?GetTypeAheadSuggestionSource@CProviderTypeAheadResult@@UEAAJPEAW4SEARCH_TYPEAHEAD_SUGGESTION_SOURCE@@@Z @ 0x1800ED1F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CProviderTypeAheadResult::GetTypeAheadSuggestionSource(
        CProviderTypeAheadResult *this,
        enum SEARCH_TYPEAHEAD_SUGGESTION_SOURCE *a2)
{
  *(_DWORD *)a2 = *((_DWORD *)this + 8);
  return 0LL;
}

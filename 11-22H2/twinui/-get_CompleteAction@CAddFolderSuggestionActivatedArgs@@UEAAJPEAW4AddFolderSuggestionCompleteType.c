/*
 * XREFs of ?get_CompleteAction@CAddFolderSuggestionActivatedArgs@@UEAAJPEAW4AddFolderSuggestionCompleteType@AddFolderSuggestion@Internal@Windows@@@Z @ 0x180097A20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CAddFolderSuggestionActivatedArgs::get_CompleteAction(
        CAddFolderSuggestionActivatedArgs *this,
        enum Windows::Internal::AddFolderSuggestion::AddFolderSuggestionCompleteType *a2)
{
  *(_DWORD *)a2 = *((_DWORD *)this + 70);
  return 0LL;
}

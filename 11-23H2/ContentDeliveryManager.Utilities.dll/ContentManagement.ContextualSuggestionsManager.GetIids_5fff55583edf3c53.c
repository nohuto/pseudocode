/*
 * XREFs of ?GetIids@ContextualSuggestionsManager@ContentManagement@@WDA@EAAJPEAKPEAPEAU_GUID@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetIids@ContextualSuggestionsManager@ContentManagement@@UEAAJPEAKPEAPEAU_GUID@@@Z
 */

__int64 __fastcall ContentManagement::ContextualSuggestionsManager::GetIids(
        __int64 a1,
        unsigned int *a2,
        struct _GUID **a3)
{
  return ContentManagement::ContextualSuggestionsManager::GetIids(
           (ContentManagement::ContextualSuggestionsManager *)(a1 - 48),
           a2,
           a3);
}

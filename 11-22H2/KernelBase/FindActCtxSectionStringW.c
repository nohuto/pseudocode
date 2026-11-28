/*
 * XREFs of FindActCtxSectionStringW @ 0x18007AF80
 * Callers:
 *     <none>
 * Callees:
 *     sub_18002BF60 @ 0x18002BF60 (sub_18002BF60.c)
 *     sub_1800B30DC @ 0x1800B30DC (sub_1800B30DC.c)
 */

BOOL __stdcall FindActCtxSectionStringW(
        DWORD dwFlags,
        const GUID *lpExtensionGuid,
        ULONG ulSectionId,
        LPCWSTR lpStringToFind,
        PACTCTX_SECTION_KEYED_DATA ReturnedData)
{
  if ( (unsigned __int8)sub_1800B30DC() )
    return FindActCtxSectionStringWWorker(dwFlags, lpExtensionGuid, ulSectionId, lpStringToFind, ReturnedData);
  sub_18002BF60(-1073741822);
  return 0;
}

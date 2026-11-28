/*
 * XREFs of FindActCtxSectionStringW @ 0x18007AE70
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18002BF60 (BaseSetLastNTError.c)
 *     IsFindActCtxSectionGuidWorkerPresent @ 0x1800B2FCC (IsFindActCtxSectionGuidWorkerPresent.c)
 */

BOOL __stdcall FindActCtxSectionStringW(
        DWORD dwFlags,
        const GUID *lpExtensionGuid,
        ULONG ulSectionId,
        LPCWSTR lpStringToFind,
        PACTCTX_SECTION_KEYED_DATA ReturnedData)
{
  if ( (unsigned __int8)IsFindActCtxSectionGuidWorkerPresent() )
    return FindActCtxSectionStringWWorker(dwFlags, lpExtensionGuid, ulSectionId, lpStringToFind, ReturnedData);
  BaseSetLastNTError(-1073741822);
  return 0;
}

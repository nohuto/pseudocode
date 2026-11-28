/*
 * XREFs of SHGetKnownFolderItemStub @ 0x18006CEF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall SHGetKnownFolderItemStub(
        const KNOWNFOLDERID *const rfid,
        KNOWN_FOLDER_FLAG flags,
        HANDLE hToken,
        const IID *const riid,
        void **ppv)
{
  return SHGetKnownFolderItem(rfid, flags, hToken, riid, ppv);
}

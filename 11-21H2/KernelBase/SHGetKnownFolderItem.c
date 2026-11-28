/*
 * XREFs of SHGetKnownFolderItem @ 0x18016FC80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall SHGetKnownFolderItem(
        const KNOWNFOLDERID *const rfid,
        KNOWN_FOLDER_FLAG flags,
        HANDLE hToken,
        const IID *const riid,
        void **ppv)
{
  *ppv = 0LL;
  return -2147024769;
}

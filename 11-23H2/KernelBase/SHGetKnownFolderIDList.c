/*
 * XREFs of SHGetKnownFolderIDList @ 0x18019D4B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall SHGetKnownFolderIDList(
        const KNOWNFOLDERID *const rfid,
        DWORD dwFlags,
        HANDLE hToken,
        LPITEMIDLIST *ppidl)
{
  *ppidl = 0LL;
  return -2147024769;
}

/*
 * XREFs of SHRegSetUSValueA @ 0x1801472A0
 * Callers:
 *     <none>
 * Callees:
 *     SHRegCloseUSKey @ 0x180057260 (SHRegCloseUSKey.c)
 *     SHRegCreateUSKeyA @ 0x18012D250 (SHRegCreateUSKeyA.c)
 *     SHRegWriteUSValueA @ 0x180147330 (SHRegWriteUSValueA.c)
 */

LSTATUS __stdcall SHRegSetUSValueA(
        LPCSTR pszSubKey,
        LPCSTR pszValue,
        DWORD dwType,
        const void *pvData,
        DWORD cbData,
        DWORD dwFlags)
{
  LSTATUS v9; // ebx
  HUSKEY hUSKey; // [rsp+30h] [rbp-18h] BYREF

  v9 = SHRegCreateUSKeyA(pszSubKey, 3u, 0LL, &hUSKey, dwFlags);
  if ( !v9 )
  {
    v9 = SHRegWriteUSValueA(hUSKey, pszValue, dwType, pvData, cbData, dwFlags);
    SHRegCloseUSKey(hUSKey);
  }
  return v9;
}

/*
 * XREFs of SHRegSetUSValueW @ 0x180004530
 * Callers:
 *     <none>
 * Callees:
 *     SHRegCloseUSKey @ 0x180057370 (SHRegCloseUSKey.c)
 *     SHRegWriteUSValueW @ 0x18007CB70 (SHRegWriteUSValueW.c)
 *     SHRegCreateUSKeyW @ 0x180082340 (SHRegCreateUSKeyW.c)
 */

LSTATUS __stdcall SHRegSetUSValueW(
        LPCWSTR pwzSubKey,
        LPCWSTR pwzValue,
        DWORD dwType,
        const void *pvData,
        DWORD cbData,
        DWORD dwFlags)
{
  LSTATUS v9; // ebx
  HUSKEY hUSKey; // [rsp+30h] [rbp-18h] BYREF

  v9 = SHRegCreateUSKeyW(pwzSubKey, 3u, 0LL, &hUSKey, dwFlags);
  if ( !v9 )
  {
    v9 = SHRegWriteUSValueW(hUSKey, pwzValue, dwType, pvData, cbData, dwFlags);
    SHRegCloseUSKey(hUSKey);
  }
  return v9;
}

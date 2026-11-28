/*
 * XREFs of SHRegSetUSValueW @ 0x1800A9530
 * Callers:
 *     <none>
 * Callees:
 *     LocalFree @ 0x18000A0B0 (LocalFree.c)
 *     LocalAlloc @ 0x18000A370 (LocalAlloc.c)
 *     ?_PrivCreateNonRelativeUSKeyW@@YAJPEBGKKPEAUtagUSKEY@@@Z @ 0x1800A8D20 (-_PrivCreateNonRelativeUSKeyW@@YAJPEBGKKPEAUtagUSKEY@@@Z.c)
 *     SHRegWriteUSValueW @ 0x1800AA610 (SHRegWriteUSValueW.c)
 *     SHRegCloseUSKey @ 0x1800AB260 (SHRegCloseUSKey.c)
 */

LSTATUS __stdcall SHRegSetUSValueW(
        LPCWSTR pwzSubKey,
        LPCWSTR pwzValue,
        DWORD dwType,
        const void *pvData,
        DWORD cbData,
        DWORD dwFlags)
{
  HKEY *v6; // rsi
  HKEY *v11; // rax
  HKEY *v12; // rdi
  LSTATUS NonRelativeUSKeyW; // ebx

  v6 = 0LL;
  if ( (dwFlags & 0xF) == 0 )
    return 87;
  v11 = (HKEY *)LocalAlloc(0, 0x228uLL);
  v12 = v11;
  if ( v11 )
  {
    NonRelativeUSKeyW = _PrivCreateNonRelativeUSKeyW((WCHAR *)pwzSubKey, dwFlags, 3u, v11);
    if ( NonRelativeUSKeyW )
      LocalFree(v12);
    else
      v6 = v12;
  }
  else
  {
    NonRelativeUSKeyW = 8;
  }
  if ( !NonRelativeUSKeyW )
  {
    NonRelativeUSKeyW = SHRegWriteUSValueW(v6, pwzValue, dwType, pvData, cbData, dwFlags);
    SHRegCloseUSKey(v6);
  }
  return NonRelativeUSKeyW;
}

/*
 * XREFs of SHRegWriteUSValueW @ 0x18007CB70
 * Callers:
 *     SHRegSetUSValueW @ 0x180004530 (SHRegSetUSValueW.c)
 * Callees:
 *     RegSetValueExW @ 0x18002C370 (RegSetValueExW.c)
 *     RegGetValueW @ 0x18002EE70 (RegGetValueW.c)
 *     sub_180077A04 @ 0x180077A04 (sub_180077A04.c)
 */

LSTATUS __stdcall SHRegWriteUSValueW(
        HUSKEY hUSKey,
        LPCWSTR pwzValue,
        DWORD dwType,
        const void *pvData,
        DWORD cbData,
        DWORD dwFlags)
{
  unsigned int v8; // r9d
  LSTATUS v11; // ebx
  HKEY *v13; // r14

  v8 = *((_DWORD *)hUSKey + 136);
  if ( !*(_QWORD *)hUSKey && !*((_QWORD *)hUSKey + 2) || (dwFlags & 0xA) == 0 && (v8 & 1) == 0 )
    return 87;
  if ( (dwFlags & 3) == 0 )
  {
    v11 = 0;
LABEL_8:
    if ( (dwFlags & 0xC) != 0 )
    {
      v13 = (HKEY *)((char *)hUSKey + 16);
      v11 = sub_180077A04(
              (__int64 *)hUSKey + 2,
              (HKEY *)hUSKey + 3,
              (const WCHAR *)hUSKey + 16,
              *((_DWORD *)hUSKey + 136),
              1);
      if ( !v11 && ((dwFlags & 8) != 0 || RegGetValueW(*v13, 0LL, pwzValue, 0xFFFFu, 0LL, 0LL, 0LL)) )
        return RegSetValueExW(*v13, pwzValue, 0, dwType, (const BYTE *)pvData, cbData);
    }
    return v11;
  }
  v11 = sub_180077A04((__int64 *)hUSKey, (HKEY *)hUSKey + 1, (const WCHAR *)hUSKey + 16, v8, 1);
  if ( !v11 && ((dwFlags & 2) != 0 || RegGetValueW(*(HKEY *)hUSKey, 0LL, pwzValue, 0xFFFFu, 0LL, 0LL, 0LL)) )
    v11 = RegSetValueExW(*(HKEY *)hUSKey, pwzValue, 0, dwType, (const BYTE *)pvData, cbData);
  if ( !v11 )
    goto LABEL_8;
  return v11;
}

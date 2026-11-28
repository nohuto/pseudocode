/*
 * XREFs of SHRegWriteUSValueA @ 0x18014EA40
 * Callers:
 *     SHRegSetUSValueA @ 0x18014E9B0 (SHRegSetUSValueA.c)
 * Callees:
 *     RegGetValueA @ 0x180057740 (RegGetValueA.c)
 *     RegSetValueExA @ 0x180069000 (RegSetValueExA.c)
 *     sub_180077A04 @ 0x180077A04 (sub_180077A04.c)
 */

LSTATUS __stdcall SHRegWriteUSValueA(
        HUSKEY hUSKey,
        LPCSTR pszValue,
        DWORD dwType,
        const void *pvData,
        DWORD cbData,
        DWORD dwFlags)
{
  unsigned int v8; // r9d
  LSTATUS v11; // ebx
  HKEY *v12; // r14

  v8 = *((_DWORD *)hUSKey + 136);
  if ( !*(_QWORD *)hUSKey && !*((_QWORD *)hUSKey + 2) || (dwFlags & 0xA) == 0 && (v8 & 1) == 0 )
    return 87;
  if ( (dwFlags & 3) == 0 )
  {
    v11 = 0;
LABEL_14:
    if ( (dwFlags & 0xC) != 0 )
    {
      v12 = (HKEY *)((char *)hUSKey + 16);
      v11 = sub_180077A04(
              (__int64 *)hUSKey + 2,
              (HKEY *)hUSKey + 3,
              (const WCHAR *)hUSKey + 16,
              *((_DWORD *)hUSKey + 136),
              1);
      if ( !v11 && ((dwFlags & 8) != 0 || RegGetValueA(*v12, 0LL, pszValue, 0xFFFFu, 0LL, 0LL, 0LL)) )
        return RegSetValueExA(*v12, pszValue, 0, dwType, (const BYTE *)pvData, cbData);
    }
    return v11;
  }
  v11 = sub_180077A04((__int64 *)hUSKey, (HKEY *)hUSKey + 1, (const WCHAR *)hUSKey + 16, v8, 1);
  if ( !v11 && ((dwFlags & 2) != 0 || RegGetValueA(*(HKEY *)hUSKey, 0LL, pszValue, 0xFFFFu, 0LL, 0LL, 0LL)) )
    v11 = RegSetValueExA(*(HKEY *)hUSKey, pszValue, 0, dwType, (const BYTE *)pvData, cbData);
  if ( !v11 )
    goto LABEL_14;
  return v11;
}

/*
 * XREFs of SHRegEnumUSKeyA @ 0x18014E4F0
 * Callers:
 *     <none>
 * Callees:
 *     RegEnumKeyExA @ 0x180063210 (RegEnumKeyExA.c)
 *     sub_180077A04 @ 0x180077A04 (sub_180077A04.c)
 */

LSTATUS __stdcall SHRegEnumUSKeyA(
        HUSKEY hUSKey,
        DWORD dwIndex,
        LPSTR pszName,
        LPDWORD pcchName,
        SHREGENUM_FLAGS enumRegFlags)
{
  HKEY *v8; // r14
  DWORD v9; // r12d
  unsigned int *v10; // r15
  LSTATUS result; // eax

  if ( enumRegFlags == SHREGENUM_BOTH )
    return 120;
  if ( !hUSKey )
    return 87;
  v8 = (HKEY *)((char *)hUSKey + 16);
  if ( !*(_QWORD *)hUSKey && !*v8 )
    return 87;
  if ( (enumRegFlags & 0xFFFFFFEE) != 0 )
    return 87;
  v9 = *pcchName;
  v10 = (unsigned int *)((char *)hUSKey + 544);
  if ( (unsigned int)enumRegFlags <= SHREGENUM_HKCU )
  {
    result = sub_180077A04((__int64 *)hUSKey, (HKEY *)hUSKey + 1, (const WCHAR *)hUSKey + 16, *v10, 0);
    if ( !result )
      result = RegEnumKeyExA(*(HKEY *)hUSKey, dwIndex, pszName, pcchName, 0LL, 0LL, 0LL, 0LL);
  }
  else
  {
    result = 2;
  }
  if ( enumRegFlags == SHREGENUM_HKLM || enumRegFlags == SHREGENUM_DEFAULT && result && result != 234 && result != 259 )
  {
    result = sub_180077A04((__int64 *)hUSKey + 2, (HKEY *)hUSKey + 3, (const WCHAR *)hUSKey + 16, *v10, 0);
    if ( !result )
    {
      *pcchName = v9;
      return RegEnumKeyExA(*v8, dwIndex, pszName, pcchName, 0LL, 0LL, 0LL, 0LL);
    }
  }
  return result;
}

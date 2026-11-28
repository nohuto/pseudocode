/*
 * XREFs of SHRegEnumUSKeyW @ 0x1800798F0
 * Callers:
 *     <none>
 * Callees:
 *     RegEnumKeyExW @ 0x18002EC50 (RegEnumKeyExW.c)
 *     ?_PrivUpdateUSKeyComponent@@YAJPEAPEAUHKEY__@@0PEAGKH@Z @ 0x1800778F4 (-_PrivUpdateUSKeyComponent@@YAJPEAPEAUHKEY__@@0PEAGKH@Z.c)
 */

LSTATUS __stdcall SHRegEnumUSKeyW(
        HUSKEY hUSKey,
        DWORD dwIndex,
        LPWSTR pwzName,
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
  if ( (unsigned int)enumRegFlags > SHREGENUM_HKCU )
  {
    result = 2;
  }
  else
  {
    result = _PrivUpdateUSKeyComponent((HKEY *)hUSKey, (HKEY *)hUSKey + 1, (unsigned __int16 *)hUSKey + 16, *v10, 0);
    if ( !result )
      result = RegEnumKeyExW(*(HKEY *)hUSKey, dwIndex, pwzName, pcchName, 0LL, 0LL, 0LL, 0LL);
  }
  if ( enumRegFlags == SHREGENUM_HKLM || enumRegFlags == SHREGENUM_DEFAULT && result && result != 259 && result != 234 )
  {
    result = _PrivUpdateUSKeyComponent((HKEY *)hUSKey + 2, (HKEY *)hUSKey + 3, (unsigned __int16 *)hUSKey + 16, *v10, 0);
    if ( !result )
    {
      *pcchName = v9;
      return RegEnumKeyExW(*v8, dwIndex, pwzName, pcchName, 0LL, 0LL, 0LL, 0LL);
    }
  }
  return result;
}

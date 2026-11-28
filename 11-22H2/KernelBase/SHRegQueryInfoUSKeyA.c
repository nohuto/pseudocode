/*
 * XREFs of SHRegQueryInfoUSKeyA @ 0x18014E810
 * Callers:
 *     <none>
 * Callees:
 *     RegQueryInfoKeyA @ 0x180072AC0 (RegQueryInfoKeyA.c)
 *     sub_180077A04 @ 0x180077A04 (sub_180077A04.c)
 */

LSTATUS __stdcall SHRegQueryInfoUSKeyA(
        HUSKEY hUSKey,
        LPDWORD pcSubKeys,
        LPDWORD pcchMaxSubKeyLen,
        LPDWORD pcValues,
        LPDWORD pcchMaxValueNameLen,
        SHREGENUM_FLAGS enumRegFlags)
{
  HKEY *v9; // rsi
  const WCHAR *v10; // rbp
  unsigned int *v11; // r14
  LSTATUS result; // eax

  if ( enumRegFlags == SHREGENUM_BOTH )
    return 120;
  if ( !hUSKey )
    return 87;
  v9 = (HKEY *)((char *)hUSKey + 16);
  if ( !*(_QWORD *)hUSKey && !*v9 )
    return 87;
  if ( (unsigned int)enumRegFlags > SHREGENUM_HKCU )
  {
    if ( enumRegFlags == SHREGENUM_HKLM )
    {
      v10 = (const WCHAR *)((char *)hUSKey + 32);
      v11 = (unsigned int *)((char *)hUSKey + 544);
LABEL_13:
      result = sub_180077A04((__int64 *)hUSKey + 2, (HKEY *)hUSKey + 3, v10, *v11, 0);
      if ( !result )
        return RegQueryInfoKeyA(
                 *v9,
                 0LL,
                 0LL,
                 0LL,
                 pcSubKeys,
                 pcchMaxSubKeyLen,
                 0LL,
                 pcValues,
                 pcchMaxValueNameLen,
                 0LL,
                 0LL,
                 0LL);
      return result;
    }
    return 87;
  }
  v11 = (unsigned int *)((char *)hUSKey + 544);
  v10 = (const WCHAR *)((char *)hUSKey + 32);
  result = sub_180077A04(
             (__int64 *)hUSKey,
             (HKEY *)hUSKey + 1,
             (const WCHAR *)hUSKey + 16,
             *((_DWORD *)hUSKey + 136),
             0);
  if ( !result )
    result = RegQueryInfoKeyA(
               *(HKEY *)hUSKey,
               0LL,
               0LL,
               0LL,
               pcSubKeys,
               pcchMaxSubKeyLen,
               0LL,
               pcValues,
               pcchMaxValueNameLen,
               0LL,
               0LL,
               0LL);
  if ( enumRegFlags == SHREGENUM_DEFAULT && result && result != 234 )
    goto LABEL_13;
  return result;
}

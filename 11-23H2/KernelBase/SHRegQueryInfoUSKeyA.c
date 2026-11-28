/*
 * XREFs of SHRegQueryInfoUSKeyA @ 0x180147100
 * Callers:
 *     <none>
 * Callees:
 *     RegQueryInfoKeyA @ 0x1800729B0 (RegQueryInfoKeyA.c)
 *     ?_PrivUpdateUSKeyComponent@@YAJPEAPEAUHKEY__@@0PEAGKH@Z @ 0x1800778F4 (-_PrivUpdateUSKeyComponent@@YAJPEAPEAUHKEY__@@0PEAGKH@Z.c)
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
  unsigned __int16 *v10; // rbp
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
      v10 = (unsigned __int16 *)((char *)hUSKey + 32);
      v11 = (unsigned int *)((char *)hUSKey + 544);
LABEL_13:
      result = _PrivUpdateUSKeyComponent((HKEY *)hUSKey + 2, (HKEY *)hUSKey + 3, v10, *v11, 0);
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
  v10 = (unsigned __int16 *)((char *)hUSKey + 32);
  result = _PrivUpdateUSKeyComponent(
             (HKEY *)hUSKey,
             (HKEY *)hUSKey + 1,
             (unsigned __int16 *)hUSKey + 16,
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

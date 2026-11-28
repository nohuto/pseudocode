/*
 * XREFs of SHRegQueryInfoUSKeyW @ 0x180087660
 * Callers:
 *     <none>
 * Callees:
 *     RegQueryInfoKeyW @ 0x18002DF80 (RegQueryInfoKeyW.c)
 *     ?_PrivUpdateUSKeyComponent@@YAJPEAPEAUHKEY__@@0PEAGKH@Z @ 0x1800778F4 (-_PrivUpdateUSKeyComponent@@YAJPEAPEAUHKEY__@@0PEAGKH@Z.c)
 */

LSTATUS __stdcall SHRegQueryInfoUSKeyW(
        HUSKEY hUSKey,
        LPDWORD pcSubKeys,
        LPDWORD pcchMaxSubKeyLen,
        LPDWORD pcValues,
        LPDWORD pcchMaxValueNameLen,
        SHREGENUM_FLAGS enumRegFlags)
{
  HKEY *v9; // rsi
  unsigned int *v10; // r14
  unsigned __int16 *v11; // rbp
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
    if ( enumRegFlags != SHREGENUM_HKLM )
      return 87;
    v11 = (unsigned __int16 *)((char *)hUSKey + 32);
    v10 = (unsigned int *)((char *)hUSKey + 544);
    goto LABEL_15;
  }
  v10 = (unsigned int *)((char *)hUSKey + 544);
  v11 = (unsigned __int16 *)((char *)hUSKey + 32);
  result = _PrivUpdateUSKeyComponent(
             (HKEY *)hUSKey,
             (HKEY *)hUSKey + 1,
             (unsigned __int16 *)hUSKey + 16,
             *((_DWORD *)hUSKey + 136),
             0);
  if ( !result )
    result = RegQueryInfoKeyW(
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
  {
LABEL_15:
    result = _PrivUpdateUSKeyComponent((HKEY *)hUSKey + 2, (HKEY *)hUSKey + 3, v11, *v10, 0);
    if ( !result )
      return RegQueryInfoKeyW(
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
  }
  return result;
}

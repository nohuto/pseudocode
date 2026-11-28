/*
 * XREFs of SHRegEnumUSValueA @ 0x180139DC0
 * Callers:
 *     <none>
 * Callees:
 *     ?_PrivUpdateUSKeyComponent@@YAJPEAPEAUHKEY__@@0PEAGKH@Z @ 0x1800AB4B8 (-_PrivUpdateUSKeyComponent@@YAJPEAPEAUHKEY__@@0PEAGKH@Z.c)
 *     RegEnumValueA @ 0x18013A7C0 (RegEnumValueA.c)
 */

LSTATUS __stdcall SHRegEnumUSValueA(
        HUSKEY hUSkey,
        DWORD dwIndex,
        LPSTR pszValueName,
        LPDWORD pcchValueName,
        LPDWORD pdwType,
        void *pvData,
        LPDWORD pcbData,
        SHREGENUM_FLAGS enumRegFlags)
{
  DWORD v11; // ebp
  unsigned int *v12; // r15
  unsigned __int16 *v13; // r12
  LSTATUS result; // eax
  SHREGENUM_FLAGS enumRegFlagsa; // [rsp+B8h] [rbp+40h]

  if ( enumRegFlags == SHREGENUM_BOTH )
    return 120;
  if ( !hUSkey || !*(_QWORD *)hUSkey && !*((_QWORD *)hUSkey + 2) || (enumRegFlags & 0xFFFFFFEE) != 0 )
    return 87;
  enumRegFlagsa = *pcchValueName;
  if ( pcbData )
    v11 = *pcbData;
  else
    v11 = 0;
  v12 = (unsigned int *)((char *)hUSkey + 544);
  v13 = (unsigned __int16 *)((char *)hUSkey + 32);
  if ( (unsigned int)enumRegFlags <= SHREGENUM_HKCU )
  {
    result = _PrivUpdateUSKeyComponent((HKEY *)hUSkey, (HKEY *)hUSkey + 1, (unsigned __int16 *)hUSkey + 16, *v12, 0);
    if ( !result )
      result = RegEnumValueA(
                 *(HKEY *)hUSkey,
                 dwIndex,
                 pszValueName,
                 pcchValueName,
                 0LL,
                 pdwType,
                 (LPBYTE)pvData,
                 pcbData);
  }
  else
  {
    result = 2;
  }
  if ( enumRegFlags == SHREGENUM_HKLM || enumRegFlags == SHREGENUM_DEFAULT && result && result != 234 && result != 259 )
  {
    result = _PrivUpdateUSKeyComponent((HKEY *)hUSkey + 2, (HKEY *)hUSkey + 3, v13, *v12, 0);
    if ( !result )
    {
      *pcchValueName = enumRegFlagsa;
      if ( pcbData )
        *pcbData = v11;
      return RegEnumValueA(
               *((HKEY *)hUSkey + 2),
               dwIndex,
               pszValueName,
               pcchValueName,
               0LL,
               pdwType,
               (LPBYTE)pvData,
               pcbData);
    }
  }
  return result;
}

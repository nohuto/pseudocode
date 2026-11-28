/*
 * XREFs of SHRegEnumUSValueA @ 0x180114750
 * Callers:
 *     <none>
 * Callees:
 *     RegEnumValueA @ 0x180002160 (RegEnumValueA.c)
 *     ?_PrivUpdateUSKeyComponent@@YAJPEAPEAUHKEY__@@0PEAGKH@Z @ 0x1800710AC (-_PrivUpdateUSKeyComponent@@YAJPEAPEAUHKEY__@@0PEAGKH@Z.c)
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
  DWORD v10; // r13d
  DWORD v11; // ebp
  LSTATUS result; // eax

  if ( enumRegFlags == SHREGENUM_BOTH )
    return 120;
  if ( !hUSkey || !*(_QWORD *)hUSkey && !*((_QWORD *)hUSkey + 2) || (enumRegFlags & 0xFFFFFFEE) != 0 )
    return 87;
  v10 = *pcchValueName;
  if ( pcbData )
    v11 = *pcbData;
  else
    v11 = 0;
  if ( (unsigned int)enumRegFlags <= SHREGENUM_HKCU )
  {
    result = _PrivUpdateUSKeyComponent(
               (HKEY *)hUSkey,
               (HKEY *)hUSkey + 1,
               (unsigned __int16 *)hUSkey + 16,
               *((_DWORD *)hUSkey + 136),
               0);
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
    result = _PrivUpdateUSKeyComponent(
               (HKEY *)hUSkey + 2,
               (HKEY *)hUSkey + 3,
               (unsigned __int16 *)hUSkey + 16,
               *((_DWORD *)hUSkey + 136),
               0);
    if ( !result )
    {
      *pcchValueName = v10;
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

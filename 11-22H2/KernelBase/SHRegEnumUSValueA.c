/*
 * XREFs of SHRegEnumUSValueA @ 0x18014E660
 * Callers:
 *     <none>
 * Callees:
 *     sub_180077A04 @ 0x180077A04 (sub_180077A04.c)
 *     RegEnumValueA @ 0x180077E00 (RegEnumValueA.c)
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
  const WCHAR *v12; // r12
  unsigned int *v13; // r15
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
  v12 = (const WCHAR *)((char *)hUSkey + 32);
  v13 = (unsigned int *)((char *)hUSkey + 544);
  if ( (unsigned int)enumRegFlags <= SHREGENUM_HKCU )
  {
    result = sub_180077A04((__int64 *)hUSkey, (HKEY *)hUSkey + 1, (const WCHAR *)hUSkey + 16, *v13, 0);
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
    result = sub_180077A04((__int64 *)hUSkey + 2, (HKEY *)hUSkey + 3, v12, *v13, 0);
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

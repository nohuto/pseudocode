/*
 * XREFs of SHRegQueryUSValueA @ 0x180057630
 * Callers:
 *     SHRegGetUSValueA @ 0x180056DC0 (SHRegGetUSValueA.c)
 * Callees:
 *     RegGetValueA @ 0x180057740 (RegGetValueA.c)
 *     sub_180077A04 @ 0x180077A04 (sub_180077A04.c)
 *     memmove @ 0x1800F32E3 (memmove.c)
 */

LSTATUS __stdcall SHRegQueryUSValueA(
        HUSKEY hUSKey,
        LPCSTR pszValue,
        DWORD *pdwType,
        void *pvData,
        DWORD *pcbData,
        BOOL fIgnoreHKCU,
        void *pvDefaultData,
        DWORD dwDefaultDataSize)
{
  DWORD v11; // ebp
  DWORD v12; // r12d
  HKEY *v13; // r15
  unsigned int *v14; // r13
  LSTATUS result; // eax

  if ( pcbData )
    v11 = *pcbData;
  else
    v11 = 0;
  if ( pdwType )
    v12 = *pdwType;
  else
    v12 = 0;
  if ( !hUSKey || (v13 = (HKEY *)((char *)hUSKey + 16), !*(_QWORD *)hUSKey) && !*v13 )
  {
    result = 87;
LABEL_20:
    if ( pvDefaultData && dwDefaultDataSize && pvData && v11 >= dwDefaultDataSize )
    {
      memmove(pvData, pvDefaultData, dwDefaultDataSize);
      if ( pcbData )
        *pcbData = dwDefaultDataSize;
      if ( pdwType )
        *pdwType = v12;
      return 0;
    }
    return result;
  }
  v14 = (unsigned int *)((char *)hUSKey + 544);
  if ( fIgnoreHKCU
    || (unsigned int)sub_180077A04(hUSKey, (char *)hUSKey + 8, (char *)hUSKey + 32, *v14, 0)
    || (result = RegGetValueA(*(HKEY *)hUSKey, 0LL, pszValue, 0xFFFFu, pdwType, pvData, pcbData)) != 0 )
  {
    result = sub_180077A04(v13, (char *)hUSKey + 24, (char *)hUSKey + 32, *v14, 0);
    if ( result )
      goto LABEL_20;
    if ( pcbData )
      *pcbData = v11;
    result = RegGetValueA(*v13, 0LL, pszValue, 0xFFFFu, pdwType, pvData, pcbData);
    if ( result )
      goto LABEL_20;
  }
  return result;
}

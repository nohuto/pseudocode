/*
 * XREFs of SHRegQueryUSValueW @ 0x18006AC80
 * Callers:
 *     SHRegGetUSValueW @ 0x18006AAC0 (SHRegGetUSValueW.c)
 * Callees:
 *     RegGetValueW @ 0x180046310 (RegGetValueW.c)
 *     ?_PrivUpdateUSKeyComponent@@YAJPEAPEAUHKEY__@@0PEAGKH@Z @ 0x1800710AC (-_PrivUpdateUSKeyComponent@@YAJPEAPEAUHKEY__@@0PEAGKH@Z.c)
 *     memmove_0 @ 0x1800C6063 (memmove_0.c)
 */

LSTATUS __stdcall SHRegQueryUSValueW(
        HUSKEY hUSKey,
        LPCWSTR pszValue,
        DWORD *pdwType,
        void *pvData,
        DWORD *pcbData,
        BOOL fIgnoreHKCU,
        void *pvDefaultData,
        DWORD dwDefaultDataSize)
{
  DWORD v11; // ebp
  DWORD v12; // r12d
  HKEY *v13; // r14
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
LABEL_15:
    if ( pvDefaultData && dwDefaultDataSize && pvData && v11 >= dwDefaultDataSize )
    {
      memmove_0(pvData, pvDefaultData, dwDefaultDataSize);
      if ( pcbData )
        *pcbData = dwDefaultDataSize;
      if ( pdwType )
        *pdwType = v12;
      return 0;
    }
    return result;
  }
  if ( fIgnoreHKCU
    || _PrivUpdateUSKeyComponent(
         (HKEY *)hUSKey,
         (HKEY *)hUSKey + 1,
         (unsigned __int16 *)hUSKey + 16,
         *((_DWORD *)hUSKey + 136),
         0)
    || (result = RegGetValueW(*(HKEY *)hUSKey, 0LL, pszValue, 0xFFFFu, pdwType, pvData, pcbData)) != 0 )
  {
    result = _PrivUpdateUSKeyComponent(
               v13,
               (HKEY *)hUSKey + 3,
               (unsigned __int16 *)hUSKey + 16,
               *((_DWORD *)hUSKey + 136),
               0);
    if ( result )
      goto LABEL_15;
    if ( pcbData )
      *pcbData = v11;
    result = RegGetValueW(*v13, 0LL, pszValue, 0xFFFFu, pdwType, pvData, pcbData);
    if ( result )
      goto LABEL_15;
  }
  return result;
}

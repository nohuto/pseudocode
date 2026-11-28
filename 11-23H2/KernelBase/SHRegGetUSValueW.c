/*
 * XREFs of SHRegGetUSValueW @ 0x180057130
 * Callers:
 *     SHRegGetBoolUSValueW @ 0x180056DA0 (SHRegGetBoolUSValueW.c)
 * Callees:
 *     SHRegOpenUSKeyW @ 0x180021190 (SHRegOpenUSKeyW.c)
 *     SHRegCloseUSKey @ 0x180057260 (SHRegCloseUSKey.c)
 *     SHRegQueryUSValueW @ 0x1800572F0 (SHRegQueryUSValueW.c)
 *     memmove_0 @ 0x1800EBC13 (memmove_0.c)
 */

LSTATUS __stdcall SHRegGetUSValueW(
        LPCWSTR pszSubKey,
        LPCWSTR pszValue,
        DWORD *pdwType,
        void *pvData,
        DWORD *pcbData,
        BOOL fIgnoreHKCU,
        void *pvDefaultData,
        DWORD dwDefaultDataSize)
{
  DWORD *v8; // rsi
  DWORD v11; // r15d
  DWORD v12; // r14d
  LSTATUS v13; // eax
  size_t v14; // rdi
  LSTATUS USValueW; // ebp
  void *v16; // r13

  v8 = pcbData;
  if ( pcbData )
    v11 = *pcbData;
  else
    v11 = 0;
  if ( pdwType )
    v12 = *pdwType;
  else
    v12 = 0;
  v13 = SHRegOpenUSKeyW(pszSubKey, 1u, 0LL, (PHUSKEY)&pcbData, fIgnoreHKCU);
  v14 = dwDefaultDataSize;
  USValueW = v13;
  v16 = pvDefaultData;
  if ( v13
    || (USValueW = SHRegQueryUSValueW(
                     pcbData,
                     pszValue,
                     pdwType,
                     pvData,
                     v8,
                     fIgnoreHKCU,
                     pvDefaultData,
                     dwDefaultDataSize),
        SHRegCloseUSKey(pcbData),
        USValueW) )
  {
    if ( v16 && (_DWORD)v14 && pvData && v11 >= (unsigned int)v14 )
    {
      memmove_0(pvData, v16, v14);
      if ( v8 )
        *v8 = v14;
      if ( pdwType )
        *pdwType = v12;
      return 0;
    }
  }
  return USValueW;
}

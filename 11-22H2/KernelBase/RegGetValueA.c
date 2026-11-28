/*
 * XREFs of RegGetValueA @ 0x180057740
 * Callers:
 *     SHRegQueryUSValueA @ 0x180057630 (SHRegQueryUSValueA.c)
 *     sub_1800E0BD8 @ 0x1800E0BD8 (sub_1800E0BD8.c)
 *     sub_1800E5538 @ 0x1800E5538 (sub_1800E5538.c)
 *     SHRegWriteUSValueA @ 0x18014EA40 (SHRegWriteUSValueA.c)
 * Callees:
 *     RegOpenKeyExInternalA @ 0x18002C150 (RegOpenKeyExInternalA.c)
 *     RegCloseKey @ 0x180032040 (RegCloseKey.c)
 *     sub_180057870 @ 0x180057870 (sub_180057870.c)
 *     sub_1800578B4 @ 0x1800578B4 (sub_1800578B4.c)
 *     memset @ 0x1800F32EF (memset.c)
 */

LSTATUS __stdcall RegGetValueA(
        HKEY hkey,
        LPCSTR lpSubKey,
        LPCSTR lpValue,
        DWORD dwFlags,
        LPDWORD pdwType,
        PVOID pvData,
        LPDWORD pcbData)
{
  PVOID v7; // r14
  LPDWORD v9; // rsi
  DWORD v12; // ebp
  HKEY v13; // rcx
  LSTATUS v14; // ebx
  unsigned int v16; // r9d

  v7 = pvData;
  v9 = pcbData;
  if ( pvData && pcbData )
    v12 = *pcbData;
  else
    v12 = 0;
  v14 = sub_180057870(hkey, dwFlags, pvData, pcbData);
  if ( !v14 )
  {
    if ( !lpSubKey || !*lpSubKey )
    {
      v14 = sub_1800578B4(v13, lpValue, dwFlags, pdwType, v7, v9);
      goto LABEL_7;
    }
    v16 = 1;
    if ( (dwFlags & 0x10000) != 0 )
    {
      v16 = 257;
    }
    else if ( (dwFlags & 0x20000) != 0 )
    {
      v16 = 513;
    }
    v14 = RegOpenKeyExInternalA(v13, lpSubKey, 0, v16, &pvData, 0LL);
    if ( !v14 )
    {
      v14 = sub_1800578B4(pvData, lpValue, dwFlags, pdwType, v7, v9);
      RegCloseKey((HKEY)pvData);
LABEL_7:
      if ( !v14 )
        return v14;
    }
  }
  if ( (dwFlags & 0x20000000) != 0 && v12 )
    memset(v7, 0, v12);
  return v14;
}

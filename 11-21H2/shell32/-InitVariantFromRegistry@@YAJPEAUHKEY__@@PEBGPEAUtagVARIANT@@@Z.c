/*
 * XREFs of ?InitVariantFromRegistry@@YAJPEAUHKEY__@@PEBGPEAUtagVARIANT@@@Z @ 0x18042AA14
 * Callers:
 *     ?_GetExtPropVariantFromCachedName@CControlPanelFolder@@AEAAJHAEBU_tagpropertykey@@PEAGHPEAUtagVARIANT@@@Z @ 0x18042B828 (-_GetExtPropVariantFromCachedName@CControlPanelFolder@@AEAAJHAEBU_tagpropertykey@@PEAGHPEAUtagVA.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 */

__int64 __fastcall InitVariantFromRegistry(HKEY hkey, LPCWSTR pszValue, struct tagVARIANT *a3)
{
  LSTATUS ValueW; // eax
  signed int v7; // ebx
  LSTATUS v8; // eax
  VARTYPE v9; // ax
  DWORD v10; // edx
  BSTR v11; // rax
  DWORD pcbData; // [rsp+40h] [rbp-38h] BYREF
  DWORD v14; // [rsp+44h] [rbp-34h] BYREF
  LONG pvData; // [rsp+48h] [rbp-30h] BYREF

  pcbData = 4;
  *(_OWORD *)&a3->vt = 0LL;
  a3->pRecInfo = 0LL;
  ValueW = SHRegGetValueW(hkey, 0LL, pszValue, 0xFFFF, &v14, &pvData, &pcbData);
  v7 = ValueW;
  if ( ValueW > 0 )
    v7 = (unsigned __int16)ValueW | 0x80070000;
  if ( (int)(v7 + 0x80000000) < 0 || v7 == -2147024662 )
  {
    if ( !v14 )
      return (unsigned int)-2147467263;
    if ( v14 <= 2 )
    {
      v10 = pcbData;
      if ( pcbData <= 0x208 )
        v10 = 520;
      pcbData = v10;
      v11 = SysAllocStringByteLen(0LL, v10);
      a3->llVal = (LONGLONG)v11;
      if ( !v11 )
        return (unsigned int)-2147024882;
      v7 = SHLoadRegUIStringW(hkey, pszValue, v11, pcbData >> 1);
      if ( v7 < 0 )
      {
        SysFreeString(a3->bstrVal);
        a3->llVal = 0LL;
        return (unsigned int)v7;
      }
      v9 = 8;
      goto LABEL_14;
    }
    if ( v14 == 4 )
    {
      a3->lVal = pvData;
      v9 = 19;
      goto LABEL_14;
    }
    if ( v14 != 11 )
      return (unsigned int)-2147467263;
    v8 = SHRegGetValueW(hkey, 0LL, pszValue, 72, 0LL, &a3->decVal.8, &pcbData);
    v7 = v8;
    if ( v8 > 0 )
      v7 = (unsigned __int16)v8 | 0x80070000;
    if ( v7 >= 0 )
    {
      v9 = 21;
LABEL_14:
      a3->vt = v9;
    }
  }
  return (unsigned int)v7;
}

/*
 * XREFs of VariantChangeTypeForRead @ 0x18061AB98
 * Callers:
 *     ?Read@CBackPropSheetPage@@UEAAJPEBGPEAUtagVARIANT@@PEAUIErrorLog@@@Z @ 0x180618410 (-Read@CBackPropSheetPage@@UEAAJPEBGPEAUtagVARIANT@@PEAUIErrorLog@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 */

__int64 __fastcall VariantChangeTypeForRead(VARIANTARG *pvargDest, VARTYPE a2)
{
  unsigned int v3; // ebx
  const VARIANTARG *p_pszString; // r14
  IRecordInfo *pRecInfo; // xmm0_8
  __int16 v7; // ax
  const WCHAR *v8; // rcx
  __int16 v9; // ax
  const WCHAR *bstrVal; // rcx
  VARIANTARG pszString; // [rsp+20h] [rbp-40h] BYREF
  __int16 v13; // [rsp+38h] [rbp-28h] BYREF
  int piRet[4]; // [rsp+40h] [rbp-20h] BYREF

  v3 = 0;
  if ( pvargDest->vt != a2 && a2 )
  {
    p_pszString = &pszString;
    pRecInfo = pvargDest->pRecInfo;
    v7 = _mm_cvtsi128_si32(*(__m128i *)&pvargDest->vt);
    *(_OWORD *)&pszString.vt = *(_OWORD *)&pvargDest->vt;
    pszString.pRecInfo = pRecInfo;
    if ( v7 == 8 )
    {
      switch ( a2 )
      {
        case 2u:
        case 3u:
        case 0x10u:
          goto LABEL_16;
        case 0x11u:
        case 0x12u:
        case 0x13u:
          goto LABEL_12;
        case 0x16u:
LABEL_16:
          bstrVal = &pszStart;
          if ( pszString.llVal )
            bstrVal = pszString.bstrVal;
          if ( !StrToIntExW(bstrVal, 1, piRet) )
            break;
          v9 = 22;
LABEL_20:
          p_pszString = (const VARIANTARG *)&v13;
          v13 = v9;
          break;
        case 0x17u:
LABEL_12:
          v8 = &pszStart;
          if ( pszString.llVal )
            v8 = pszString.bstrVal;
          if ( !StrToIntExW(v8, 1, piRet) )
            break;
          v9 = 23;
          goto LABEL_20;
      }
    }
    *(_OWORD *)&pvargDest->vt = 0LL;
    pvargDest->pRecInfo = 0LL;
    v3 = VariantChangeType(pvargDest, p_pszString, 0, a2);
    VariantClear(&pszString);
  }
  return v3;
}

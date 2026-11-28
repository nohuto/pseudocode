/*
 * XREFs of ?WritePropVariantForNamedEntity@@YAJAEBUtagPROPVARIANT@@PEBG1PEAG_KPEAPEAGPEA_K@Z @ 0x180256C48
 * Callers:
 *     ?CreateConditionRange@@YAJAEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@AEBUtagPROPVARIANT@@12PEBG3PEAPEAUICondition@@@Z @ 0x180254730 (-CreateConditionRange@@YAJAEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@AEBUtagPROPVARIANT@@12P.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ?StringCchPrintfExW@@YAJPEAG_KPEAPEAGPEA_KKPEBGZZ @ 0x180256A48 (-StringCchPrintfExW@@YAJPEAG_KPEAPEAGPEA_KKPEBGZZ.c)
 */

int __fastcall WritePropVariantForNamedEntity(
        PROPVARIANT *propvarIn,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        unsigned __int16 *a4,
        size_t cchDest,
        unsigned __int16 **a6,
        unsigned __int64 *a7)
{
  unsigned __int64 v7; // rdi
  unsigned __int16 *v8; // rbx
  unsigned int vt; // ecx
  unsigned int v13; // ecx
  unsigned int v14; // ecx
  unsigned int v15; // ecx
  unsigned int v16; // ecx
  int result; // eax
  const wchar_t *v18; // rax
  unsigned int v19; // ecx
  unsigned int v20; // ecx
  unsigned int v21; // ecx
  unsigned int v22; // ecx
  unsigned __int16 *v23; // [rsp+50h] [rbp-28h] BYREF
  unsigned __int64 v24; // [rsp+58h] [rbp-20h] BYREF
  LONGLONG pllRet; // [rsp+60h] [rbp-18h] BYREF

  v7 = cchDest;
  v8 = a4;
  v23 = a4;
  v24 = cchDest;
  if ( cchDest )
  {
    vt = propvarIn->vt;
    if ( vt > 0x11 )
    {
      v19 = vt - 18;
      if ( v19 )
      {
        v20 = v19 - 1;
        if ( v20 )
        {
          v21 = v20 - 1;
          if ( !v21 )
            goto LABEL_9;
          v22 = v21 - 1;
          if ( v22 )
          {
            if ( v22 == 10 )
            {
              result = StringCchPrintfExW(v8, cchDest, &v23, &v24, 0, L"%s", propvarIn->hVal.QuadPart);
              goto LABEL_25;
            }
            goto LABEL_20;
          }
        }
      }
    }
    else if ( vt != 17 )
    {
      v13 = vt - 2;
      if ( !v13 )
        goto LABEL_9;
      v14 = v13 - 1;
      if ( !v14 )
        goto LABEL_9;
      v15 = v14 - 2;
      if ( !v15 )
      {
        result = StringCchPrintfExW(v8, cchDest, &v23, &v24, 0, L"%s%g%s", a2, propvarIn->hVal.QuadPart, a3);
        goto LABEL_25;
      }
      v16 = v15 - 6;
      if ( !v16 )
      {
        v18 = L"TRUE";
        if ( !propvarIn->iVal )
          v18 = L"FALSE";
        result = StringCchPrintfExW(v8, cchDest, &v23, &v24, 0, L"%s%s", a2, v18);
        goto LABEL_25;
      }
      if ( v16 == 5 )
      {
LABEL_9:
        result = PropVariantToInt64(propvarIn, &pllRet);
        if ( result < 0 )
          goto LABEL_21;
        result = StringCchPrintfExW(v8, cchDest, &v23, &v24, 0, L"%s%I64d%s", a2, pllRet, a3);
LABEL_25:
        if ( result >= 0 )
        {
          v8 = v23;
          v7 = v24;
          goto LABEL_28;
        }
LABEL_21:
        *v8 = 0;
        goto LABEL_28;
      }
LABEL_20:
      result = -2147467259;
      goto LABEL_21;
    }
    result = PropVariantToUInt64(propvarIn, (ULONGLONG *)&pllRet);
    if ( result < 0 )
      goto LABEL_21;
    result = StringCchPrintfExW(v8, cchDest, &v23, &v24, 0, L"%s%I64u%s", a2, pllRet, a3);
    goto LABEL_25;
  }
  result = -2147024774;
LABEL_28:
  if ( a6 )
    *a6 = v8;
  if ( a7 )
    *a7 = v7;
  return result;
}

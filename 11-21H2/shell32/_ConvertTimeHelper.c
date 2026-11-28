/*
 * XREFs of _ConvertTimeHelper @ 0x1801F809C
 * Callers:
 *     ?_GetPropVariant@CCalendarControl@@AEAAJPEAUtagPROPVARIANT@@@Z @ 0x1801F6654 (-_GetPropVariant@CCalendarControl@@AEAAJPEAUtagPROPVARIANT@@@Z.c)
 *     ?_WriteUnresolvedDateTime@@YAJAEBUtagPROPVARIANT@@HPEAGK@Z @ 0x1801F7064 (-_WriteUnresolvedDateTime@@YAJAEBUtagPROPVARIANT@@HPEAGK@Z.c)
 *     ?v_SetValue@CCalendarControl@@EEAAJPEAUIUnknown@@@Z @ 0x1801F7D00 (-v_SetValue@CCalendarControl@@EEAAJPEAUIUnknown@@@Z.c)
 *     InitPropVariantFromFileTimeEx @ 0x1801F7FA8 (InitPropVariantFromFileTimeEx.c)
 *     InitPropVariantFromSystemTimeEx @ 0x1801F8020 (InitPropVariantFromSystemTimeEx.c)
 *     FileTimeToVariantTime @ 0x18020CDA0 (FileTimeToVariantTime.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ?_ClearTime@@YAXPEAXW4SHTIME_FLAGS@@@Z @ 0x1801F5C18 (-_ClearTime@@YAXPEAXW4SHTIME_FLAGS@@@Z.c)
 *     ?_ConvertFromSystemTime@@YAJPEBU_SYSTEMTIME@@PEAXW4SHTIME_FLAGS@@@Z @ 0x1801F5C5C (-_ConvertFromSystemTime@@YAJPEBU_SYSTEMTIME@@PEAXW4SHTIME_FLAGS@@@Z.c)
 *     ?_ConvertTimeZone@@YAJPEAU_SYSTEMTIME@@W4SHTIME_FLAGS@@1@Z @ 0x1801F5CCC (-_ConvertTimeZone@@YAJPEAU_SYSTEMTIME@@W4SHTIME_FLAGS@@1@Z.c)
 *     ?_ConvertToSystemTime@@YAJPEBXW4SHTIME_FLAGS@@PEAU_SYSTEMTIME@@@Z @ 0x1801F5DAC (-_ConvertToSystemTime@@YAJPEBXW4SHTIME_FLAGS@@PEAU_SYSTEMTIME@@@Z.c)
 */

__int64 __fastcall ConvertTimeHelper(const FILETIME *a1, int a2, _FILETIME *a3, int a4)
{
  unsigned int v4; // r10d
  __int16 v5; // di
  __int16 v7; // si
  _SYSTEMTIME v9; // [rsp+20h] [rbp-28h] BYREF

  v4 = 0;
  v5 = a4;
  v7 = a2;
  if ( a2 == a4 )
  {
    switch ( (unsigned __int8)a2 )
    {
      case 1u:
        goto LABEL_5;
      case 2u:
        *(_OWORD *)&a3->dwLowDateTime = *(_OWORD *)&a1->dwLowDateTime;
        return v4;
      case 3u:
LABEL_5:
        *a3 = *a1;
        return v4;
    }
LABEL_10:
    _ClearTime((__int64)a3, v5);
    return v4;
  }
  v9 = 0LL;
  if ( (int)_ConvertToSystemTime(a1, a2, &v9) < 0 )
    goto LABEL_10;
  if ( (int)_ConvertTimeZone(&v9, v7, v5) < 0 )
    goto LABEL_10;
  v4 = _ConvertFromSystemTime(&v9, a3, v5);
  if ( (v4 & 0x80000000) != 0 )
    goto LABEL_10;
  return v4;
}

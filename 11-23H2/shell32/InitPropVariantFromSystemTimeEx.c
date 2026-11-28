/*
 * XREFs of InitPropVariantFromSystemTimeEx @ 0x180259310
 * Callers:
 *     ?GetDefaultPropValue@@YAJAEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x1801ADC92 (-GetDefaultPropValue@@YAJAEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z.c)
 *     ?_GetPropVariant@CCalendarControl@@AEAAJPEAUtagPROPVARIANT@@@Z @ 0x18025793C (-_GetPropVariant@CCalendarControl@@AEAAJPEAUtagPROPVARIANT@@@Z.c)
 *     ?_GetPropVariantRange@CCalendarControl@@AEAAJPEAUtagPROPVARIANT@@0PEAH@Z @ 0x180257A20 (-_GetPropVariantRange@CCalendarControl@@AEAAJPEAUtagPROPVARIANT@@0PEAH@Z.c)
 * Callees:
 *     _ConvertTimeHelper @ 0x18025938C (_ConvertTimeHelper.c)
 */

__int64 __fastcall InitPropVariantFromSystemTimeEx(__int64 a1, __int16 a2, __int16 a3, __int16 *a4)
{
  __int64 result; // rax
  __int16 v6; // cx

  if ( (unsigned __int8)a3 == 1 )
  {
    result = ConvertTimeHelper(a1, a2 & 0xFF00 | 2u, a4 + 4, a3 & 0xFF00 | 1u);
    if ( (int)result < 0 )
      return result;
    v6 = 64;
    goto LABEL_8;
  }
  if ( (unsigned __int8)a3 != 3 )
    return 2147942487LL;
  result = ConvertTimeHelper(a1, a2 & 0xFF00 | 2u, a4 + 4, a3 & 0xFF00 | 3u);
  if ( (int)result >= 0 )
  {
    v6 = 7;
LABEL_8:
    *a4 = v6;
  }
  return result;
}

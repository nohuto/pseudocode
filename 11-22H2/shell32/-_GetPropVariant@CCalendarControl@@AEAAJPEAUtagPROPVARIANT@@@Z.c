/*
 * XREFs of ?_GetPropVariant@CCalendarControl@@AEAAJPEAUtagPROPVARIANT@@@Z @ 0x1802579AC
 * Callers:
 *     ?_GetPropertyValue@CCalendarControl@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180257B2C (-_GetPropertyValue@CCalendarControl@@AEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?v_GetValue@CCalendarControl@@EEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180258C90 (-v_GetValue@CCalendarControl@@EEAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ?CmpDate@@YAHPEBU_SYSTEMTIME@@0@Z @ 0x18025475C (-CmpDate@@YAHPEBU_SYSTEMTIME@@0@Z.c)
 *     ?_GetDates@CCalendarControl@@AEAAJPEAU_SYSTEMTIME@@0PEAH@Z @ 0x180257808 (-_GetDates@CCalendarControl@@AEAAJPEAU_SYSTEMTIME@@0PEAH@Z.c)
 *     InitPropVariantFromSystemTimeEx @ 0x180259380 (InitPropVariantFromSystemTimeEx.c)
 *     _ConvertTimeHelper @ 0x1802593FC (_ConvertTimeHelper.c)
 */

__int64 __fastcall CCalendarControl::_GetPropVariant(CCalendarControl *this, struct tagPROPVARIANT *a2)
{
  unsigned int v3; // ebx
  struct _SYSTEMTIME v6; // [rsp+20h] [rbp-48h] BYREF
  struct _SYSTEMTIME v7; // [rsp+30h] [rbp-38h] BYREF
  FILETIME prgft; // [rsp+40h] [rbp-28h] BYREF
  _BYTE v9[8]; // [rsp+48h] [rbp-20h] BYREF

  *(_OWORD *)&a2->vt = 0LL;
  a2->bstrblobVal.pData = 0LL;
  v3 = 1;
  if ( (int)CCalendarControl::_GetDates(this, &v6, &v7, 0LL) >= 0 )
  {
    if ( !(unsigned int)CmpDate(&v6, &v7) )
      return (unsigned int)InitPropVariantFromSystemTimeEx(&v6, 512LL, 257LL, a2);
    if ( (int)ConvertTimeHelper(&v6, 514LL, &prgft, 257LL) >= 0 && (int)ConvertTimeHelper(&v7, 514LL, v9, 257LL) >= 0 )
      return (unsigned int)InitPropVariantFromFileTimeVector(&prgft, 2u, a2);
  }
  return v3;
}

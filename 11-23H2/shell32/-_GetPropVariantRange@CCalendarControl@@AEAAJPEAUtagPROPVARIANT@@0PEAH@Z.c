/*
 * XREFs of ?_GetPropVariantRange@CCalendarControl@@AEAAJPEAUtagPROPVARIANT@@0PEAH@Z @ 0x180257A20
 * Callers:
 *     ?v_GetValue@CCalendarControl@@EEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180258C20 (-v_GetValue@CCalendarControl@@EEAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ?_GetDates@CCalendarControl@@AEAAJPEAU_SYSTEMTIME@@0PEAH@Z @ 0x180257798 (-_GetDates@CCalendarControl@@AEAAJPEAU_SYSTEMTIME@@0PEAH@Z.c)
 *     InitPropVariantFromSystemTimeEx @ 0x180259310 (InitPropVariantFromSystemTimeEx.c)
 */

__int64 __fastcall CCalendarControl::_GetPropVariantRange(
        CCalendarControl *this,
        struct tagPROPVARIANT *a2,
        struct tagPROPVARIANT *a3,
        int *a4)
{
  int Dates; // ebx
  struct _SYSTEMTIME v8; // [rsp+20h] [rbp-48h] BYREF
  struct _SYSTEMTIME v9; // [rsp+30h] [rbp-38h] BYREF

  Dates = CCalendarControl::_GetDates(this, &v8, &v9, a4);
  if ( Dates >= 0 )
  {
    Dates = InitPropVariantFromSystemTimeEx(&v8, 512LL, 257LL, a2);
    if ( Dates >= 0 )
    {
      Dates = InitPropVariantFromSystemTimeEx(&v9, 512LL, 257LL, a3);
      if ( Dates < 0 )
        PropVariantClear(a2);
    }
  }
  return (unsigned int)Dates;
}

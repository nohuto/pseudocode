/*
 * XREFs of ?_GetPropVariantRange@CCalendarControl@@AEAAJPEAUtagPROPVARIANT@@0PEAH@Z
 * Callers:
 *     ?v_GetValue@CCalendarControl@@EEAAJAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ?_GetDates@CCalendarControl@@AEAAJPEAU_SYSTEMTIME@@0PEAH@Z
 *     __security_check_cookie
 *     InitPropVariantFromSystemTimeEx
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
    Dates = InitPropVariantFromSystemTimeEx((const FILETIME *)&v8, 512, 257, (__int64)a2);
    if ( Dates >= 0 )
    {
      Dates = InitPropVariantFromSystemTimeEx((const FILETIME *)&v9, 512, 257, (__int64)a3);
      if ( Dates < 0 )
      {
        PropVariantClear(a2);
      }
    }
  }
  return (unsigned int)Dates;
}

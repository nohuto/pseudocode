/*
 * XREFs of ?_GetPropVariant@CCalendarControl@@AEAAJPEAUtagPROPVARIANT@@@Z
 * Callers:
 *     ?_GetPropertyValue@CCalendarControl@@AEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?v_GetValue@CCalendarControl@@EEAAJAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ?_GetDates@CCalendarControl@@AEAAJPEAU_SYSTEMTIME@@0PEAH@Z
 *     ?CmpDate@@YAHPEBU_SYSTEMTIME@@0@Z
 *     __security_check_cookie
 *     _ConvertTimeHelper
 *     InitPropVariantFromSystemTimeEx
 */

__int64 __fastcall CCalendarControl::_GetPropVariant(CCalendarControl *this, struct tagPROPVARIANT *a2)
{
  unsigned int v3; // ebx
  struct _SYSTEMTIME v6; // [rsp+20h] [rbp-48h] BYREF
  struct _SYSTEMTIME v7; // [rsp+30h] [rbp-38h] BYREF
  FILETIME prgft; // [rsp+40h] [rbp-28h] BYREF
  _FILETIME v9; // [rsp+48h] [rbp-20h] BYREF

  *(_OWORD *)&a2->vt = 0LL;
  a2->bstrblobVal.pData = 0LL;
  v3 = 1;
  if ( (int)CCalendarControl::_GetDates(this, &v6, &v7, 0LL) >= 0 )
  {
    if ( !(unsigned int)CmpDate(&v6, &v7) )
    {
      return (unsigned int)InitPropVariantFromSystemTimeEx((const FILETIME *)&v6, 512, 257, (__int64)a2);
    }
    if ( (int)ConvertTimeHelper((const FILETIME *)&v6, 514, &prgft, 257) >= 0
      && (int)ConvertTimeHelper((const FILETIME *)&v7, 514, &v9, 257) >= 0 )
    {
      return (unsigned int)InitPropVariantFromFileTimeVector(&prgft, 2u, a2);
    }
  }
  return v3;
}

/*
 * XREFs of ?GetDefaultPropValue@@YAJAEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x1801ADC92
 * Callers:
 *     ?AddDefaultProperties@@YAJPEAU_tagpropertykey@@IPEAUIPropertyStore@@PEAUIPropertyChangeArray@@@Z @ 0x1801ADAE2 (-AddDefaultProperties@@YAJPEAU_tagpropertykey@@IPEAUIPropertyStore@@PEAUIPropertyChangeArray@@@Z.c)
 * Callees:
 *     IsEqualGUID @ 0x1800A1250 (IsEqualGUID.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ?InitPropVariantFromCurrentUser@@YAJPEAUtagPROPVARIANT@@@Z @ 0x1801ADD58 (-InitPropVariantFromCurrentUser@@YAJPEAUtagPROPVARIANT@@@Z.c)
 *     InitPropVariantFromSystemTimeEx @ 0x180259310 (InitPropVariantFromSystemTimeEx.c)
 */

__int64 __fastcall GetDefaultPropValue(GUID *rguid1, PROPVARIANT *ppropvar)
{
  GUID *v3; // r9
  unsigned int v4; // r8d
  _SYSTEMTIME SystemTime; // [rsp+20h] [rbp-28h] BYREF

  *(_OWORD *)&ppropvar->vt = 0LL;
  ppropvar->bstrblobVal.pData = 0LL;
  v3 = rguid1;
  v4 = 1;
  if ( rguid1[1].Data1 == 4 )
  {
    if ( IsEqualGUID(rguid1, &PKEY_Author.fmtid) )
      return (unsigned int)InitPropVariantFromCurrentUser(ppropvar);
  }
  else if ( rguid1[1].Data1 == 12 && IsEqualGUID(rguid1, &PKEY_Document_DateCreated.fmtid)
         || v3[1].Data1 == 36867 && IsEqualGUID(v3, &PKEY_Photo_DateTaken.fmtid) )
  {
    GetSystemTime(&SystemTime);
    return (unsigned int)InitPropVariantFromSystemTimeEx(&SystemTime, 256LL, 257LL, ppropvar);
  }
  return v4;
}

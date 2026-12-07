/*
 * XREFs of ?GetDefaultPropValue@@YAJAEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z
 * Callers:
 *     ?AddDefaultProperties@@YAJPEAU_tagpropertykey@@IPEAUIPropertyStore@@PEAUIPropertyChangeArray@@@Z
 * Callees:
 *     ?InitPropVariantFromCurrentUser@@YAJPEAUtagPROPVARIANT@@@Z
 *     __security_check_cookie
 *     InitPropVariantFromSystemTimeEx
 *     IsEqualGUID
 */

__int64 __fastcall GetDefaultPropValue(struct _tagpropertykey *a1, struct tagPROPVARIANT *a2)
{
  struct _tagpropertykey *v3; // r9
  unsigned int v4; // r8d
  _SYSTEMTIME SystemTime; // [rsp+20h] [rbp-28h] BYREF

  *(_OWORD *)&a2->vt = 0LL;
  a2->bstrblobVal.pData = 0LL;
  v3 = a1;
  v4 = 1;
  if ( a1->pid == 4 )
  {
    if ( IsEqualGUID(a1, &PKEY_Author) )
    {
      return (unsigned int)InitPropVariantFromCurrentUser(a2);
    }
  }
  else if ( a1->pid == 12 && IsEqualGUID(a1, &PKEY_Document_DateCreated)
         || v3->pid == 36867 && IsEqualGUID(v3, &PKEY_Photo_DateTaken) )
  {
    GetSystemTime(&SystemTime);
    return (unsigned int)InitPropVariantFromSystemTimeEx((const FILETIME *)&SystemTime, 256, 257, (__int64)a2);
  }
  return v4;
}

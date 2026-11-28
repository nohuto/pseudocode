/*
 * XREFs of ?GetDefaultPropValue@@YAJAEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x1802E3C80
 * Callers:
 *     ?AddDefaultProperties@@YAJPEAU_tagpropertykey@@IPEAUIPropertyStore@@PEAUIPropertyChangeArray@@@Z @ 0x1802E3AA0 (-AddDefaultProperties@@YAJPEAU_tagpropertykey@@IPEAUIPropertyStore@@PEAUIPropertyChangeArray@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     InitPropVariantFromSystemTimeEx @ 0x1801F8020 (InitPropVariantFromSystemTimeEx.c)
 *     ?InitPropVariantFromCurrentUser@@YAJPEAUtagPROPVARIANT@@@Z @ 0x1802E3EB8 (-InitPropVariantFromCurrentUser@@YAJPEAUtagPROPVARIANT@@@Z.c)
 */

__int64 __fastcall GetDefaultPropValue(const struct _tagpropertykey *a1, struct tagPROPVARIANT *a2)
{
  unsigned int v3; // edx
  __int64 v4; // rax
  __int64 v6; // rax
  _SYSTEMTIME SystemTime; // [rsp+20h] [rbp-28h] BYREF

  *(_OWORD *)&a2->vt = 0LL;
  a2->bstrblobVal.pData = 0LL;
  v3 = 1;
  if ( a1->pid == 4 )
  {
    v4 = *(_QWORD *)&a1->fmtid.Data1 - *(_QWORD *)&PKEY_Author.fmtid.Data1;
    if ( *(_QWORD *)&a1->fmtid.Data1 == *(_QWORD *)&PKEY_Author.fmtid.Data1 )
      v4 = *(_QWORD *)a1->fmtid.Data4 - *(_QWORD *)PKEY_Author.fmtid.Data4;
    if ( !v4 )
      return (unsigned int)InitPropVariantFromCurrentUser(a2);
  }
  else
  {
    if ( a1->pid == 12 )
    {
      v6 = *(_QWORD *)&a1->fmtid.Data1 - *(_QWORD *)&PKEY_Document_DateCreated.fmtid.Data1;
      if ( *(_QWORD *)&a1->fmtid.Data1 == *(_QWORD *)&PKEY_Document_DateCreated.fmtid.Data1 )
        v6 = *(_QWORD *)a1->fmtid.Data4 - *(_QWORD *)PKEY_Document_DateCreated.fmtid.Data4;
    }
    else
    {
      if ( a1->pid != 36867 )
        return v3;
      v6 = *(_QWORD *)&a1->fmtid.Data1 - *(_QWORD *)&PKEY_Photo_DateTaken.fmtid.Data1;
      if ( *(_QWORD *)&a1->fmtid.Data1 == *(_QWORD *)&PKEY_Photo_DateTaken.fmtid.Data1 )
        v6 = *(_QWORD *)a1->fmtid.Data4 - *(_QWORD *)PKEY_Photo_DateTaken.fmtid.Data4;
    }
    if ( !v6 )
    {
      GetSystemTime(&SystemTime);
      return (unsigned int)InitPropVariantFromSystemTimeEx((__int64)&SystemTime, 256, 257, (__int16 *)a2);
    }
  }
  return v3;
}

/*
 * XREFs of ?v_GetValue@CHyperlinkPropertyControl@@EEAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?CreatePropertyValue@@YAJAEBUtagPROPVARIANT@@AEBU_tagpropertykey@@AEBU_GUID@@PEAPEAX@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     IsEqualGUID
 */

__int64 __fastcall CHyperlinkPropertyControl::v_GetValue(LARGE_INTEGER *this, struct _GUID *a2, void **a3)
{
  unsigned int v6; // r8d
  LARGE_INTEGER v7; // rcx
  LARGE_INTEGER v8; // rax
  PROPVARIANT pvarSrc; // [rsp+20h] [rbp-58h] BYREF
  struct _tagpropertykey v11; // [rsp+38h] [rbp-40h] BYREF

  *a3 = 0LL;
  if ( IsEqualGUID(a2, &IID_IPropertyValue) )
  {
    v7 = this[11];
    memset(&v11, 0, sizeof(v11));
    if ( v7.QuadPart )
    {
      (*(void (__fastcall **)(LARGE_INTEGER, struct _tagpropertykey *))(*(_QWORD *)v7.QuadPart + 24LL))(v7, &v11);
    }
    v8 = this[43];
    memset(&pvarSrc, 0, sizeof(pvarSrc));
    if ( v8.QuadPart )
    {
      pvarSrc.vt = 31;
    }
    pvarSrc.hVal = v8;
    return (unsigned int)CreatePropertyValue(&pvarSrc, &v11, a2, a3);
  }
  return v6;
}

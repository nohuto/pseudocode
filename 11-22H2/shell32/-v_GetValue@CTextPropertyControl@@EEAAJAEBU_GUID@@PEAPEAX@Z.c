/*
 * XREFs of ?v_GetValue@CTextPropertyControl@@EEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803E7980
 * Callers:
 *     <none>
 * Callees:
 *     IsEqualGUID @ 0x18007D000 (IsEqualGUID.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?CreatePropertyValue@@YAJAEBUtagPROPVARIANT@@AEBU_tagpropertykey@@AEBU_GUID@@PEAPEAX@Z @ 0x180254B84 (-CreatePropertyValue@@YAJAEBUtagPROPVARIANT@@AEBU_tagpropertykey@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?v_Commit@CTextPropertyControl@@EEAAXXZ @ 0x1803E68D0 (-v_Commit@CTextPropertyControl@@EEAAXXZ.c)
 */

__int64 __fastcall CTextPropertyControl::v_GetValue(CTextPropertyControl *this, const struct _GUID *a2, void **a3)
{
  unsigned int v6; // r8d
  __int64 v7; // rcx
  struct _tagpropertykey v9; // [rsp+20h] [rbp-38h] BYREF

  CTextPropertyControl::v_Commit(this);
  *a3 = 0LL;
  if ( IsEqualGUID(a2, &IID_IPropertyValue) )
  {
    v7 = *((_QWORD *)this + 11);
    memset(&v9, 0, sizeof(v9));
    if ( v7 )
      (*(void (__fastcall **)(__int64, struct _tagpropertykey *))(*(_QWORD *)v7 + 24LL))(v7, &v9);
    return (unsigned int)CreatePropertyValue((PROPVARIANT *)((char *)this + 328), &v9, a2, a3);
  }
  return v6;
}

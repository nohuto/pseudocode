/*
 * XREFs of ?v_GetValue@CTextPropertyControl@@EEAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?CreatePropertyValue@@YAJAEBUtagPROPVARIANT@@AEBU_tagpropertykey@@AEBU_GUID@@PEAPEAX@Z
 *     ?v_Commit@CTextPropertyControl@@EEAAXXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     IsEqualGUID
 */

__int64 __fastcall CTextPropertyControl::v_GetValue(CTextPropertyControl *this, struct _GUID *a2, void **a3)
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
    {
      (*(void (__fastcall **)(__int64, struct _tagpropertykey *))(*(_QWORD *)v7 + 24LL))(v7, &v9);
    }
    return (unsigned int)CreatePropertyValue((PROPVARIANT *)((char *)this + 328), &v9, a2, a3);
  }
  return v6;
}

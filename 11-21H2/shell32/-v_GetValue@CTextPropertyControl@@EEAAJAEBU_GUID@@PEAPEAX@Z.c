/*
 * XREFs of ?v_GetValue@CTextPropertyControl@@EEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180360E20
 * Callers:
 *     <none>
 * Callees:
 *     ?CreatePropertyValue@@YAJAEBUtagPROPVARIANT@@AEBU_tagpropertykey@@AEBU_GUID@@PEAPEAX@Z @ 0x18004703C (-CreatePropertyValue@@YAJAEBUtagPROPVARIANT@@AEBU_tagpropertykey@@AEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?v_Commit@CTextPropertyControl@@EEAAXXZ @ 0x18035FD60 (-v_Commit@CTextPropertyControl@@EEAAXXZ.c)
 */

__int64 __fastcall CTextPropertyControl::v_GetValue(CTextPropertyControl *this, const struct _GUID *a2, void **a3)
{
  unsigned int v6; // edx
  __int64 v7; // rax
  __int64 v8; // rcx
  struct _tagpropertykey v10; // [rsp+20h] [rbp-38h] BYREF

  CTextPropertyControl::v_Commit(this);
  *a3 = 0LL;
  v6 = -2147467262;
  v7 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_IPropertyValue.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IPropertyValue.Data1 )
    v7 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_IPropertyValue.Data4;
  if ( !v7 )
  {
    v8 = *((_QWORD *)this + 11);
    memset(&v10, 0, sizeof(v10));
    if ( v8 )
      (*(void (__fastcall **)(__int64, struct _tagpropertykey *))(*(_QWORD *)v8 + 24LL))(v8, &v10);
    return (unsigned int)CreatePropertyValue((struct tagPROPVARIANT *)((char *)this + 328), &v10, a2, a3);
  }
  return v6;
}

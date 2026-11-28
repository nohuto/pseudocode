/*
 * XREFs of ?v_GetValue@CDropListControlBase@@MEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180360BA0
 * Callers:
 *     ?v_GetValue@CEnumeratedDropListControl@@MEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180360CC0 (-v_GetValue@CEnumeratedDropListControl@@MEAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?CreatePropertyValue@@YAJAEBUtagPROPVARIANT@@AEBU_tagpropertykey@@AEBU_GUID@@PEAPEAX@Z @ 0x18004703C (-CreatePropertyValue@@YAJAEBUtagPROPVARIANT@@AEBU_tagpropertykey@@AEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CDropListControlBase::v_GetValue(CDropListControlBase *this, const struct _GUID *a2, void **a3)
{
  __int64 v5; // rax
  int v7; // ebx
  __int64 v8; // rcx
  PROPVARIANT pvar; // [rsp+20h] [rbp-58h] BYREF
  struct _tagpropertykey v11; // [rsp+38h] [rbp-40h] BYREF

  *a3 = 0LL;
  v5 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_IPropertyValue.Data1;
  v7 = -2147467262;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IPropertyValue.Data1 )
    v5 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_IPropertyValue.Data4;
  if ( !v5 )
  {
    v8 = *((_QWORD *)this + 11);
    memset(&v11, 0, sizeof(v11));
    if ( v8 )
      (*(void (__fastcall **)(__int64, struct _tagpropertykey *))(*(_QWORD *)v8 + 24LL))(v8, &v11);
    memset(&pvar, 0, sizeof(pvar));
    if ( !*((_DWORD *)this + 89)
      || (v7 = (*(__int64 (__fastcall **)(CDropListControlBase *, _QWORD, PROPVARIANT *))(*(_QWORD *)this + 240LL))(
                 this,
                 *((unsigned int *)this + 88),
                 &pvar),
          v7 >= 0) )
    {
      v7 = CreatePropertyValue(&pvar, &v11, a2, a3);
      PropVariantClear(&pvar);
    }
  }
  return (unsigned int)v7;
}

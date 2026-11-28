/*
 * XREFs of ?v_GetValue@CIconListControl@@EEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800193E0
 * Callers:
 *     <none>
 * Callees:
 *     ImageList_GetImageCount @ 0x18001947C (ImageList_GetImageCount.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?CreatePropertyValue@@YAJAEBUtagPROPVARIANT@@AEBU_tagpropertykey@@AEBU_GUID@@PEAPEAX@Z @ 0x180254B14 (-CreatePropertyValue@@YAJAEBUtagPROPVARIANT@@AEBU_tagpropertykey@@AEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CIconListControl::v_GetValue(CIconListControl *this, const struct _GUID *a2, void **a3)
{
  __int64 v5; // rax
  unsigned int v7; // edi
  __int64 v9; // rcx
  LARGE_INTEGER v10; // rax
  PROPVARIANT pvarSrc; // [rsp+20h] [rbp-58h] BYREF
  struct _tagpropertykey v12; // [rsp+38h] [rbp-40h] BYREF

  *a3 = 0LL;
  v5 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_IPropertyValue.Data1;
  v7 = -2147467262;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IPropertyValue.Data1 )
    v5 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_IPropertyValue.Data4;
  if ( !v5
    && *((_QWORD *)this + 46)
    && (ImageList_GetImageCount(*((HIMAGELIST *)this + 43)) > 0 || *((_BYTE *)this + 409)) )
  {
    v9 = *((_QWORD *)this + 11);
    memset(&v12, 0, sizeof(v12));
    if ( v9 )
      (*(void (__fastcall **)(__int64, struct _tagpropertykey *))(*(_QWORD *)v9 + 24LL))(v9, &v12);
    v10 = *(LARGE_INTEGER *)((char *)this + 360);
    memset(&pvarSrc, 0, sizeof(pvarSrc));
    if ( v10.QuadPart )
      pvarSrc.vt = 31;
    pvarSrc.hVal = v10;
    return (unsigned int)CreatePropertyValue(&pvarSrc, &v12, a2, a3);
  }
  return v7;
}

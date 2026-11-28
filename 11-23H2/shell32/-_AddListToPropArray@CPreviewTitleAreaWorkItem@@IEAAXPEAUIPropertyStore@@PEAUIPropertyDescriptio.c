/*
 * XREFs of ?_AddListToPropArray@CPreviewTitleAreaWorkItem@@IEAAXPEAUIPropertyStore@@PEAUIPropertyDescriptionList@@PEAUIPropertyStoreCache@@@Z @ 0x1805150E4
 * Callers:
 *     ?_ExtractNullSelection@CPreviewTitleAreaWorkItem@@IEAAXK@Z @ 0x180515B6C (-_ExtractNullSelection@CPreviewTitleAreaWorkItem@@IEAAXK@Z.c)
 * Callees:
 *     ?_ShouldContinue@CFrameWorkItem@@IEAAHXZ @ 0x180009BF4 (-_ShouldContinue@CFrameWorkItem@@IEAAHXZ.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?GetKeyArrayFromPropertyList@@YAJPEAUIPropertyDescriptionList@@PEAPEAU_tagpropertykey@@PEAI@Z @ 0x180281890 (-GetKeyArrayFromPropertyList@@YAJPEAUIPropertyDescriptionList@@PEAPEAU_tagpropertykey@@PEAI@Z.c)
 *     ?_AddToPropArray@CPreviewTitleAreaWorkItem@@IEAAJPEAUIPropertyStore@@PEAUIPropertyDescription@@PEAUIPropertyStoreCache@@@Z @ 0x180515828 (-_AddToPropArray@CPreviewTitleAreaWorkItem@@IEAAJPEAUIPropertyStore@@PEAUIPropertyDescription@@P.c)
 */

void __fastcall CPreviewTitleAreaWorkItem::_AddListToPropArray(
        CPreviewTitleAreaWorkItem *this,
        struct IPropertyStore *a2,
        struct IPropertyDescriptionList *a3,
        struct IPropertyStoreCache *a4)
{
  unsigned int i; // ebx
  unsigned int v9; // [rsp+30h] [rbp-38h] BYREF
  HLOCAL hMem; // [rsp+38h] [rbp-30h] BYREF
  __int64 v11; // [rsp+40h] [rbp-28h] BYREF
  unsigned int v12; // [rsp+48h] [rbp-20h] BYREF

  if ( ((int (__fastcall *)(struct IPropertyDescriptionList *, unsigned int *))a3->lpVtbl->GetCount)(a3, &v12) >= 0 )
  {
    if ( ((__int64 (__fastcall *)(struct IPropertyStore *, GUID *, __int64 *))a2->lpVtbl->QueryInterface)(
           a2,
           &GUID_21acd1da_1933_4fc6_938f_01f93986c419,
           &v11) >= 0 )
    {
      if ( (int)GetKeyArrayFromPropertyList(a3, (struct _tagpropertykey **)&hMem, &v9) >= 0 )
      {
        (*(void (__fastcall **)(__int64, HLOCAL, _QWORD))(*(_QWORD *)v11 + 24LL))(v11, hMem, v9);
        LocalFree(hMem);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
    }
    for ( i = 0; (unsigned int)CFrameWorkItem::_ShouldContinue(this) && i < v12; ++i )
    {
      if ( ((int (__fastcall *)(struct IPropertyDescriptionList *, _QWORD, GUID *, HLOCAL *))a3->lpVtbl->GetAt)(
             a3,
             i,
             &GUID_6f79d558_3e96_4549_a1d1_7d75d2288814,
             &hMem) >= 0 )
      {
        CPreviewTitleAreaWorkItem::_AddToPropArray(this, a2, (struct IPropertyDescription *)hMem, a4);
        (*(void (__fastcall **)(HLOCAL))(*(_QWORD *)hMem + 16LL))(hMem);
      }
    }
  }
}

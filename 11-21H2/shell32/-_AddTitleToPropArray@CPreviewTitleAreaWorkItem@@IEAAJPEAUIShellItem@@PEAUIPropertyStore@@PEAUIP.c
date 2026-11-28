/*
 * XREFs of ?_AddTitleToPropArray@CPreviewTitleAreaWorkItem@@IEAAJPEAUIShellItem@@PEAUIPropertyStore@@PEAUIPropertyDescription@@@Z @ 0x18048658C
 * Callers:
 *     ?_ExtractSelection@CPreviewTitleAreaWorkItem@@IEAAXKPEAUIShellItemArray@@@Z @ 0x180486CE8 (-_ExtractSelection@CPreviewTitleAreaWorkItem@@IEAAXKPEAUIShellItemArray@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_AddKeyAndValueToPropArray@CPreviewTitleAreaWorkItem@@IEAAJAEBU_tagpropertykey@@AEBUtagPROPVARIANT@@W4PROPDESC_VIEW_FLAGS@@@Z @ 0x180485E9C (-_AddKeyAndValueToPropArray@CPreviewTitleAreaWorkItem@@IEAAJAEBU_tagpropertykey@@AEBUtagPROPVARI.c)
 *     ?_AddToPropArray@CPreviewTitleAreaWorkItem@@IEAAJPEAUIPropertyStore@@PEAUIPropertyDescription@@PEAUIPropertyStoreCache@@@Z @ 0x1804866D8 (-_AddToPropArray@CPreviewTitleAreaWorkItem@@IEAAJPEAUIPropertyStore@@PEAUIPropertyDescription@@P.c)
 */

__int64 __fastcall CPreviewTitleAreaWorkItem::_AddTitleToPropArray(
        CPreviewTitleAreaWorkItem *this,
        struct IShellItem *a2,
        struct IPropertyStore *a3,
        struct IPropertyDescription *a4)
{
  int v8; // ebx
  __int64 v9; // rax
  struct tagPROPVARIANT v11; // [rsp+20h] [rbp-39h]
  struct tagPROPVARIANT v12; // [rsp+38h] [rbp-21h] BYREF
  LPVOID pv; // [rsp+50h] [rbp-9h] BYREF
  enum PROPDESC_VIEW_FLAGS v14; // [rsp+58h] [rbp-1h] BYREF
  struct _tagpropertykey v15; // [rsp+60h] [rbp+7h] BYREF

  v8 = ((__int64 (__fastcall *)(struct IPropertyDescription *, struct _tagpropertykey *))a4->lpVtbl->GetPropertyKey)(
         a4,
         &v15);
  if ( v8 >= 0 )
  {
    if ( v15.pid != 10 )
      return (unsigned int)CPreviewTitleAreaWorkItem::_AddToPropArray(this, a3, a4, 0LL);
    v9 = *(_QWORD *)&PKEY_ItemNameDisplay.fmtid.Data1 - *(_QWORD *)&v15.fmtid.Data1;
    if ( *(_QWORD *)&PKEY_ItemNameDisplay.fmtid.Data1 == *(_QWORD *)&v15.fmtid.Data1 )
      v9 = *(_QWORD *)PKEY_ItemNameDisplay.fmtid.Data4 - *(_QWORD *)v15.fmtid.Data4;
    if ( v9 )
    {
      return (unsigned int)CPreviewTitleAreaWorkItem::_AddToPropArray(this, a3, a4, 0LL);
    }
    else
    {
      v8 = ((__int64 (__fastcall *)(struct IShellItem *, _QWORD, LPVOID *))a2->lpVtbl->GetDisplayName)(a2, 0LL, &pv);
      if ( v8 >= 0 )
      {
        ((void (__fastcall *)(struct IPropertyDescription *, enum PROPDESC_VIEW_FLAGS *))a4->lpVtbl->GetViewFlags)(
          a4,
          &v14);
        v11.vt = 31;
        v11.hVal.QuadPart = (LONGLONG)pv;
        v12 = v11;
        v8 = CPreviewTitleAreaWorkItem::_AddKeyAndValueToPropArray(this, &v15, &v12, (unsigned int)v14);
        CoTaskMemFree(pv);
      }
    }
  }
  return (unsigned int)v8;
}

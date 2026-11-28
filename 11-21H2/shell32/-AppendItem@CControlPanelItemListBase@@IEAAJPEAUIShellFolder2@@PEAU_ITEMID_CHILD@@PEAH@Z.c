/*
 * XREFs of ?AppendItem@CControlPanelItemListBase@@IEAAJPEAUIShellFolder2@@PEAU_ITEMID_CHILD@@PEAH@Z @ 0x1800F91E4
 * Callers:
 *     ?_LoadCategories@CControlPanelCategoryList@@AEAAJPEAUIShellFolder2@@@Z @ 0x1800F8E54 (-_LoadCategories@CControlPanelCategoryList@@AEAAJPEAUIShellFolder2@@@Z.c)
 *     ?_AddAppletsToCategories@CControlPanelAppletList@@AEAAJPEAUIShellFolder2@@PEAUIEnumIDList@@_N@Z @ 0x1800F8FF8 (-_AddAppletsToCategories@CControlPanelAppletList@@AEAAJPEAUIShellFolder2@@PEAUIEnumIDList@@_N@Z.c)
 * Callees:
 *     ?_GetILIndexFromItem@@YAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@IPEAH@Z @ 0x180067A84 (-_GetILIndexFromItem@@YAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@IPEAH@Z.c)
 *     ILClone @ 0x18008BDB0 (ILClone.c)
 *     SHGetIDListFromObject @ 0x18008C5A0 (SHGetIDListFromObject.c)
 *     SHGetImageList @ 0x1800932B0 (SHGetImageList.c)
 *     DPA_InsertPtr @ 0x18009BCB0 (DPA_InsertPtr.c)
 *     ILCombine @ 0x1800D0620 (ILCombine.c)
 *     ?s_Create@CControlPanelItem@@SAJPEAPEAV1@@Z @ 0x1800F9520 (-s_Create@CControlPanelItem@@SAJPEAPEAV1@@Z.c)
 *     ??1CControlPanelItem@@AEAA@XZ @ 0x1800F9DA4 (--1CControlPanelItem@@AEAA@XZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CControlPanelItemListBase::AppendItem(
        CControlPanelItemListBase *this,
        IUnknown *a2,
        const ITEMIDLIST *a3,
        int *a4)
{
  ITEMIDLIST *v7; // r14
  HRESULT v8; // ebx
  LPWSTR v9; // rdi
  LPITEMIDLIST v10; // rax
  struct IShellFolder2Vtbl *lpVtbl; // rax
  int inserted; // eax
  LPWSTR v14; // rdi
  int v15; // [rsp+30h] [rbp-D0h] BYREF
  LPWSTR pszBuf; // [rsp+38h] [rbp-C8h] BYREF
  LPITEMIDLIST ppidl; // [rsp+40h] [rbp-C0h] BYREF
  CControlPanelItemListBase *v18; // [rsp+48h] [rbp-B8h]
  void *ppvObj; // [rsp+50h] [rbp-B0h] BYREF
  VARIANT varIn; // [rsp+58h] [rbp-A8h] BYREF
  STRRET pstr; // [rsp+70h] [rbp-90h] BYREF
  STRRET v22; // [rsp+180h] [rbp+80h] BYREF

  v18 = this;
  v7 = 0LL;
  v8 = SHGetIDListFromObject(a2, &ppidl);
  if ( v8 >= 0 )
  {
    v7 = ILCombine(ppidl, a3);
    v8 = v7 == 0LL ? 0x8007000E : 0;
    CoTaskMemFree(ppidl);
  }
  if ( v8 >= 0 )
  {
    v8 = CControlPanelItem::s_Create((struct CControlPanelItem **)&pszBuf);
    if ( v8 >= 0 )
    {
      v9 = pszBuf;
      if ( a4
        || (v8 = SHGetImageList(2, &GUID_46eb5926_582e_4017_9fdf_e8998daa0950, &ppvObj), v8 >= 0)
        && (_GetILIndexFromItem((IShellFolder *)a2, a3, 0, &v15),
            v8 = (*(__int64 (__fastcall **)(void *, _QWORD, _QWORD, LPWSTR))(*(_QWORD *)ppvObj + 80LL))(
                   ppvObj,
                   (unsigned int)v15,
                   0LL,
                   v9 + 1032),
            (*(void (__fastcall **)(void *))(*(_QWORD *)ppvObj + 16LL))(ppvObj),
            v8 >= 0) )
      {
        *v9 = 0;
        v8 = ((__int64 (__fastcall *)(IUnknown *, const ITEMIDLIST *, _QWORD, STRRET *))a2->lpVtbl[3].Release)(
               a2,
               a3,
               0LL,
               &pstr);
        if ( v8 >= 0 )
          v8 = StrRetToBufW(&pstr, a3, v9, 0x104u);
        if ( v8 >= 0 )
        {
          v9[260] = 0;
          v8 = ((__int64 (__fastcall *)(IUnknown *, const ITEMIDLIST *, __int64, STRRET *))a2->lpVtbl[3].Release)(
                 a2,
                 a3,
                 32769LL,
                 &v22);
          if ( v8 >= 0 )
            v8 = StrRetToBufW(&v22, a3, v9 + 260, 0x104u);
          if ( v8 >= 0 )
          {
            if ( v7 )
            {
              v10 = ILClone(v7);
              v8 = v10 == 0LL ? 0x8007000E : 0;
            }
            else
            {
              v8 = -2147024809;
              v10 = 0LL;
            }
            *((_QWORD *)v9 + 260) = v10;
            if ( v8 >= 0 )
            {
              v9[520] = 0;
              lpVtbl = (struct IShellFolder2Vtbl *)a2->lpVtbl;
              memset(&varIn, 0, sizeof(varIn));
              if ( ((int (__fastcall *)(IUnknown *, const ITEMIDLIST *, const PROPERTYKEY *, VARIANT *))lpVtbl->GetDetailsEx)(
                     a2,
                     a3,
                     &PKEY_Comment,
                     &varIn) >= 0 )
              {
                VariantToString(&varIn, v9 + 520, 0x200u);
                VariantClear(&varIn);
              }
              inserted = DPA_InsertPtr(*((HDPA *)v18 + 2), 0x7FFFFFFF, v9);
              if ( a4 )
                *a4 = inserted;
              if ( inserted == -1 )
              {
                v8 = -2147024882;
              }
              else
              {
                v8 = 0;
                _InterlockedIncrement((volatile signed __int32 *)v9 + 528);
                v9 = pszBuf;
              }
            }
          }
        }
      }
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)v9 + 528, 0xFFFFFFFF) == 1 )
      {
        v14 = pszBuf;
        if ( pszBuf )
        {
          CControlPanelItem::~CControlPanelItem((CControlPanelItem *)pszBuf);
          operator delete(v14, 0x848uLL);
        }
      }
    }
    CoTaskMemFree(v7);
  }
  return (unsigned int)v8;
}

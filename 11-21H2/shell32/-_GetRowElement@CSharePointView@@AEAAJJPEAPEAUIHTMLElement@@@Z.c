/*
 * XREFs of ?_GetRowElement@CSharePointView@@AEAAJJPEAPEAUIHTMLElement@@@Z @ 0x1804D511C
 * Callers:
 *     ?_CacheItemIDFromSelection@CSharePointView@@AEAAJXZ @ 0x1804D4754 (-_CacheItemIDFromSelection@CSharePointView@@AEAAJXZ.c)
 *     ?_SelectRow@CSharePointView@@AEAAXJH@Z @ 0x1804D6474 (-_SelectRow@CSharePointView@@AEAAXJH@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_GetListViewCollection@CSharePointView@@AEAAJPEAPEAUIHTMLElementCollection@@@Z @ 0x1804D4E30 (-_GetListViewCollection@CSharePointView@@AEAAJPEAPEAUIHTMLElementCollection@@@Z.c)
 */

__int64 __fastcall CSharePointView::_GetRowElement(CSharePointView *this, int a2, struct IHTMLElement **a3)
{
  int ListViewCollection; // ebx
  struct IHTMLElementCollectionVtbl *lpVtbl; // rax
  _BYTE v8[18]; // [rsp+30h] [rbp-39h]
  __int128 v9; // [rsp+50h] [rbp-19h] BYREF
  __int64 v10; // [rsp+60h] [rbp-9h]
  __int128 v11; // [rsp+70h] [rbp+7h] BYREF
  __int64 v12; // [rsp+80h] [rbp+17h]
  __int64 v13; // [rsp+90h] [rbp+27h] BYREF
  struct IHTMLElementCollection *v14; // [rsp+98h] [rbp+2Fh] BYREF

  *a3 = 0LL;
  ListViewCollection = CSharePointView::_GetListViewCollection(this, &v14);
  if ( ListViewCollection >= 0 )
  {
    v10 = 0LL;
    *(_OWORD *)&v8[2] = 0LL;
    *(_DWORD *)&v8[8] = a2;
    *(_WORD *)v8 = 3;
    lpVtbl = v14->lpVtbl;
    v11 = 0LL;
    v12 = 0LL;
    v10 = 0LL;
    v9 = *(_OWORD *)v8;
    if ( ((int (__fastcall *)(struct IHTMLElementCollection *, __int128 *, __int128 *, __int64 *))lpVtbl->item)(
           v14,
           &v9,
           &v11,
           &v13) >= 0
      && v13 )
    {
      ListViewCollection = (**(__int64 (__fastcall ***)(__int64, GUID *, struct IHTMLElement **))v13)(
                             v13,
                             &GUID_3050f1ff_98b5_11cf_bb82_00aa00bdce0b,
                             a3);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
    }
    else
    {
      ListViewCollection = -2147467259;
    }
    ((void (__fastcall *)(struct IHTMLElementCollection *))v14->lpVtbl->Release)(v14);
  }
  return (unsigned int)ListViewCollection;
}

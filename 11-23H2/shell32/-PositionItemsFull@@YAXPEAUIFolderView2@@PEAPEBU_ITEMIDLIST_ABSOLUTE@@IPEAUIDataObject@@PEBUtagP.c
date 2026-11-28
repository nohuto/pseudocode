/*
 * XREFs of ?PositionItemsFull@@YAXPEAUIFolderView2@@PEAPEBU_ITEMIDLIST_ABSOLUTE@@IPEAUIDataObject@@PEBUtagPOINT@@@Z @ 0x18055B71C
 * Callers:
 *     ?_Drop@CFSDropTargetHelper@@AEAAJXZ @ 0x18055C4E4 (-_Drop@CFSDropTargetHelper@@AEAAJXZ.c)
 * Callees:
 *     SHBindToFolderIDListParentEx @ 0x180026F00 (SHBindToFolderIDListParentEx.c)
 *     ILFindLastID @ 0x1800933B0 (ILFindLastID.c)
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800DBEB4 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?MoveAndPositionItems@@YAXPEAUIFolderView2@@PEAUIShellFolder@@PEBQEFBU_ITEMID_CHILD@@IPEAUIDataObject@@PEBUtagPOINT@@H@Z @ 0x18055B49C (-MoveAndPositionItems@@YAXPEAUIFolderView2@@PEAUIShellFolder@@PEBQEFBU_ITEMID_CHILD@@IPEAUIDataO.c)
 */

void __fastcall PositionItemsFull(
        struct IFolderView2 *a1,
        const struct _ITEMIDLIST_ABSOLUTE **a2,
        unsigned int a3,
        struct IDataObject *a4,
        const struct tagPOINT *a5)
{
  __int64 v9; // r14
  _QWORD *v10; // rbx
  signed __int64 v11; // rsi
  HLOCAL hMem; // [rsp+40h] [rbp-58h] BYREF
  struct IShellFolder *ppv; // [rsp+48h] [rbp-50h] BYREF

  if ( a3 )
  {
    hMem = 0LL;
    v9 = a3;
    if ( is_mul_ok(a3, 8uLL) && (int)CTLocalAllocPolicy::Alloc(a1, 64, 8LL * a3, &hMem) >= 0 )
    {
      if ( SHBindToFolderIDListParentEx(
             0LL,
             (LPCITEMIDLIST)*a2,
             0LL,
             &GUID_000214e6_0000_0000_c000_000000000046,
             (void **)&ppv,
             0LL) >= 0 )
      {
        v10 = hMem;
        v11 = (char *)a2 - (_BYTE *)hMem;
        do
        {
          *v10 = ILFindLastID(*(LPCITEMIDLIST *)((char *)v10 + v11));
          ++v10;
          --v9;
        }
        while ( v9 );
        MoveAndPositionItems(a1, ppv, (const struct _ITEMID_CHILD *const *)hMem, a3, a4, a5, -1);
        ((void (__fastcall *)(struct IShellFolder *))ppv->lpVtbl->Release)(ppv);
      }
      LocalFree(hMem);
    }
  }
}

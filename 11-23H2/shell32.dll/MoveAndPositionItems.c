/*
 * XREFs of ?MoveAndPositionItems@@YAXPEAUIFolderView2@@PEAUIShellFolder@@PEBQEFBU_ITEMID_CHILD@@IPEAUIDataObject@@PEBUtagPOINT@@H@Z
 * Callers:
 *     ?_MoveSelectIcons@CFSDropTargetHelper@@AEAAXPEAUIShellFolder@@PEBQEFBU_ITEMID_CHILD@@IPEAXPEBGPEAUHDROP__@@@Z
 *     ?PositionItemFromName@@YAXPEAUIFolderView2@@PEBGPEAUIDataObject@@PEBUtagPOINT@@@Z
 *     ?PositionItemsFull@@YAXPEAUIFolderView2@@PEAPEBU_ITEMIDLIST_ABSOLUTE@@IPEAUIDataObject@@PEBUtagPOINT@@@Z
 * Callees:
 *     ?PositionItems@CItemPositioning@@QEAAXXZ
 *     ?ReparseItemArrayFromFolder@@YAJPEAUIShellFolder@@PEBQEFBU_ITEMID_CHILD@@I0HPEAPEAPEAU2@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     FreeIDListArrayChild
 *     MoveItems
 */

void __fastcall MoveAndPositionItems(
        struct IFolderView2 *a1,
        struct IShellFolder *a2,
        const struct _ITEMID_CHILD *const *a3,
        unsigned int a4,
        struct IDataObject *a5,
        const struct tagPOINT *a6,
        unsigned int a7)
{
  struct _ITEMID_CHILD **v11; // rdi
  int v12; // [rsp+20h] [rbp-60h]
  _QWORD v13[3]; // [rsp+30h] [rbp-50h] BYREF
  unsigned int v14; // [rsp+48h] [rbp-38h]
  struct IDataObject *v15; // [rsp+50h] [rbp-30h]
  const struct tagPOINT *v16; // [rsp+58h] [rbp-28h]
  struct _ITEMID_CHILD ***v17; // [rsp+60h] [rbp-20h]
  struct IShellFolder *v18; // [rsp+68h] [rbp-18h] BYREF
  struct _ITEMID_CHILD **v19; // [rsp+70h] [rbp-10h] BYREF

  if ( a4
    && ((int (__fastcall *)(struct IFolderView2 *, GUID *, struct IShellFolder **))a1->lpVtbl->GetFolder)(
         a1,
         &GUID_000214e6_0000_0000_c000_000000000046,
         &v18) >= 0 )
  {
    if ( (int)ReparseItemArrayFromFolder(a2, a3, a4, v18, v12, &v19) >= 0 )
    {
      v11 = v19;
      if ( a7 != -1 )
      {
        MoveItems(a1, (__int64)v19, a4, a7);
      }
      v19 = 0LL;
      v13[2] = 0LL;
      v15 = a5;
      v16 = a6;
      v17 = &v19;
      v13[0] = a1;
      v13[1] = v11;
      v14 = a4;
      CItemPositioning::PositionItems((CItemPositioning *)v13);
      FreeIDListArrayChild((LPVOID *)v11, a4);
    }
    ((void (__fastcall *)(struct IShellFolder *))v18->lpVtbl->Release)(v18);
  }
}

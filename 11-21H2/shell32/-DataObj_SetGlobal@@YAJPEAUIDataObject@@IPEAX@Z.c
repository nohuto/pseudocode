/*
 * XREFs of ?DataObj_SetGlobal@@YAJPEAUIDataObject@@IPEAX@Z @ 0x1800036F8
 * Callers:
 *     ?DataObj_SetBlob@@YAJPEAUIDataObject@@IPEBXI@Z @ 0x180003668 (-DataObj_SetBlob@@YAJPEAUIDataObject@@IPEBXI@Z.c)
 *     ??0CIDLDataObj@@IEAA@PEBU_ITEMIDLIST_ABSOLUTE@@IPEBQEFBU_ITEMIDLIST_RELATIVE@@PEAUIDataObject@@@Z @ 0x18027B688 (--0CIDLDataObj@@IEAA@PEBU_ITEMIDLIST_ABSOLUTE@@IPEBQEFBU_ITEMIDLIST_RELATIVE@@PEAUIDataObject@@@.c)
 *     ?AddDragPointsToDataObj@CItemPositioning@@QEAAXXZ @ 0x1804B3BA0 (-AddDragPointsToDataObj@CItemPositioning@@QEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall DataObj_SetGlobal(struct IDataObject *a1, __int16 a2, void *a3)
{
  struct IDataObjectVtbl *lpVtbl; // rax
  _QWORD v5[3]; // [rsp+30h] [rbp-48h] BYREF
  __int16 v6; // [rsp+48h] [rbp-30h] BYREF
  __int64 v7; // [rsp+50h] [rbp-28h]
  int v8; // [rsp+58h] [rbp-20h]
  int v9; // [rsp+5Ch] [rbp-1Ch]
  int v10; // [rsp+60h] [rbp-18h]

  v6 = a2;
  v7 = 0LL;
  v5[2] = 0LL;
  v5[1] = a3;
  lpVtbl = a1->lpVtbl;
  v8 = 1;
  v9 = -1;
  v10 = 1;
  v5[0] = 1LL;
  return ((__int64 (__fastcall *)(struct IDataObject *, __int16 *, _QWORD *))lpVtbl->SetData)(a1, &v6, v5);
}

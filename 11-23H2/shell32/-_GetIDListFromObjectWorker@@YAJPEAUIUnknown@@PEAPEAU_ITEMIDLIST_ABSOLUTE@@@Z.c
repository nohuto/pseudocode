/*
 * XREFs of ?_GetIDListFromObjectWorker@@YAJPEAUIUnknown@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800ABCB8
 * Callers:
 *     SHGetItemFromObject @ 0x1800ABC20 (SHGetItemFromObject.c)
 * Callees:
 *     ?DataObj_GetIDList@@YAJPEAUIDataObject@@W4DATAOBJ_GET_ITEM_FLAGS@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18009093C (-DataObj_GetIDList@@YAJPEAUIDataObject@@W4DATAOBJ_GET_ITEM_FLAGS@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall _GetIDListFromObjectWorker(struct IUnknown *a1, LPITEMIDLIST *a2)
{
  int IDList; // ebx
  void (*v5)(void); // rax
  __int64 v7; // [rsp+20h] [rbp-28h] BYREF
  __int64 v8; // [rsp+28h] [rbp-20h] BYREF
  struct IDataObject *v9; // [rsp+30h] [rbp-18h] BYREF

  *a2 = 0LL;
  IDList = -2147467262;
  if ( ((__int64 (__fastcall *)(struct IUnknown *, GUID *, __int64 *))a1->lpVtbl->QueryInterface)(
         a1,
         &GUID_1079acfc_29bd_11d3_8e0d_00c04f6837d5,
         &v7) >= 0 )
  {
    IDList = (*(__int64 (__fastcall **)(__int64, LPITEMIDLIST *))(*(_QWORD *)v7 + 40LL))(v7, a2);
    v5 = *(void (**)(void))(*(_QWORD *)v7 + 16LL);
LABEL_7:
    v5();
    return (unsigned int)IDList;
  }
  if ( ((__int64 (__fastcall *)(struct IUnknown *, GUID *, __int64 *))a1->lpVtbl->QueryInterface)(
         a1,
         &GUID_1ac3d9f0_175c_11d1_95be_00609797ea4f,
         &v8) >= 0 )
  {
    IDList = (*(__int64 (__fastcall **)(__int64, LPITEMIDLIST *))(*(_QWORD *)v8 + 40LL))(v8, a2);
    if ( IDList >= 0 && !*a2 )
      IDList = -2147024894;
    v5 = *(void (**)(void))(*(_QWORD *)v8 + 16LL);
    goto LABEL_7;
  }
  if ( ((__int64 (__fastcall *)(struct IUnknown *, GUID *, struct IDataObject **))a1->lpVtbl->QueryInterface)(
         a1,
         &GUID_0000010e_0000_0000_c000_000000000046,
         &v9) >= 0 )
  {
    IDList = DataObj_GetIDList(v9, DOGIF_ONLY_IF_ONE|DOGIF_NO_URL|DOGIF_NO_HDROP, a2);
    ((void (__fastcall *)(struct IDataObject *))v9->lpVtbl->Release)(v9);
  }
  return (unsigned int)IDList;
}

/*
 * XREFs of ?GetItemArray@CItemStore@@UEAAJPEAUIShellFolder@@W4ITEMSTORE_GETITEMFLAGS@@W4ITEM_FLAGS@@2AEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_CreateItemKeyArray@CItemStore@@AEAAJW4ITEM_FLAGS@@0PEAPEAUIItemKeyArray@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     EnsureRealizedBatch
 *     IsEqualGUID
 */

__int64 __fastcall CItemStore::GetItemArray(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        int a4,
        int a5,
        _QWORD *a6,
        _QWORD *a7)
{
  int ItemKeyArray; // ebx
  int ItemArrayFromItemStore; // eax
  __int64 v14; // [rsp+30h] [rbp-48h] BYREF
  struct IItemRealizer *v15; // [rsp+38h] [rbp-40h] BYREF

  *a7 = 0LL;
  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 48) + 24LL))(*(_QWORD *)(a1 + 48));
  ItemKeyArray = CItemStore::_CreateItemKeyArray(a1, a4, a5, (void **)&v14);
  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 48) + 32LL))(*(_QWORD *)(a1 + 48));
  if ( ItemKeyArray >= 0 )
  {
    if ( IsEqualGUID(a6, &IID_IShellItemArray) )
    {
      if ( !a2 )
      {
        ItemKeyArray = -2147024809;
LABEL_10:
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
        return (unsigned int)ItemKeyArray;
      }
      if ( (*(int (__fastcall **)(__int64, _QWORD, GUID *, struct IItemRealizer **))(*(_QWORD *)a2 + 64LL))(
             a2,
             0LL,
             &GUID_93f81976_6a0d_42c3_94dd_aa258a155470,
             &v15) >= 0 )
      {
        EnsureRealizedBatch(v15, (struct IItemStore *)a1, v14);
        (*(void (__fastcall **)(struct IItemRealizer *))(*(_QWORD *)v15 + 16LL))(v15);
      }
      ItemArrayFromItemStore = CreateItemArrayFromItemStore(a3, a2, a1, v14, (__int64)a6, (__int64)a7);
    }
    else
    {
      ItemArrayFromItemStore = (**(__int64 (__fastcall ***)(__int64, _QWORD *, _QWORD *))v14)(v14, a6, a7);
    }
    ItemKeyArray = ItemArrayFromItemStore;
    goto LABEL_10;
  }
  return (unsigned int)ItemKeyArray;
}

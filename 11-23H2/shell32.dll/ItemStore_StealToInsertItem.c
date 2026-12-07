/*
 * XREFs of ?ItemStore_StealToInsertItem@@YAJPEAUIItemStore@@PEAPEAU_ITEMID_CHILD@@W4ITEM_FLAGS@@PEAUIPropertyStore@@PEAUtagITEMKEY@@@Z
 * Callers:
 *     ?_EnumItemsToDPA@CEnumTask@@AEAAJPEAUIEnumIDList@@PEAUIItemStoreOwner@@PEAUIShellFolder2@@HPEAV?$CDSA@UtagITEMKEY@@@@@Z
 *     ?_IncrEnumFolder@CEnumTask@@AEAAJPEAUIShellFolder2@@H@Z
 * Callees:
 *     ?CChildId_CreateInstanceEx@@YAJPEAPEAU_ITEMID_CHILD@@HPEAPEAUIChildId@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall ItemStore_StealToInsertItem(__int64 a1, struct _ITEMID_CHILD **a2)
{
  int v3; // ebx
  struct IChildId *v5; // [rsp+30h] [rbp-18h] BYREF

  v3 = CChildId_CreateInstanceEx(a2, (__int64)a2, &v5);
  if ( v3 >= 0 )
  {
    v3 = (*(__int64 (__fastcall **)(__int64, struct IChildId *, __int64))(*(_QWORD *)a1 + 104LL))(a1, v5, 1LL);
    (*(void (__fastcall **)(struct IChildId *))(*(_QWORD *)v5 + 16LL))(v5);
  }
  return (unsigned int)v3;
}

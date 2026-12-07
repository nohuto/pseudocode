/*
 * XREFs of ?_FilterItem@CEnumTask@@AEAAHPEAUIItemStoreOwner@@PEBUtagITEMKEY@@PEAUIShellFolder2@@@Z
 * Callers:
 *     ?_EnumItemsToDPA@CEnumTask@@AEAAJPEAUIEnumIDList@@PEAUIItemStoreOwner@@PEAUIShellFolder2@@HPEAV?$CDSA@UtagITEMKEY@@@@@Z
 *     ?_FilterFlatItemStore@CEnumTask@@AEAAJPEAUIShellFolder2@@@Z
 *     ?_IncrEnumFolder@CEnumTask@@AEAAJPEAUIShellFolder2@@H@Z
 * Callees:
 *     ?_FilterItem@@YA?AW4ITEM_FLAGS@@PEAUIItemStore@@PEBUtagITEMKEY@@PEAUIShellFolder2@@PEAUIViewStateInfo@@PEAUIItemFilter@@PEAUIQueryContinue@@HK@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CEnumTask::_FilterItem(
        struct IViewStateInfo **this,
        struct IItemStoreOwner *a2,
        const struct tagITEMKEY *a3,
        IShellFolder *a4)
{
  int v6; // eax
  char v7; // bl

  v6 = _FilterItem(
         a2,
         a3,
         a4,
         this[20],
         this[12],
         (struct IQueryContinue *)((unsigned __int64)(this + 2) & -(__int64)(this != 0LL)),
         1,
         *((_DWORD *)this + 42));
  v7 = v6;
  (*(void (__fastcall **)(struct IItemStoreOwner *, const struct tagITEMKEY *, _QWORD, __int64, int))(*(_QWORD *)a2 + 152LL))(
    a2,
    a3,
    0LL,
    1879048194LL,
    v6);
  return v7 & 2;
}

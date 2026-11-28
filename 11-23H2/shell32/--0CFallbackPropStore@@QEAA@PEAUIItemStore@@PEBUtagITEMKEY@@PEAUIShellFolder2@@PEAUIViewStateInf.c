/*
 * XREFs of ??0CFallbackPropStore@@QEAA@PEAUIItemStore@@PEBUtagITEMKEY@@PEAUIShellFolder2@@PEAUIViewStateInfo@@@Z @ 0x18048F89C
 * Callers:
 *     ?CFallbackPropStore_CreateInstance@@YAJPEAUIItemStore@@PEBUtagITEMKEY@@PEAUIShellFolder2@@PEAUIViewStateInfo@@AEBU_GUID@@PEAPEAX@Z @ 0x18048FA10 (-CFallbackPropStore_CreateInstance@@YAJPEAUIItemStore@@PEBUtagITEMKEY@@PEAUIShellFolder2@@PEAUIV.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

CFallbackPropStore *__fastcall CFallbackPropStore::CFallbackPropStore(
        CFallbackPropStore *this,
        struct IItemStore *a2,
        const struct tagITEMKEY *a3,
        struct IShellFolder2 *a4,
        struct IViewStateInfo *a5)
{
  *((_DWORD *)this + 2) = 1;
  *(_QWORD *)this = &CFallbackPropStore::`vftable';
  *((_QWORD *)this + 3) = 0LL;
  *((_QWORD *)this + 4) = 0LL;
  *((_QWORD *)this + 5) = 0LL;
  *((_QWORD *)this + 2) = a2;
  (*(void (__fastcall **)(struct IItemStore *))(*(_QWORD *)a2 + 8LL))(a2);
  if ( a4 )
  {
    *((_QWORD *)this + 4) = a4;
    ((void (__fastcall *)(struct IShellFolder2 *))a4->lpVtbl->AddRef)(a4);
  }
  if ( a5 )
  {
    *((_QWORD *)this + 5) = a5;
    (*(void (__fastcall **)(struct IViewStateInfo *))(*(_QWORD *)a5 + 8LL))(a5);
  }
  *((_QWORD *)this + 3) = *(_QWORD *)a3;
  return this;
}

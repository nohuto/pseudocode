/*
 * XREFs of ??0CIncludeInLibrary@@AEAA@PEAUIShellItem@@PEBUtagRECT@@PEAUIUnknown@@@Z @ 0x180620FA0
 * Callers:
 *     ?s_CreateInstance@CIncludeInLibrary@@SAJPEAUIShellItem@@PEBUtagRECT@@PEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180623300 (-s_CreateInstance@CIncludeInLibrary@@SAJPEAUIShellItem@@PEBUtagRECT@@PEAUIUnknown@@AEBU_GUID@@PE.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

CIncludeInLibrary *__fastcall CIncludeInLibrary::CIncludeInLibrary(
        CIncludeInLibrary *this,
        struct IShellItem *a2,
        const struct tagRECT *a3,
        struct IUnknown *a4)
{
  *((_DWORD *)this + 6) = 1;
  *(_QWORD *)this = &CIncludeInLibrary::`vftable'{for `IListViewPopupCallback'};
  *((_QWORD *)this + 7) = a2;
  *((_QWORD *)this + 1) = &CIncludeInLibrary::`vftable'{for `IUpdatableItemSetCallback'};
  *((_QWORD *)this + 2) = &CIncludeInLibrary::`vftable'{for `IModalWindow'};
  ((void (__fastcall *)(struct IShellItem *))a2->lpVtbl->AddRef)(a2);
  *(struct tagRECT *)((char *)this + 40) = *a3;
  IUnknown_QueryService(a4, &IID_INameSpaceTreeControl, &GUID_028212a3_b627_47e9_8856_c14265554e4f, (void **)this + 10);
  return this;
}

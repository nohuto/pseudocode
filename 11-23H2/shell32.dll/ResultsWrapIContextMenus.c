/*
 * XREFs of ?ResultsWrapIContextMenus@@YAJPEAUIDataObject@@PEAUIContextMenu@@1AEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?GetUIObjectOf@CResultsFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z
 * Callees:
 *     ??0CResultsMenuWrap@@QEAA@PEAUIDataObject@@PEAUIContextMenu@@@Z
 *     ??2@YAPEAX_K@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     Create_ContextMenuOnContextMenuArrayNoDuplicateVerbs
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall ResultsWrapIContextMenus(
        struct IDataObject *a1,
        struct IContextMenu *a2,
        struct IContextMenu *a3,
        const struct _GUID *a4,
        void **a5)
{
  int v7; // edi
  struct IContextMenu *v8; // rax
  CResultsMenuWrap *v9; // rbx
  struct IContextMenu *v11; // [rsp+20h] [rbp-48h] BYREF
  struct IContextMenu *v12[2]; // [rsp+28h] [rbp-40h] BYREF

  *a5 = 0LL;
  v12[0] = a2;
  v12[1] = a3;
  v7 = Create_ContextMenuOnContextMenuArrayNoDuplicateVerbs(v12, (__int64)a2, (__int64)a3, &v11);
  if ( v7 >= 0 )
  {
    v8 = (struct IContextMenu *)operator new(0x90uLL);
    v12[0] = v8;
    if ( v8 )
    {
      v9 = CResultsMenuWrap::CResultsMenuWrap((CResultsMenuWrap *)v8, a1, (struct IUnknown *)v11);
    }
    else
    {
      v9 = 0LL;
    }
    if ( v9 )
    {
      v7 = (**(__int64 (__fastcall ***)(CResultsMenuWrap *, const struct _GUID *, void **))v9)(v9, a4, a5);
      (*(void (__fastcall **)(CResultsMenuWrap *))(*(_QWORD *)v9 + 16LL))(v9);
    }
    else
    {
      v7 = -2147024882;
    }
    ((void (__fastcall *)(struct IContextMenu *))v11->lpVtbl->Release)(v11);
  }
  return (unsigned int)v7;
}

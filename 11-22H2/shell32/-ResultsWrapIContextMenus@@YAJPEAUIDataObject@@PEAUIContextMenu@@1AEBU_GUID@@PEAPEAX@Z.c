/*
 * XREFs of ?ResultsWrapIContextMenus@@YAJPEAUIDataObject@@PEAUIContextMenu@@1AEBU_GUID@@PEAPEAX@Z @ 0x1804BFDE4
 * Callers:
 *     ?GetUIObjectOf@CResultsFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z @ 0x1804BE850 (-GetUIObjectOf@CResultsFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180082A00 (--2@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ??0CResultsMenuWrap@@QEAA@PEAUIDataObject@@PEAUIContextMenu@@@Z @ 0x1804BCDF0 (--0CResultsMenuWrap@@QEAA@PEAUIDataObject@@PEAUIContextMenu@@@Z.c)
 *     Create_ContextMenuOnContextMenuArrayNoDuplicateVerbs @ 0x1806466B4 (Create_ContextMenuOnContextMenuArrayNoDuplicateVerbs.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall ResultsWrapIContextMenus(
        struct IDataObject *a1,
        struct IContextMenu *a2,
        struct IContextMenu *a3,
        const struct _GUID *a4,
        void **a5)
{
  int ContextMenuOnContextMenuArrayNoDuplicateVerbs; // edi
  struct IContextMenu *v8; // rax
  CResultsMenuWrap *v9; // rbx
  struct IContextMenu *v11; // [rsp+20h] [rbp-48h]
  struct IContextMenu *v12[2]; // [rsp+28h] [rbp-40h] BYREF

  *a5 = 0LL;
  v12[0] = a2;
  v12[1] = a3;
  ContextMenuOnContextMenuArrayNoDuplicateVerbs = Create_ContextMenuOnContextMenuArrayNoDuplicateVerbs(v12);
  if ( ContextMenuOnContextMenuArrayNoDuplicateVerbs >= 0 )
  {
    v8 = (struct IContextMenu *)operator new(0x90uLL);
    v12[0] = v8;
    if ( v8 )
      v9 = CResultsMenuWrap::CResultsMenuWrap((CResultsMenuWrap *)v8, a1, (struct IUnknown *)v11);
    else
      v9 = 0LL;
    if ( v9 )
    {
      ContextMenuOnContextMenuArrayNoDuplicateVerbs = (**(__int64 (__fastcall ***)(CResultsMenuWrap *, const struct _GUID *, void **))v9)(
                                                        v9,
                                                        a4,
                                                        a5);
      (*(void (__fastcall **)(CResultsMenuWrap *))(*(_QWORD *)v9 + 16LL))(v9);
    }
    else
    {
      ContextMenuOnContextMenuArrayNoDuplicateVerbs = -2147024882;
    }
    ((void (__fastcall *)())v11->lpVtbl->Release)();
  }
  return (unsigned int)ContextMenuOnContextMenuArrayNoDuplicateVerbs;
}

/*
 * XREFs of Create_ContextMenuOnContextMenuArrayNoDuplicateVerbs @ 0x18059A308
 * Callers:
 *     ?_OnInitMenuPopup@CDefView@@AEAA_JPEAUHMENU__@@HH@Z @ 0x180240C70 (-_OnInitMenuPopup@CDefView@@AEAA_JPEAUHMENU__@@HH@Z.c)
 *     ?ResultsWrapIContextMenus@@YAJPEAUIDataObject@@PEAUIContextMenu@@1AEBU_GUID@@PEAPEAX@Z @ 0x1804391C4 (-ResultsWrapIContextMenus@@YAJPEAUIDataObject@@PEAUIContextMenu@@1AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180109A00 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ??0CContextMenuOnContextMenuArrayNoDuplicateVerbs@@IEAA@XZ @ 0x180597C34 (--0CContextMenuOnContextMenuArrayNoDuplicateVerbs@@IEAA@XZ.c)
 *     ?Initialize@CContextMenuOnContextMenuArrayNoDuplicateVerbs@@IEAAJQEAPEAUIContextMenu@@I@Z @ 0x180598DEC (-Initialize@CContextMenuOnContextMenuArrayNoDuplicateVerbs@@IEAAJQEAPEAUIContextMenu@@I@Z.c)
 */

__int64 __fastcall Create_ContextMenuOnContextMenuArrayNoDuplicateVerbs(
        struct IContextMenu **a1,
        __int64 a2,
        __int64 a3,
        _QWORD *a4)
{
  CContextMenuOnContextMenuArrayNoDuplicateVerbs *v6; // rax
  CContextMenuOnContextMenuArrayNoDuplicateVerbs *v7; // rax
  CContextMenuOnContextMenuArrayNoDuplicateVerbs *v8; // rbx
  int v9; // edi

  *a4 = 0LL;
  v6 = (CContextMenuOnContextMenuArrayNoDuplicateVerbs *)operator new(
                                                           0x100uLL,
                                                           (const struct std::nothrow_t *)&std::nothrow);
  if ( v6
    && (v7 = CContextMenuOnContextMenuArrayNoDuplicateVerbs::CContextMenuOnContextMenuArrayNoDuplicateVerbs(v6),
        (v8 = v7) != 0LL) )
  {
    v9 = CContextMenuOnContextMenuArrayNoDuplicateVerbs::Initialize(v7, a1);
    if ( v9 >= 0 )
      v9 = (**(__int64 (__fastcall ***)(CContextMenuOnContextMenuArrayNoDuplicateVerbs *, GUID *, _QWORD *))v8)(
             v8,
             &GUID_000214e4_0000_0000_c000_000000000046,
             a4);
    (*(void (__fastcall **)(CContextMenuOnContextMenuArrayNoDuplicateVerbs *))(*(_QWORD *)v8 + 16LL))(v8);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v9;
}

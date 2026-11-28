/*
 * XREFs of Create_ContextMenuWithoutVerbs @ 0x180646930
 * Callers:
 *     ?CreateViewObject@LibraryQueryFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x180280230 (-CreateViewObject@LibraryQueryFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetUIObjectOf@LibraryQueryFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z @ 0x1802823C0 (-GetUIObjectOf@LibraryQueryFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPE.c)
 *     ?OnContextMenu@CItemTile@@QEAAJPEAUHWND__@@@Z @ 0x1805327D4 (-OnContextMenu@CItemTile@@QEAAJPEAUHWND__@@@Z.c)
 *     ?_ShowContextMenu@ConflictItemElement@@AEAA_NXZ @ 0x1805C84EC (-_ShowContextMenu@ConflictItemElement@@AEAA_NXZ.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EF190 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ??0CContextMenuWithoutVerbs@@QEAA@PEAUIUnknown@@PEBG@Z @ 0x180644B40 (--0CContextMenuWithoutVerbs@@QEAA@PEAUIUnknown@@PEBG@Z.c)
 */

__int64 __fastcall Create_ContextMenuWithoutVerbs(struct IUnknown *a1, unsigned __int16 *a2, __int64 a3, _QWORD *a4)
{
  unsigned int v8; // ebx
  CContextMenuWithoutVerbs *v9; // rax
  CContextMenuWithoutVerbs *v10; // rax
  CContextMenuWithoutVerbs *v11; // rdi

  *a4 = 0LL;
  v8 = -2147024882;
  if ( a2 )
  {
    v9 = (CContextMenuWithoutVerbs *)operator new(0x90uLL, (const struct std::nothrow_t *)&std::nothrow);
    if ( v9 )
    {
      v10 = CContextMenuWithoutVerbs::CContextMenuWithoutVerbs(v9, a1, a2);
      v11 = v10;
      if ( v10 )
      {
        v8 = (**(__int64 (__fastcall ***)(CContextMenuWithoutVerbs *, __int64, _QWORD *))v10)(v10, a3, a4);
        (*(void (__fastcall **)(CContextMenuWithoutVerbs *))(*(_QWORD *)v11 + 16LL))(v11);
      }
    }
  }
  return v8;
}

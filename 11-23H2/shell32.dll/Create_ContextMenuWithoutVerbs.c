/*
 * XREFs of Create_ContextMenuWithoutVerbs
 * Callers:
 *     ?_ShowContextMenu@ConflictItemElement@@AEAA_NXZ
 *     ?CreateViewObject@LibraryQueryFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z
 *     ?GetUIObjectOf@LibraryQueryFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z
 *     ?OnContextMenu@CItemTile@@QEAAJPEAUHWND__@@@Z
 * Callees:
 *     ??0CContextMenuWithoutVerbs@@QEAA@PEAUIUnknown@@PEBG@Z
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     _guard_xfg_dispatch_icall_nop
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

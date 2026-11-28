/*
 * XREFs of Create_ContextMenuWithoutVerbs @ 0x18059A584
 * Callers:
 *     ?OnContextMenu@CItemTile@@QEAAJPEAUHWND__@@@Z @ 0x18049F3D4 (-OnContextMenu@CItemTile@@QEAAJPEAUHWND__@@@Z.c)
 *     ?_ShowContextMenu@ConflictItemElement@@AEAA_NXZ @ 0x18052E06C (-_ShowContextMenu@ConflictItemElement@@AEAA_NXZ.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180109A00 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ??0CContextMenuWithoutVerbs@@QEAA@PEAUIUnknown@@PEBG@Z @ 0x180597E28 (--0CContextMenuWithoutVerbs@@QEAA@PEAUIUnknown@@PEBG@Z.c)
 */

__int64 __fastcall Create_ContextMenuWithoutVerbs(struct IUnknown *a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  unsigned int v6; // edi
  CContextMenuWithoutVerbs *v7; // rax
  const unsigned __int16 *v8; // r8
  CContextMenuWithoutVerbs *v9; // rax
  CContextMenuWithoutVerbs *v10; // rbx

  *a4 = 0LL;
  v6 = -2147024882;
  v7 = (CContextMenuWithoutVerbs *)operator new(0x90uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v7 )
  {
    v9 = CContextMenuWithoutVerbs::CContextMenuWithoutVerbs(v7, a1, v8);
    v10 = v9;
    if ( v9 )
    {
      v6 = (**(__int64 (__fastcall ***)(CContextMenuWithoutVerbs *, GUID *, _QWORD *))v9)(
             v9,
             &GUID_000214e4_0000_0000_c000_000000000046,
             a4);
      (*(void (__fastcall **)(CContextMenuWithoutVerbs *))(*(_QWORD *)v10 + 16LL))(v10);
    }
  }
  return v6;
}

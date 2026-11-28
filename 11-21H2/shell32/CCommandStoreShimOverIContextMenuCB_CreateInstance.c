/*
 * XREFs of CCommandStoreShimOverIContextMenuCB_CreateInstance @ 0x180389C70
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180109A00 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ??0CCommandStoreShimOverIContextMenuCB@@QEAA@XZ @ 0x180387F50 (--0CCommandStoreShimOverIContextMenuCB@@QEAA@XZ.c)
 */

__int64 __fastcall CCommandStoreShimOverIContextMenuCB_CreateInstance(__int64 a1, __int64 a2, _QWORD *a3)
{
  CCommandStoreShimOverIContextMenuCB *v5; // rax
  CCommandStoreShimOverIContextMenuCB *v6; // rax
  CCommandStoreShimOverIContextMenuCB *v7; // rbx
  unsigned int v8; // edi

  *a3 = 0LL;
  v5 = (CCommandStoreShimOverIContextMenuCB *)operator new(0x78uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v5 && (v6 = CCommandStoreShimOverIContextMenuCB::CCommandStoreShimOverIContextMenuCB(v5), (v7 = v6) != 0LL) )
  {
    v8 = (**(__int64 (__fastcall ***)(CCommandStoreShimOverIContextMenuCB *, __int64, _QWORD *))v6)(v6, a2, a3);
    (*(void (__fastcall **)(CCommandStoreShimOverIContextMenuCB *))(*(_QWORD *)v7 + 16LL))(v7);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v8;
}

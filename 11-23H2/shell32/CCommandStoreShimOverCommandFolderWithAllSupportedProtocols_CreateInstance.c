/*
 * XREFs of CCommandStoreShimOverCommandFolderWithAllSupportedProtocols_CreateInstance @ 0x18040AA40
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EF778 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ??0CCommandStoreShimOverCommandFolder@@QEAA@AEBU_GUID@@@Z @ 0x1801BE78E (--0CCommandStoreShimOverCommandFolder@@QEAA@AEBU_GUID@@@Z.c)
 */

__int64 __fastcall CCommandStoreShimOverCommandFolderWithAllSupportedProtocols_CreateInstance(
        __int64 a1,
        __int64 a2,
        _QWORD *a3)
{
  CCommandStoreShimOverCommandFolder *v5; // rax
  CCommandStoreShimOverCommandFolder *v6; // rax
  CCommandStoreShimOverCommandFolder *v7; // rdi
  unsigned int v8; // ebx

  *a3 = 0LL;
  v5 = (CCommandStoreShimOverCommandFolder *)operator new(0x90uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v5
    && (v6 = CCommandStoreShimOverCommandFolder::CCommandStoreShimOverCommandFolder(
               v5,
               &CLSID_CommandStoreShimOverCommandFolderWithAllSupportedProtocols),
        (v7 = v6) != 0LL) )
  {
    v8 = (**(__int64 (__fastcall ***)(CCommandStoreShimOverCommandFolder *, __int64, _QWORD *))v6)(v6, a2, a3);
    (*(void (__fastcall **)(CCommandStoreShimOverCommandFolder *))(*(_QWORD *)v7 + 16LL))(v7);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v8;
}

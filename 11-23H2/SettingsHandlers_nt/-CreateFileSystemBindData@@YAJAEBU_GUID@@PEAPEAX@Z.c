/*
 * XREFs of ?CreateFileSystemBindData@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x18020D824
 * Callers:
 *     ?_CreateFileSysBindCtx@@YAJPEAUIBindCtx@@PEBU_WIN32_FIND_DATAW@@PEAPEAU1@@Z @ 0x18020E5C4 (-_CreateFileSysBindCtx@@YAJPEAUIBindCtx@@PEBU_WIN32_FIND_DATAW@@PEAPEAU1@@Z.c)
 * Callees:
 *     memset_0 @ 0x18000D620 (memset_0.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18000FA6C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18025BC90 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CreateFileSystemBindData(const struct _GUID *a1, void **a2)
{
  unsigned int v3; // edi
  char *v4; // rbx

  *a2 = 0LL;
  v3 = -2147024882;
  v4 = (char *)operator new(0x278uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v4 )
  {
    *((_DWORD *)v4 + 2) = 1;
    *(_QWORD *)v4 = &CFileSysBindData::`vftable';
    memset_0(v4 + 40, 0, 0x250uLL);
    *((_QWORD *)v4 + 2) = 0LL;
    *(_OWORD *)(v4 + 24) = xmmword_180315998;
    v3 = (**(__int64 (__fastcall ***)(void *, GUID *, void **))v4)(v4, &GUID_01e18d10_4d8b_11d2_855d_006008059367, a2);
    (*(void (__fastcall **)(char *))(*(_QWORD *)v4 + 16LL))(v4);
  }
  return v3;
}

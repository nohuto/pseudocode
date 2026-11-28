/*
 * XREFs of BindCtx_AddObjectParam_0 @ 0x1800A9988
 * Callers:
 *     ?GetExtractIconW@@YAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@IPEAPEAUIExtractIconW@@@Z @ 0x180067DD4 (-GetExtractIconW@@YAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@IPEAPEAUIExtractIconW@@@Z.c)
 *     SHGetFileInfoW @ 0x180077BFC (SHGetFileInfoW.c)
 *     BindCtx_RegisterObjectParam_0 @ 0x1800A9524 (BindCtx_RegisterObjectParam_0.c)
 *     SHCreateItemFromParsingName @ 0x1800A95A0 (SHCreateItemFromParsingName.c)
 *     BindCtx_CreateWithObjectParam_2 @ 0x1802743DC (BindCtx_CreateWithObjectParam_2.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180109A00 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall BindCtx_AddObjectParam_0(__int64 a1, __int64 a2, __int64 a3)
{
  _DWORD *v3; // rbx
  char *v6; // rax
  unsigned int v7; // edi

  v3 = 0LL;
  if ( !a3 )
  {
    v6 = (char *)operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
    if ( !v6 )
      return (unsigned int)-2147024882;
    *((_QWORD *)v6 + 4) = 0LL;
    *(_QWORD *)v6 = &CDummyUnknown::`vftable'{for `IOleWindow'};
    *((_QWORD *)v6 + 1) = &CDummyUnknown::`vftable'{for `IPersist'};
    *((_QWORD *)v6 + 2) = &CDummyUnknown::`vftable'{for `IObjectWithFolderEnumMode'};
    *((_DWORD *)v6 + 6) = 1;
    *((_DWORD *)v6 + 14) = 0;
    v3 = v6;
    *(GUID *)(v6 + 40) = GUID_NULL;
  }
  v7 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a1 + 72LL))(a1, a2);
  if ( v3 )
  {
    if ( (int)--v3[6] <= 0 )
      operator delete(v3, 0x40uLL);
  }
  return v7;
}

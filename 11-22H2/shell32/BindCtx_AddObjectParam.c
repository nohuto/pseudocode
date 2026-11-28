/*
 * XREFs of BindCtx_AddObjectParam @ 0x18002448C
 * Callers:
 *     ?GetExtractIconW@@YAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@IPEAPEAUIExtractIconW@@@Z @ 0x18000DEDC (-GetExtractIconW@@YAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@IPEAPEAUIExtractIconW@@@Z.c)
 *     SHCreateItemFromParsingName @ 0x1800240F0 (SHCreateItemFromParsingName.c)
 *     BindCtx_RegisterObjectParam_0 @ 0x1800CCB90 (BindCtx_RegisterObjectParam_0.c)
 *     BindCtx_CreateWithObjectParam_4 @ 0x1802B778C (BindCtx_CreateWithObjectParam_4.c)
 * Callees:
 *     ?Release@CDummyUnknown@@UEAAKXZ @ 0x1800CF3D0 (-Release@CDummyUnknown@@UEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EF190 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall BindCtx_AddObjectParam(__int64 a1, __int64 a2, __int64 a3)
{
  CDummyUnknown *v3; // rdi
  char *v6; // rax
  unsigned int v7; // ebx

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
    v3 = (CDummyUnknown *)v6;
    *(GUID *)(v6 + 40) = GUID_NULL;
  }
  v7 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a1 + 72LL))(a1, a2);
  if ( v3 )
    CDummyUnknown::Release(v3);
  return v7;
}

/*
 * XREFs of BindCtx_AddObjectParam @ 0x1800430BC
 * Callers:
 *     ?ReparseRelativeIDListInternal@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@0W4ReparseRelativeIdListFlags@@PEAUIBindCtx@@PEAPEAU2@@Z @ 0x18004317C (-ReparseRelativeIDListInternal@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@0W4Re.c)
 *     SHILAliasTranslate @ 0x18008B1E0 (SHILAliasTranslate.c)
 * Callees:
 *     ?Release@CDummyUnknown@@UEAAKXZ @ 0x1800BAD40 (-Release@CDummyUnknown@@UEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180109A00 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall BindCtx_AddObjectParam(__int64 a1, __int64 a2)
{
  char *v4; // rax
  CDummyUnknown *v5; // rbx
  unsigned int v6; // edi

  v4 = (char *)operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
  v5 = (CDummyUnknown *)v4;
  if ( v4 )
  {
    *((_QWORD *)v4 + 4) = 0LL;
    *(_QWORD *)v4 = &CDummyUnknown::`vftable'{for `IOleWindow'};
    *((_QWORD *)v4 + 1) = &CDummyUnknown::`vftable'{for `IPersist'};
    *((_QWORD *)v4 + 2) = &CDummyUnknown::`vftable'{for `IObjectWithFolderEnumMode'};
    *((_DWORD *)v4 + 6) = 1;
    *((_DWORD *)v4 + 14) = 0;
    *(GUID *)(v4 + 40) = GUID_NULL;
    v6 = (*(__int64 (__fastcall **)(__int64, __int64, char *))(*(_QWORD *)a1 + 72LL))(a1, a2, v4);
    CDummyUnknown::Release(v5);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v6;
}

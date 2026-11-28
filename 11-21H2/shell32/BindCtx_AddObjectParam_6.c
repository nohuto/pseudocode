/*
 * XREFs of BindCtx_AddObjectParam_6 @ 0x1801683FC
 * Callers:
 *     BindCtx_CreateWithObjectParam_4 @ 0x1802CD2C8 (BindCtx_CreateWithObjectParam_4.c)
 *     ?GetShellFolder@@YAJPEBGPEAPEAUIShellFolder@@@Z @ 0x1803086F8 (-GetShellFolder@@YAJPEBGPEAPEAUIShellFolder@@@Z.c)
 * Callees:
 *     ??$SafeRelease@VCDummyUnknown@@@@YAXPEAPEAVCDummyUnknown@@@Z @ 0x1800BAD18 (--$SafeRelease@VCDummyUnknown@@@@YAXPEAPEAVCDummyUnknown@@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180109A00 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall BindCtx_AddObjectParam_6(__int64 a1, __int64 a2, CDummyUnknown *a3)
{
  char *v4; // rax
  unsigned int v5; // ebx
  CDummyUnknown *v7; // [rsp+40h] [rbp+18h] BYREF

  v7 = a3;
  v4 = (char *)operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
  v7 = (CDummyUnknown *)v4;
  if ( v4 )
  {
    *((_QWORD *)v4 + 4) = 0LL;
    *(_QWORD *)v4 = &CDummyUnknown::`vftable'{for `IOleWindow'};
    *((_QWORD *)v4 + 1) = &CDummyUnknown::`vftable'{for `IPersist'};
    *((_QWORD *)v4 + 2) = &CDummyUnknown::`vftable'{for `IObjectWithFolderEnumMode'};
    *((_DWORD *)v4 + 6) = 1;
    *((_DWORD *)v4 + 14) = 0;
    v7 = (CDummyUnknown *)v4;
    *(GUID *)(v4 + 40) = GUID_NULL;
    v5 = (*(__int64 (__fastcall **)(__int64, const wchar_t *))(*(_QWORD *)a1 + 72LL))(a1, L"Parse Translate Aliases");
    SafeRelease<CDummyUnknown>(&v7);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v5;
}

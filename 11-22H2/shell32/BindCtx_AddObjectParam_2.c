/*
 * XREFs of BindCtx_AddObjectParam_2 @ 0x18010C4FC
 * Callers:
 *     BindCtx_RegisterObjectParam_1 @ 0x18010C5C0 (BindCtx_RegisterObjectParam_1.c)
 *     BindCtx_RegisterObjectParam_7 @ 0x1801D27BE (BindCtx_RegisterObjectParam_7.c)
 * Callees:
 *     ??$SafeRelease@VCDummyUnknown@@@@YAXPEAPEAVCDummyUnknown@@@Z @ 0x18002455C (--$SafeRelease@VCDummyUnknown@@@@YAXPEAPEAVCDummyUnknown@@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EF190 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall BindCtx_AddObjectParam_2(__int64 a1, __int64 a2, __int64 a3)
{
  char *v4; // rax
  unsigned int v5; // ebx
  CDummyUnknown *v7; // [rsp+38h] [rbp+10h] BYREF

  v7 = 0LL;
  if ( a3 )
    goto LABEL_5;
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
LABEL_5:
    v5 = (*(__int64 (__fastcall **)(__int64, const wchar_t *))(*(_QWORD *)a1 + 72LL))(a1, L"UI During Binding");
    SafeRelease<CDummyUnknown>(&v7);
    return v5;
  }
  return (unsigned int)-2147024882;
}

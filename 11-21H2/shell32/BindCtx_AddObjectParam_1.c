/*
 * XREFs of BindCtx_AddObjectParam_1 @ 0x1800BAC4C
 * Callers:
 *     BindCtx_CreateWithObjectParam @ 0x1800BAB90 (BindCtx_CreateWithObjectParam.c)
 *     BindCtx_RegisterObjectParam_1 @ 0x1801634B2 (BindCtx_RegisterObjectParam_1.c)
 * Callees:
 *     ??$SafeRelease@VCDummyUnknown@@@@YAXPEAPEAVCDummyUnknown@@@Z @ 0x1800BAD18 (--$SafeRelease@VCDummyUnknown@@@@YAXPEAPEAVCDummyUnknown@@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180109A00 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall BindCtx_AddObjectParam_1(__int64 a1, __int64 a2, __int64 a3)
{
  char *v5; // rax
  unsigned int v6; // ebx
  char *v8; // [rsp+40h] [rbp+18h] BYREF

  v8 = 0LL;
  if ( !a3 )
  {
    v5 = (char *)operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
    v8 = v5;
    if ( !v5 )
      return (unsigned int)-2147024882;
    *((_QWORD *)v5 + 4) = 0LL;
    *(_QWORD *)v5 = &CDummyUnknown::`vftable'{for `IOleWindow'};
    *((_QWORD *)v5 + 1) = &CDummyUnknown::`vftable'{for `IPersist'};
    *((_QWORD *)v5 + 2) = &CDummyUnknown::`vftable'{for `IObjectWithFolderEnumMode'};
    *((_DWORD *)v5 + 6) = 1;
    *((_DWORD *)v5 + 14) = 0;
    v8 = v5;
    *(GUID *)(v5 + 40) = GUID_NULL;
  }
  v6 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a1 + 72LL))(a1, a2);
  SafeRelease<CDummyUnknown>(&v8);
  return v6;
}

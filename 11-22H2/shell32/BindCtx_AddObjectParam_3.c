/*
 * XREFs of BindCtx_AddObjectParam_3 @ 0x1801185E4
 * Callers:
 *     BindCtx_CreateWithObjectParam_0 @ 0x1801186AC (BindCtx_CreateWithObjectParam_0.c)
 *     BindCtx_RegisterObjectParam_2 @ 0x180118768 (BindCtx_RegisterObjectParam_2.c)
 *     BindCtx_RegisterObjectParam_3 @ 0x1801A9230 (BindCtx_RegisterObjectParam_3.c)
 *     BindCtx_RegisterObjectParam_6 @ 0x1801C6B2C (BindCtx_RegisterObjectParam_6.c)
 *     BindCtx_CreateWithObjectParam_5 @ 0x180309D3C (BindCtx_CreateWithObjectParam_5.c)
 *     BindCtx_CreateWithObjectParam_7 @ 0x18042C514 (BindCtx_CreateWithObjectParam_7.c)
 *     BindCtx_CreateWithObjectParam_9 @ 0x180485008 (BindCtx_CreateWithObjectParam_9.c)
 * Callees:
 *     ??$SafeRelease@VCDummyUnknown@@@@YAXPEAPEAVCDummyUnknown@@@Z @ 0x18002455C (--$SafeRelease@VCDummyUnknown@@@@YAXPEAPEAVCDummyUnknown@@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EF190 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall BindCtx_AddObjectParam_3(__int64 a1, __int64 a2, __int64 a3)
{
  char *v5; // rax
  unsigned int v6; // ebx
  CDummyUnknown *v8; // [rsp+40h] [rbp+18h] BYREF

  v8 = 0LL;
  if ( a3 )
    goto LABEL_5;
  v5 = (char *)operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
  v8 = (CDummyUnknown *)v5;
  if ( v5 )
  {
    *((_QWORD *)v5 + 4) = 0LL;
    *(_QWORD *)v5 = &CDummyUnknown::`vftable'{for `IOleWindow'};
    *((_QWORD *)v5 + 1) = &CDummyUnknown::`vftable'{for `IPersist'};
    *((_QWORD *)v5 + 2) = &CDummyUnknown::`vftable'{for `IObjectWithFolderEnumMode'};
    *((_DWORD *)v5 + 6) = 1;
    *((_DWORD *)v5 + 14) = 0;
    v8 = (CDummyUnknown *)v5;
    *(GUID *)(v5 + 40) = GUID_NULL;
LABEL_5:
    v6 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a1 + 72LL))(a1, a2);
    SafeRelease<CDummyUnknown>(&v8);
    return v6;
  }
  return (unsigned int)-2147024882;
}

/*
 * XREFs of BindCtx_AddObjectParam_3
 * Callers:
 *     BindCtx_CreateWithObjectParam_0
 *     BindCtx_CreateWithObjectParam_5
 *     BindCtx_CreateWithObjectParam_7
 *     BindCtx_CreateWithObjectParam_9
 *     BindCtx_RegisterObjectParam_2
 *     BindCtx_RegisterObjectParam_3
 *     BindCtx_RegisterObjectParam_6
 * Callees:
 *     ??$SafeRelease@VCDummyUnknown@@@@YAXPEAPEAVCDummyUnknown@@@Z
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall BindCtx_AddObjectParam_3(LPBC a1, __int64 a2, __int64 a3)
{
  char *v5; // rax
  unsigned int v6; // ebx
  CDummyUnknown *v8; // [rsp+40h] [rbp+18h] BYREF

  v8 = 0LL;
  if ( a3 )
  {
    goto LABEL_5;
  }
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
    v6 = ((__int64 (__fastcall *)(LPBC, __int64))a1->lpVtbl->RegisterObjectParam)(a1, a2);
    SafeRelease<CDummyUnknown>(&v8);
    return v6;
  }
  return (unsigned int)-2147024882;
}

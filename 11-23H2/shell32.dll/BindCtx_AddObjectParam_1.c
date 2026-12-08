/*
 * XREFs of BindCtx_AddObjectParam_1
 * Callers:
 *     ?BindCtx_RegisterObjectParams@@YAJPEAUIBindCtx@@PEBUBINDCTX_PARAM@@IPEAPEAU1@@Z
 *     ?CreateParsingBindCtx@CShellExecute@@AEAA?AV?$ComPtr@UIBindCtx@@@WRL@Microsoft@@H@Z
 * Callees:
 *     ??$SafeRelease@VCDummyUnknown@@@@YAXPEAPEAVCDummyUnknown@@@Z
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall BindCtx_AddObjectParam_1(LPBC a1, __int64 a2, __int64 a3)
{
  char *v5; // rax
  unsigned int v6; // ebx
  CDummyUnknown *v8; // [rsp+40h] [rbp+18h] BYREF

  v8 = 0LL;
  if ( !a3 )
  {
    v5 = (char *)operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
    v8 = (CDummyUnknown *)v5;
    if ( !v5 )
    {
      return (unsigned int)-2147024882;
    }
    *((_QWORD *)v5 + 4) = 0LL;
    *(_QWORD *)v5 = &CDummyUnknown::`vftable'{for `IOleWindow'};
    *((_QWORD *)v5 + 1) = &CDummyUnknown::`vftable'{for `IPersist'};
    *((_QWORD *)v5 + 2) = &CDummyUnknown::`vftable'{for `IObjectWithFolderEnumMode'};
    *((_DWORD *)v5 + 6) = 1;
    *((_DWORD *)v5 + 14) = 0;
    v8 = (CDummyUnknown *)v5;
    *(GUID *)(v5 + 40) = GUID_NULL;
  }
  v6 = ((__int64 (__fastcall *)(LPBC, __int64))a1->lpVtbl->RegisterObjectParam)(a1, a2);
  SafeRelease<CDummyUnknown>(&v8);
  return v6;
}

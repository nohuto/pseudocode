/*
 * XREFs of BindCtx_RegisterObjectParam @ 0x1801DC894
 * Callers:
 *     BindCtx_RegisterFolderEnumMode @ 0x1801DC7E4 (BindCtx_RegisterFolderEnumMode.c)
 * Callees:
 *     ??3@YAXPEAX@Z @ 0x18000EFE4 (--3@YAXPEAX@Z.c)
 *     CreateBindCtx_0 @ 0x180010EE3 (CreateBindCtx_0.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001247C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??$SafeRelease@UIBindCtx@@@@YAXPEAPEAUIBindCtx@@@Z @ 0x180181E88 (--$SafeRelease@UIBindCtx@@@@YAXPEAPEAUIBindCtx@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall BindCtx_RegisterObjectParam(IBindCtx *a1, __int64 a2, char *a3, LPBC *a4)
{
  HRESULT BindCtx_0; // esi
  LPBC v7; // rsi
  _DWORD *v8; // rdi
  char *v9; // rax

  *a4 = a1;
  if ( a1 )
  {
    ((void (__fastcall *)(IBindCtx *))a1->AddRef)(a1);
  }
  else
  {
    BindCtx_0 = CreateBindCtx_0(0, a4);
    if ( BindCtx_0 < 0 )
      return (unsigned int)BindCtx_0;
  }
  v7 = *a4;
  v8 = 0LL;
  if ( !a3 )
  {
    v9 = (char *)operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
    a3 = v9;
    if ( !v9 )
    {
      BindCtx_0 = -2147024882;
LABEL_11:
      SafeRelease<IBindCtx>((__int64 *)a4);
      return (unsigned int)BindCtx_0;
    }
    *((_QWORD *)v9 + 4) = 0LL;
    *(_QWORD *)v9 = &CDummyUnknown::`vftable'{for `IOleWindow'};
    *((_QWORD *)v9 + 1) = &CDummyUnknown::`vftable'{for `IPersist'};
    *((_QWORD *)v9 + 2) = &CDummyUnknown::`vftable'{for `IObjectWithFolderEnumMode'};
    *((_DWORD *)v9 + 6) = 1;
    *((_DWORD *)v9 + 14) = 0;
    v8 = v9;
    *(GUID *)(v9 + 40) = GUID_NULL;
  }
  BindCtx_0 = ((__int64 (__fastcall *)(LPBC, const wchar_t *, char *))v7->RegisterObjectParam)(
                v7,
                L"Folder Enum Mode",
                a3);
  if ( v8 )
  {
    if ( (int)--v8[6] <= 0 )
      operator delete(v8);
  }
  if ( BindCtx_0 < 0 )
    goto LABEL_11;
  return (unsigned int)BindCtx_0;
}

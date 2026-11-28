/*
 * XREFs of BindCtx_RegisterObjectParam @ 0x180260D7C
 * Callers:
 *     BindCtx_RegisterFolderEnumMode @ 0x180260D04 (BindCtx_RegisterFolderEnumMode.c)
 * Callees:
 *     CreateBindCtx_0 @ 0x18005F92B (CreateBindCtx_0.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18006115C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x18020DF70 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ?Release@CDummyUnknown@@UEAAKXZ @ 0x180260720 (-Release@CDummyUnknown@@UEAAKXZ.c)
 *     ??0CDummyUnknown@@QEAA@XZ @ 0x180260AA4 (--0CDummyUnknown@@QEAA@XZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802DC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall BindCtx_RegisterObjectParam(IBindCtx *a1, __int64 a2, CDummyUnknown *a3, LPBC *a4)
{
  HRESULT BindCtx_0; // ebx
  LPBC v7; // rbx
  CDummyUnknown *v8; // rbp
  CDummyUnknown *v9; // rax
  CDummyUnknown *v10; // rax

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
    v9 = (CDummyUnknown *)operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
    if ( !v9 || (v10 = CDummyUnknown::CDummyUnknown(v9), (a3 = v10) == 0LL) )
    {
      BindCtx_0 = -2147024882;
LABEL_11:
      SafeRelease<IShellItemArray>((__int64 *)a4);
      return (unsigned int)BindCtx_0;
    }
    v8 = v10;
  }
  BindCtx_0 = ((__int64 (__fastcall *)(LPBC, const wchar_t *, CDummyUnknown *))v7->RegisterObjectParam)(
                v7,
                L"Folder Enum Mode",
                a3);
  if ( v8 )
    CDummyUnknown::Release(v8);
  if ( BindCtx_0 < 0 )
    goto LABEL_11;
  return (unsigned int)BindCtx_0;
}

/*
 * XREFs of BindCtx_RegisterObjectParam
 * Callers:
 *     BindCtx_RegisterFolderEnumMode
 * Callees:
 *     ??$SafeRelease@UIBindCtx@@@@YAXPEAPEAUIBindCtx@@@Z
 *     ??$SafeRelease@VCDummyUnknown@@@@YAXPEAPEAVCDummyUnknown@@@Z
 *     ??0CDummyUnknown@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall BindCtx_RegisterObjectParam(IBindCtx *a1, CDummyUnknown *a2, CDummyUnknown *a3, LPBC *a4)
{
  HRESULT BindCtx; // ebx
  LPBC v7; // rbx
  CDummyUnknown *v9; // rax
  CDummyUnknown *v10; // [rsp+38h] [rbp+10h] BYREF

  v10 = a2;
  *a4 = a1;
  if ( a1 )
  {
    ((void (__fastcall *)(IBindCtx *))a1->lpVtbl->AddRef)(a1);
  }
  else
  {
    BindCtx = CreateBindCtx(0, a4);
    if ( BindCtx < 0 )
    {
      return (unsigned int)BindCtx;
    }
  }
  v10 = 0LL;
  v7 = *a4;
  if ( !a3 )
  {
    v9 = (CDummyUnknown *)operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
    if ( !v9 || (v10 = CDummyUnknown::CDummyUnknown(v9), (a3 = v10) == 0LL) )
    {
      BindCtx = -2147024882;
      goto LABEL_10;
    }
  }
  BindCtx = ((__int64 (__fastcall *)(LPBC, const wchar_t *, CDummyUnknown *))v7->lpVtbl->RegisterObjectParam)(
              v7,
              L"Folder Enum Mode",
              a3);
  SafeRelease<CDummyUnknown>(&v10);
  if ( BindCtx < 0 )
  {
LABEL_10:
    SafeRelease<IBindCtx>((__int64 *)a4);
  }
  return (unsigned int)BindCtx;
}

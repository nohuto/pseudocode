/*
 * XREFs of ?_CreateUrlmonBindCtx@@YAJPEAUIBindCtx@@HPEAPEAU1@PEAPEAUIBindStatusCallback@@@Z @ 0x180504274
 * Callers:
 *     ?CreateStorageHandlerViaMoniker@@YAJPEAUIShellItem@@PEAUIBindCtx@@AEBU_GUID@@2PEAPEAX@Z @ 0x180503E88 (-CreateStorageHandlerViaMoniker@@YAJPEAUIShellItem@@PEAUIBindCtx@@AEBU_GUID@@2PEAPEAX@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180109A00 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     BindCtx_GetMode @ 0x180435C8C (BindCtx_GetMode.c)
 *     ??0CBSCLocalCopyHelper@@QEAA@PEAUIBindCtx@@H@Z @ 0x180503D9C (--0CBSCLocalCopyHelper@@QEAA@PEAUIBindCtx@@H@Z.c)
 */

__int64 __fastcall _CreateUrlmonBindCtx(IUnknown *a1, int a2, struct IBindCtx **a3, struct IBindStatusCallback **a4)
{
  HRESULT v8; // ebx
  CBSCLocalCopyHelper *v9; // rax
  CBSCLocalCopyHelper *v10; // rax
  struct IBindStatusCallback *v11; // rsi
  CBSCLocalCopyHelper *v12; // rdi
  int Mode; // eax
  LPBC ppbc; // [rsp+20h] [rbp-58h] BYREF
  __int128 v16; // [rsp+28h] [rbp-50h] BYREF

  *a3 = 0LL;
  *a4 = 0LL;
  v8 = CreateBindCtx(0, &ppbc);
  if ( v8 < 0 )
    return (unsigned int)v8;
  v9 = (CBSCLocalCopyHelper *)operator new(0x38uLL, (const struct std::nothrow_t *)&std::nothrow);
  *(_QWORD *)&v16 = v9;
  if ( v9 )
  {
    v10 = CBSCLocalCopyHelper::CBSCLocalCopyHelper(v9, a1, a2);
    v11 = (struct IBindStatusCallback *)v10;
    v12 = v10;
    if ( v10 )
    {
      v8 = RegisterBindStatusCallback(ppbc, (IBindStatusCallback *)v10, 0LL, 0);
      if ( v8 >= 0 )
      {
        v16 = 0LL;
        LODWORD(v16) = 16;
        Mode = BindCtx_GetMode((__int64)a1);
        DWORD2(v16) = Mode;
        if ( (Mode & 3) != 0 )
          DWORD2(v16) = Mode | 0x1000;
        v8 = ((__int64 (__fastcall *)(LPBC, __int128 *))ppbc->lpVtbl->SetBindOptions)(ppbc, &v16);
        if ( v8 >= 0 )
        {
          *a3 = ppbc;
          *a4 = v11;
          return (unsigned int)v8;
        }
      }
      goto LABEL_11;
    }
  }
  else
  {
    v12 = 0LL;
  }
  v8 = -2147024882;
LABEL_11:
  ((void (__fastcall *)(LPBC))ppbc->lpVtbl->Release)(ppbc);
  if ( v12 )
    (*(void (__fastcall **)(CBSCLocalCopyHelper *))(*(_QWORD *)v12 + 16LL))(v12);
  return (unsigned int)v8;
}

/*
 * XREFs of TBCRegisterObjectParam @ 0x1800CCA2C
 * Callers:
 *     ?_DoExecute@CShellExecute@@AEAAXAEAVShellExecuteNormal@ShellExecuteProvider@@@Z @ 0x1800FF794 (-_DoExecute@CShellExecute@@AEAAXAEAVShellExecuteNormal@ShellExecuteProvider@@@Z.c)
 * Callees:
 *     ?Init@CThreadBindCtxLifetime@@QEAAJPEAUIBindCtx@@PEAUIUnknown@@PEBG@Z @ 0x1800CCB28 (-Init@CThreadBindCtxLifetime@@QEAAJPEAUIBindCtx@@PEAUIUnknown@@PEBG@Z.c)
 *     ?Release@CThreadBindCtxLifetime@@UEAAKXZ @ 0x1800CCC20 (-Release@CThreadBindCtxLifetime@@UEAAKXZ.c)
 *     _TBCGetBindCtx @ 0x1800CCD18 (_TBCGetBindCtx.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EF190 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall TBCRegisterObjectParam(unsigned __int16 *a1, struct IUnknown *a2, void **ppv)
{
  int v6; // eax
  HRESULT v7; // ebx
  _QWORD *v8; // rax
  struct IBindCtx *v9; // rsi
  void *v10; // rdi
  struct IBindCtx *v12; // [rsp+50h] [rbp+18h] BYREF

  v6 = TBCGetBindCtx(1LL, &v12);
  *ppv = 0LL;
  v7 = v6;
  if ( v6 >= 0 )
  {
    v8 = operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
    v9 = v12;
    v10 = v8;
    if ( v8 )
    {
      *((_DWORD *)v8 + 3) = 0;
      v8[2] = 0LL;
      v8[3] = 0LL;
      *v8 = &CThreadBindCtxLifetime::`vftable';
      *((_DWORD *)v8 + 2) = 1;
      v7 = CThreadBindCtxLifetime::Init((CThreadBindCtxLifetime *)v8, v9, a2, a1);
      if ( v7 >= 0 )
        v7 = QISearch(v10, &stru_1806D3B48, &GUID_00000000_0000_0000_c000_000000000046, ppv);
      CThreadBindCtxLifetime::Release((CThreadBindCtxLifetime *)v10);
    }
    else
    {
      v7 = -2147024882;
    }
    ((void (__fastcall *)(struct IBindCtx *))v9->lpVtbl->Release)(v9);
  }
  return (unsigned int)v7;
}

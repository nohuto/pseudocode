/*
 * XREFs of TBCRegisterObjectParam @ 0x1800A9320
 * Callers:
 *     ?_DoExecute@CShellExecute@@AEAAXXZ @ 0x1800A8D2C (-_DoExecute@CShellExecute@@AEAAXXZ.c)
 * Callees:
 *     ??1CThreadBindCtxLifetime@@AEAA@XZ @ 0x1800A9484 (--1CThreadBindCtxLifetime@@AEAA@XZ.c)
 *     BindCtx_RegisterObjectParam_0 @ 0x1800A9524 (BindCtx_RegisterObjectParam_0.c)
 *     _TBCGetBindCtx @ 0x1800A9F34 (_TBCGetBindCtx.c)
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180109A00 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall TBCRegisterObjectParam(__int64 a1, __int64 a2, void **a3)
{
  int v4; // eax
  HRESULT v5; // edi
  void *v6; // rax
  volatile signed __int32 *v7; // rbx
  __int64 v9; // [rsp+30h] [rbp+8h] BYREF
  __int64 v10; // [rsp+38h] [rbp+10h]

  v10 = a2;
  v9 = a1;
  v4 = TBCGetBindCtx(1LL, &v9);
  *a3 = 0LL;
  v5 = v4;
  if ( v4 >= 0 )
  {
    v6 = operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
    v7 = (volatile signed __int32 *)v6;
    if ( v6 )
    {
      *((_DWORD *)v6 + 3) = 0;
      *((_QWORD *)v6 + 2) = 0LL;
      *((_QWORD *)v6 + 3) = 0LL;
      *(_QWORD *)v6 = &CThreadBindCtxLifetime::`vftable';
      *((_DWORD *)v6 + 2) = 1;
      v5 = SHStrDupW(L"SyncShellExecute", (LPWSTR *)v6 + 3);
      if ( v5 >= 0 )
        v5 = BindCtx_RegisterObjectParam_0(v9, L"SyncShellExecute", 0LL, v7 + 4);
      if ( v5 >= 0 )
        v5 = QISearch((void *)v7, &stru_180619D08, &GUID_00000000_0000_0000_c000_000000000046, a3);
      if ( _InterlockedExchangeAdd(v7 + 2, 0xFFFFFFFF) == 1 )
      {
        CThreadBindCtxLifetime::~CThreadBindCtxLifetime((CThreadBindCtxLifetime *)v7);
        operator delete((void *)v7, 0x20uLL);
      }
    }
    else
    {
      v5 = -2147024882;
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  }
  return (unsigned int)v5;
}

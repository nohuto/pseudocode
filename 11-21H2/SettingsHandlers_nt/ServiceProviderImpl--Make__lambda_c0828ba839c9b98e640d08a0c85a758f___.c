/*
 * XREFs of ServiceProviderImpl::Make__lambda_c0828ba839c9b98e640d08a0c85a758f___ @ 0x1801E35EC
 * Callers:
 *     ?Execute@CExecuteItem@@QEAAJXZ @ 0x1801E3890 (-Execute@CExecuteItem@@QEAAJXZ.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001247C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x1800225FC (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall ServiceProviderImpl::Make__lambda_c0828ba839c9b98e640d08a0c85a758f___(
        __int64 a1,
        __int64 a2,
        _QWORD *a3)
{
  __int64 *v5; // rax
  __int64 *v6; // rbx
  struct Microsoft::WRL::Details::ModuleBase *v7; // rcx
  unsigned int v8; // edi

  *a3 = 0LL;
  v5 = (__int64 *)operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
  v6 = v5;
  if ( v5 )
  {
    v7 = Microsoft::WRL::Details::ModuleBase::module_;
    *((_DWORD *)v5 + 3) = 1;
    *v5 = (__int64)&Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IServiceProvider>::`vftable';
    if ( v7 )
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v7 + 8LL))(v7);
    *v6 = (__int64)off_180275078;
    v6[3] = a1;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(v6 + 3);
    v8 = (*(__int64 (__fastcall **)(__int64 *, GUID *, _QWORD *))*v6)(
           v6,
           &GUID_00000000_0000_0000_c000_000000000046,
           a3);
    if ( v6 )
      (*(void (__fastcall **)(__int64 *))(*v6 + 16))(v6);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v8;
}

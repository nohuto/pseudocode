/*
 * XREFs of ServiceProviderImpl::Make__lambda_c0828ba839c9b98e640d08a0c85a758f___
 * Callers:
 *     ?Execute@CExecuteItem@@QEAAJXZ
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIServiceProvider@@@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall ServiceProviderImpl::Make__lambda_c0828ba839c9b98e640d08a0c85a758f___(
        __int64 a1,
        __int64 a2,
        _QWORD *a3)
{
  struct IShellItem *v5; // rax
  struct IShellItem *v6; // rbx
  unsigned int v7; // edi

  *a3 = 0LL;
  v5 = (struct IShellItem *)operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
  v6 = v5;
  if ( v5 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IServiceProvider>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IServiceProvider>((__int64)v5);
    v6->lpVtbl = (struct IShellItemVtbl *)off_1806C2A70;
    v6[3].lpVtbl = (struct IShellItemVtbl *)a1;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(v6 + 3);
    v7 = ((__int64 (__fastcall *)(struct IShellItem *, GUID *, _QWORD *))v6->lpVtbl->QueryInterface)(
           v6,
           &GUID_00000000_0000_0000_c000_000000000046,
           a3);
    ((void (__fastcall *)(struct IShellItem *))v6->lpVtbl->Release)(v6);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v7;
}

/*
 * XREFs of ??$MakeAndInitialize@VCTransferFallback@@UITransferDestination@@AEAPEAUIShellItem@@@Details@WRL@Microsoft@@YAJPEAPEAUITransferDestination@@AEAPEAUIShellItem@@@Z
 * Callers:
 *     SHCreateTransferFallback
 * Callees:
 *     ??0CTransferFallback@@QEAA@XZ
 *     ??1?$MakeAllocator@VCreateObjectTaskServer@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ??4?$ComPtr@UIShellItem@@@WRL@Microsoft@@QEAAAEAV012@PEAUIShellItem@@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CTransferFallback,ITransferDestination,IShellItem * &>(
        _QWORD *a1,
        __int64 *a2)
{
  void *v4; // rax
  __int64 *v6; // rdi
  unsigned int v7; // ebx
  void *v8; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v4 = operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
  v8 = v4;
  if ( v4 )
  {
    v6 = (__int64 *)CTransferFallback::CTransferFallback((CTransferFallback *)v4);
    Microsoft::WRL::ComPtr<IShellItem>::operator=(v6 + 3, *a2);
    v7 = (*(__int64 (__fastcall **)(__int64 *, GUID *, _QWORD *))*v6)(
           v6,
           &GUID_48addd32_3ca5_4124_abe3_b5a72531b207,
           a1);
    (*(void (__fastcall **)(__int64 *))(*v6 + 16))(v6);
    return v7;
  }
  else
  {
    Microsoft::WRL::Details::MakeAllocator<CreateObjectTaskServer>::~MakeAllocator<CreateObjectTaskServer>(&v8);
    return 2147942414LL;
  }
}

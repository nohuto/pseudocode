/*
 * XREFs of ??$MakeAndInitialize@VCTransferFallback@@UITransferDestination@@AEAPEAUIShellItem@@@Details@WRL@Microsoft@@YAJPEAPEAUITransferDestination@@AEAPEAUIShellItem@@@Z @ 0x180388AC8
 * Callers:
 *     SHCreateTransferFallback @ 0x18038A800 (SHCreateTransferFallback.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EF190 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VCreateObjectTaskServer@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x180151450 (--1-$MakeAllocator@VCreateObjectTaskServer@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ??0CTransferFallback@@QEAA@XZ @ 0x180388CEC (--0CTransferFallback@@QEAA@XZ.c)
 *     ??4?$ComPtr@UIShellItem@@@WRL@Microsoft@@QEAAAEAV012@PEAUIShellItem@@@Z @ 0x180388D90 (--4-$ComPtr@UIShellItem@@@WRL@Microsoft@@QEAAAEAV012@PEAUIShellItem@@@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CTransferFallback,ITransferDestination,IShellItem * &>(
        _QWORD *a1,
        _QWORD *a2)
{
  void *v4; // rax
  CTransferFallback *v6; // rdi
  unsigned int v7; // ebx
  void *v8; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v4 = operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
  v8 = v4;
  if ( v4 )
  {
    v6 = CTransferFallback::CTransferFallback((CTransferFallback *)v4);
    Microsoft::WRL::ComPtr<IShellItem>::operator=((char *)v6 + 24, *a2);
    v7 = (**(__int64 (__fastcall ***)(CTransferFallback *, GUID *, _QWORD *))v6)(
           v6,
           &GUID_48addd32_3ca5_4124_abe3_b5a72531b207,
           a1);
    (*(void (__fastcall **)(CTransferFallback *))(*(_QWORD *)v6 + 16LL))(v6);
    return v7;
  }
  else
  {
    Microsoft::WRL::Details::MakeAllocator<CreateObjectTaskServer>::~MakeAllocator<CreateObjectTaskServer>(&v8);
    return 2147942414LL;
  }
}

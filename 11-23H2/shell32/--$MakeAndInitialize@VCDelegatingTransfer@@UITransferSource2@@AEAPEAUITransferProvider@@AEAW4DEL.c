/*
 * XREFs of ??$MakeAndInitialize@VCDelegatingTransfer@@UITransferSource2@@AEAPEAUITransferProvider@@AEAW4DELEGATING_TRANSFER_FLAGS@@AEAPEAUHWND__@@@Details@WRL@Microsoft@@YAJPEAPEAUITransferSource2@@AEAPEAUITransferProvider@@AEAW4DELEGATING_TRANSFER_FLAGS@@AEAPEAUHWND__@@@Z @ 0x1803521BC
 * Callers:
 *     SHCreateDelegatingTransfer @ 0x1803542A0 (SHCreateDelegatingTransfer.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EF778 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VCreateObjectTaskServer@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x180151C60 (--1-$MakeAllocator@VCreateObjectTaskServer@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ??0CDelegatingTransfer@@QEAA@XZ @ 0x18035231C (--0CDelegatingTransfer@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CDelegatingTransfer,ITransferSource2,ITransferProvider * &,enum DELEGATING_TRANSFER_FLAGS &,HWND__ * &>(
        _QWORD *a1,
        __int64 *a2,
        int *a3,
        __int64 *a4)
{
  void *v8; // rax
  CDelegatingTransfer *v10; // rdi
  __int64 v11; // rbp
  int v12; // esi
  __int64 v13; // rbx
  __int64 v14; // rcx
  unsigned int v15; // ebx
  void *v16; // [rsp+40h] [rbp+8h] BYREF

  *a1 = 0LL;
  v8 = operator new(0x70uLL, (const struct std::nothrow_t *)&std::nothrow);
  v16 = v8;
  if ( v8 )
  {
    v10 = CDelegatingTransfer::CDelegatingTransfer((CDelegatingTransfer *)v8);
    v11 = *a4;
    v12 = *a3;
    v13 = *a2;
    *((_DWORD *)v10 + 26) = 2;
    if ( *((_QWORD *)v10 + 6) != v13 )
    {
      if ( v13 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 8LL))(v13);
      v14 = *((_QWORD *)v10 + 6);
      *((_QWORD *)v10 + 6) = v13;
      if ( v14 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
    }
    *((_DWORD *)v10 + 14) = v12;
    *((_QWORD *)v10 + 12) = v11;
    v15 = (**(__int64 (__fastcall ***)(CDelegatingTransfer *, GUID *, _QWORD *))v10)(
            v10,
            &GUID_d6b78e20_b98a_49fa_ae7e_2ba7fce522f5,
            a1);
    (*(void (__fastcall **)(CDelegatingTransfer *))(*(_QWORD *)v10 + 16LL))(v10);
    return v15;
  }
  else
  {
    Microsoft::WRL::Details::MakeAllocator<CreateObjectTaskServer>::~MakeAllocator<CreateObjectTaskServer>(&v16);
    return 2147942414LL;
  }
}

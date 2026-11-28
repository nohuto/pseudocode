/*
 * XREFs of ??$MakeAndInitialize@VCDelegatingTransfer@@UITransferSource2@@AEAPEAUITransferProvider@@AEAW4DELEGATING_TRANSFER_FLAGS@@AEAPEAUHWND__@@@Details@WRL@Microsoft@@YAJPEAPEAUITransferSource2@@AEAPEAUITransferProvider@@AEAW4DELEGATING_TRANSFER_FLAGS@@AEAPEAUHWND__@@@Z @ 0x1802FE564
 * Callers:
 *     SHCreateDelegatingTransfer @ 0x180300640 (SHCreateDelegatingTransfer.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180109A00 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ??0CDelegatingTransfer@@QEAA@XZ @ 0x1802FE6B4 (--0CDelegatingTransfer@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CDelegatingTransfer,ITransferSource2,ITransferProvider * &,enum DELEGATING_TRANSFER_FLAGS &,HWND__ * &>(
        _QWORD *a1,
        __int64 *a2,
        int *a3,
        __int64 *a4)
{
  CDelegatingTransfer *v8; // rax
  unsigned int v9; // edi
  CDelegatingTransfer *v10; // rbx
  __int64 v11; // rbp
  int v12; // esi
  __int64 v13; // rdi
  __int64 v14; // rcx

  *a1 = 0LL;
  v8 = (CDelegatingTransfer *)operator new(0x70uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v8 )
  {
    v10 = CDelegatingTransfer::CDelegatingTransfer(v8);
    v11 = *a4;
    v12 = *a3;
    v13 = *a2;
    *((_DWORD *)v10 + 26) = 2;
    v14 = *((_QWORD *)v10 + 6);
    if ( v14 != v13 )
    {
      if ( v13 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 8LL))(v13);
        v14 = *((_QWORD *)v10 + 6);
      }
      *((_QWORD *)v10 + 6) = v13;
      if ( v14 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
    }
    *((_DWORD *)v10 + 14) = v12;
    *((_QWORD *)v10 + 12) = v11;
    v9 = (**(__int64 (__fastcall ***)(CDelegatingTransfer *, GUID *, _QWORD *))v10)(
           v10,
           &GUID_d6b78e20_b98a_49fa_ae7e_2ba7fce522f5,
           a1);
    (*(void (__fastcall **)(CDelegatingTransfer *))(*(_QWORD *)v10 + 16LL))(v10);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v9;
}

/*
 * XREFs of ??$MakeAndInitialize@VCByValueConfirmationInterrupt@@UIConfirmationInterrupt@@PEAU2@@Details@WRL@Microsoft@@YAJPEAPEAUIConfirmationInterrupt@@$$QEAPEAU3@@Z @ 0x18045BCFC
 * Callers:
 *     SHCreateByValueOperationInterrupt @ 0x180463F2C (SHCreateByValueOperationInterrupt.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180109A00 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ??0CByValueConfirmationInterrupt@@QEAA@XZ @ 0x18045C42C (--0CByValueConfirmationInterrupt@@QEAA@XZ.c)
 *     ?Attach@?$ComPtr@VCByValueConfirmationInterrupt@@@WRL@Microsoft@@QEAAXPEAVCByValueConfirmationInterrupt@@@Z @ 0x18045CB60 (-Attach@-$ComPtr@VCByValueConfirmationInterrupt@@@WRL@Microsoft@@QEAAXPEAVCByValueConfirmationIn.c)
 *     ?RuntimeClassInitialize@CByValueConfirmationInterrupt@@QEAAJPEAUIConfirmationInterrupt@@@Z @ 0x18045F390 (-RuntimeClassInitialize@CByValueConfirmationInterrupt@@QEAAJPEAUIConfirmationInterrupt@@@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CByValueConfirmationInterrupt,IConfirmationInterrupt,IConfirmationInterrupt *>(
        _QWORD *a1,
        struct IConfirmationInterrupt **a2)
{
  CByValueConfirmationInterrupt *v4; // rax
  int v5; // esi
  CByValueConfirmationInterrupt *v6; // rax
  struct IConfirmationInterrupt *v7; // rdx
  CByValueConfirmationInterrupt *v8; // rbx
  CByValueConfirmationInterrupt *v10; // [rsp+40h] [rbp+8h] BYREF
  __int64 v11; // [rsp+50h] [rbp+18h]

  *a1 = 0LL;
  v4 = (CByValueConfirmationInterrupt *)operator new(0x88uLL, (const struct std::nothrow_t *)&std::nothrow);
  v10 = v4;
  if ( v4 )
  {
    v6 = CByValueConfirmationInterrupt::CByValueConfirmationInterrupt(v4);
    v10 = 0LL;
    Microsoft::WRL::ComPtr<CByValueConfirmationInterrupt>::Attach(&v10, v6);
    v11 = 0LL;
    v7 = *a2;
    v8 = v10;
    v5 = CByValueConfirmationInterrupt::RuntimeClassInitialize(v10, v7);
    if ( v5 >= 0 )
      v5 = (**(__int64 (__fastcall ***)(CByValueConfirmationInterrupt *, GUID *, _QWORD *))v8)(
             v8,
             &GUID_47e7bb4d_2d83_4604_905c_0ee8eab077a4,
             a1);
    if ( v8 )
      (*(void (__fastcall **)(CByValueConfirmationInterrupt *))(*(_QWORD *)v8 + 16LL))(v8);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v5;
}

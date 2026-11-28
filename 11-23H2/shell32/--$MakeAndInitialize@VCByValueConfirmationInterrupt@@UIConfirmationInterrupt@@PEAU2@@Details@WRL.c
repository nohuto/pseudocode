/*
 * XREFs of ??$MakeAndInitialize@VCByValueConfirmationInterrupt@@UIConfirmationInterrupt@@PEAU2@@Details@WRL@Microsoft@@YAJPEAPEAUIConfirmationInterrupt@@$$QEAPEAU3@@Z @ 0x1804E389C
 * Callers:
 *     SHCreateByValueOperationInterrupt @ 0x1804EB764 (SHCreateByValueOperationInterrupt.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EF778 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VCreateObjectTaskServer@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x180151C60 (--1-$MakeAllocator@VCreateObjectTaskServer@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ??1?$ComPtr@V?$CRefCountedObject@V?$CAutoHandle@PEAX@@@@@WRL@Microsoft@@QEAA@XZ @ 0x1802AF07C (--1-$ComPtr@V-$CRefCountedObject@V-$CAutoHandle@PEAX@@@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ??0CByValueConfirmationInterrupt@@QEAA@XZ @ 0x1804E3F40 (--0CByValueConfirmationInterrupt@@QEAA@XZ.c)
 *     ?Attach@?$ComPtr@VCByValueConfirmationInterrupt@@@WRL@Microsoft@@QEAAXPEAVCByValueConfirmationInterrupt@@@Z @ 0x1804E45C0 (-Attach@-$ComPtr@VCByValueConfirmationInterrupt@@@WRL@Microsoft@@QEAAXPEAVCByValueConfirmationIn.c)
 *     ?RuntimeClassInitialize@CByValueConfirmationInterrupt@@QEAAJPEAUIConfirmationInterrupt@@@Z @ 0x1804E6DB8 (-RuntimeClassInitialize@CByValueConfirmationInterrupt@@QEAAJPEAUIConfirmationInterrupt@@@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CByValueConfirmationInterrupt,IConfirmationInterrupt,IConfirmationInterrupt *>(
        _QWORD *a1,
        struct IConfirmationInterrupt **a2)
{
  void *v4; // rax
  int v5; // edi
  CByValueConfirmationInterrupt *v6; // rax
  struct IConfirmationInterrupt *v7; // rdx
  CByValueConfirmationInterrupt *v8; // rbx
  CByValueConfirmationInterrupt *v10; // [rsp+30h] [rbp+8h] BYREF
  void *v11; // [rsp+40h] [rbp+18h] BYREF

  *a1 = 0LL;
  v4 = operator new(0x88uLL, (const struct std::nothrow_t *)&std::nothrow);
  v11 = v4;
  v10 = (CByValueConfirmationInterrupt *)v4;
  if ( v4 )
  {
    v6 = CByValueConfirmationInterrupt::CByValueConfirmationInterrupt((CByValueConfirmationInterrupt *)v4);
    v10 = 0LL;
    Microsoft::WRL::ComPtr<CByValueConfirmationInterrupt>::Attach(&v10, v6);
    v11 = 0LL;
    v7 = *a2;
    v8 = v10;
    v5 = CByValueConfirmationInterrupt::RuntimeClassInitialize(v10, v7);
    if ( v5 >= 0 )
    {
      v5 = (**(__int64 (__fastcall ***)(CByValueConfirmationInterrupt *, GUID *, _QWORD *))v8)(
             v8,
             &GUID_47e7bb4d_2d83_4604_905c_0ee8eab077a4,
             a1);
      (*(void (__fastcall **)(CByValueConfirmationInterrupt *))(*(_QWORD *)v8 + 16LL))(v8);
      return (unsigned int)v5;
    }
    Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<void *>>>::~ComPtr<CRefCountedObject<CAutoHandle<void *>>>(&v10);
  }
  else
  {
    v5 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<CreateObjectTaskServer>::~MakeAllocator<CreateObjectTaskServer>(&v11);
  return (unsigned int)v5;
}

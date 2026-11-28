/*
 * XREFs of ??$MakeAndInitialize@VCByValueSingleConflictInterrupt@@UIConflictInterrupt@@PEAU2@@Details@WRL@Microsoft@@YAJPEAPEAUIConflictInterrupt@@$$QEAPEAU3@@Z @ 0x1804E3A50
 * Callers:
 *     SHCreateByValueOperationInterrupt @ 0x1804EB764 (SHCreateByValueOperationInterrupt.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EF778 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VCreateObjectTaskServer@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x180151C60 (--1-$MakeAllocator@VCreateObjectTaskServer@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ??1?$ComPtr@V?$CRefCountedObject@V?$CAutoHandle@PEAX@@@@@WRL@Microsoft@@QEAA@XZ @ 0x1802AF07C (--1-$ComPtr@V-$CRefCountedObject@V-$CAutoHandle@PEAX@@@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ??0CByValueSingleConflictInterrupt@@QEAA@XZ @ 0x1804E3F9C (--0CByValueSingleConflictInterrupt@@QEAA@XZ.c)
 *     ?Attach@?$ComPtr@VCByValueSingleConflictInterrupt@@@WRL@Microsoft@@QEAAXPEAVCByValueSingleConflictInterrupt@@@Z @ 0x1804E4604 (-Attach@-$ComPtr@VCByValueSingleConflictInterrupt@@@WRL@Microsoft@@QEAAXPEAVCByValueSingleConfli.c)
 *     ?RuntimeClassInitialize@CByValueSingleConflictInterrupt@@QEAAJPEAUIConflictInterrupt@@@Z @ 0x1804E6EBC (-RuntimeClassInitialize@CByValueSingleConflictInterrupt@@QEAAJPEAUIConflictInterrupt@@@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CByValueSingleConflictInterrupt,IConflictInterrupt,IConflictInterrupt *>(
        _QWORD *a1,
        struct IConflictInterrupt **a2)
{
  void *v4; // rax
  int v5; // edi
  CByValueSingleConflictInterrupt *v6; // rax
  struct IConflictInterrupt *v7; // rdx
  CByValueSingleConflictInterrupt *v8; // rbx
  CByValueSingleConflictInterrupt *v10; // [rsp+30h] [rbp+8h] BYREF
  void *v11; // [rsp+40h] [rbp+18h] BYREF

  *a1 = 0LL;
  v4 = operator new(0x90uLL, (const struct std::nothrow_t *)&std::nothrow);
  v11 = v4;
  v10 = (CByValueSingleConflictInterrupt *)v4;
  if ( v4 )
  {
    v6 = CByValueSingleConflictInterrupt::CByValueSingleConflictInterrupt((CByValueSingleConflictInterrupt *)v4);
    v10 = 0LL;
    Microsoft::WRL::ComPtr<CByValueSingleConflictInterrupt>::Attach(&v10, v6);
    v11 = 0LL;
    v7 = *a2;
    v8 = v10;
    v5 = CByValueSingleConflictInterrupt::RuntimeClassInitialize(v10, v7);
    if ( v5 >= 0 )
    {
      v5 = (**(__int64 (__fastcall ***)(CByValueSingleConflictInterrupt *, GUID *, _QWORD *))v8)(
             v8,
             &GUID_6faf1156_8855_47b5_bdc8_4555d13c095f,
             a1);
      (*(void (__fastcall **)(CByValueSingleConflictInterrupt *))(*(_QWORD *)v8 + 16LL))(v8);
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

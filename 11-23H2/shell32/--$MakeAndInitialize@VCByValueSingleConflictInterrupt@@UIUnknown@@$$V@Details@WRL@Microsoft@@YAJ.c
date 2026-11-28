/*
 * XREFs of ??$MakeAndInitialize@VCByValueSingleConflictInterrupt@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1804E3B50
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCByValueSingleConflictInterrupt@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1804E4BD0 (-CreateInstance@-$SimpleClassFactory@VCByValueSingleConflictInterrupt@@$0A@@WRL@Microsoft@@UEAAJ.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EF778 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VCreateObjectTaskServer@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x180151C60 (--1-$MakeAllocator@VCreateObjectTaskServer@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ??0CByValueSingleConflictInterrupt@@QEAA@XZ @ 0x1804E3F9C (--0CByValueSingleConflictInterrupt@@QEAA@XZ.c)
 *     ?Attach@?$ComPtr@VCByValueSingleConflictInterrupt@@@WRL@Microsoft@@QEAAXPEAVCByValueSingleConflictInterrupt@@@Z @ 0x1804E4604 (-Attach@-$ComPtr@VCByValueSingleConflictInterrupt@@@WRL@Microsoft@@QEAAXPEAVCByValueSingleConfli.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CByValueSingleConflictInterrupt,IUnknown,>(_QWORD *a1)
{
  LPVOID v2; // rax
  CByValueSingleConflictInterrupt *v4; // rax
  void *v5; // rbx
  unsigned int v6; // edi
  __int64 (__fastcall ***v7)(_QWORD, _QWORD, _QWORD); // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v2 = operator new(0x90uLL, (const struct std::nothrow_t *)&std::nothrow);
  v7 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v2;
  if ( v2 )
  {
    v4 = CByValueSingleConflictInterrupt::CByValueSingleConflictInterrupt((CByValueSingleConflictInterrupt *)v2);
    v7 = 0LL;
    Microsoft::WRL::ComPtr<CByValueSingleConflictInterrupt>::Attach(&v7, v4);
    v5 = v7;
    v6 = (**v7)(v7, &GUID_00000000_0000_0000_c000_000000000046, a1);
    (*(void (__fastcall **)(void *))(*(_QWORD *)v5 + 16LL))(v5);
    return v6;
  }
  else
  {
    Microsoft::WRL::Details::MakeAllocator<CreateObjectTaskServer>::~MakeAllocator<CreateObjectTaskServer>((void **)&v7);
    return 2147942414LL;
  }
}

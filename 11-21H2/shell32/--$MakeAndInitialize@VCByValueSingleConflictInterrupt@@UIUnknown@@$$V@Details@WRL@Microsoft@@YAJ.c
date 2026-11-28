/*
 * XREFs of ??$MakeAndInitialize@VCByValueSingleConflictInterrupt@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x18045BF98
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCByValueSingleConflictInterrupt@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18045D170 (-CreateInstance@-$SimpleClassFactory@VCByValueSingleConflictInterrupt@@$0A@@WRL@Microsoft@@UEAAJ.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180109A00 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ??0CByValueSingleConflictInterrupt@@QEAA@XZ @ 0x18045C488 (--0CByValueSingleConflictInterrupt@@QEAA@XZ.c)
 *     ?Attach@?$ComPtr@VCByValueSingleConflictInterrupt@@@WRL@Microsoft@@QEAAXPEAVCByValueSingleConflictInterrupt@@@Z @ 0x18045CBA4 (-Attach@-$ComPtr@VCByValueSingleConflictInterrupt@@@WRL@Microsoft@@QEAAXPEAVCByValueSingleConfli.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CByValueSingleConflictInterrupt,IUnknown,>(_QWORD *a1)
{
  CByValueSingleConflictInterrupt *v2; // rax
  unsigned int v3; // edi
  CByValueSingleConflictInterrupt *v4; // rax
  __int64 (__fastcall ***v5)(_QWORD, GUID *, _QWORD *); // rbx
  __int64 (__fastcall ***v7)(_QWORD, GUID *, _QWORD *); // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v2 = (CByValueSingleConflictInterrupt *)operator new(0x90uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v4 = CByValueSingleConflictInterrupt::CByValueSingleConflictInterrupt(v2);
    v7 = 0LL;
    Microsoft::WRL::ComPtr<CByValueSingleConflictInterrupt>::Attach(&v7, v4);
    v5 = v7;
    v3 = (**v7)(v7, &GUID_00000000_0000_0000_c000_000000000046, a1);
    ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, _QWORD *)))(*v5)[2])(v5);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v3;
}

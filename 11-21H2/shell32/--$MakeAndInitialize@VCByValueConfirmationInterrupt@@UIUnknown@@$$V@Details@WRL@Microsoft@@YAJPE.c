/*
 * XREFs of ??$MakeAndInitialize@VCByValueConfirmationInterrupt@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x18045BDF8
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCByValueConfirmationInterrupt@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18045D0C0 (-CreateInstance@-$SimpleClassFactory@VCByValueConfirmationInterrupt@@$0A@@WRL@Microsoft@@UEAAJPE.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180109A00 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ??0CByValueConfirmationInterrupt@@QEAA@XZ @ 0x18045C42C (--0CByValueConfirmationInterrupt@@QEAA@XZ.c)
 *     ?Attach@?$ComPtr@VCByValueConfirmationInterrupt@@@WRL@Microsoft@@QEAAXPEAVCByValueConfirmationInterrupt@@@Z @ 0x18045CB60 (-Attach@-$ComPtr@VCByValueConfirmationInterrupt@@@WRL@Microsoft@@QEAAXPEAVCByValueConfirmationIn.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CByValueConfirmationInterrupt,IUnknown,>(_QWORD *a1)
{
  CByValueConfirmationInterrupt *v2; // rax
  unsigned int v3; // edi
  CByValueConfirmationInterrupt *v4; // rax
  __int64 (__fastcall ***v5)(_QWORD, GUID *, _QWORD *); // rbx
  __int64 (__fastcall ***v7)(_QWORD, GUID *, _QWORD *); // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v2 = (CByValueConfirmationInterrupt *)operator new(0x88uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v4 = CByValueConfirmationInterrupt::CByValueConfirmationInterrupt(v2);
    v7 = 0LL;
    Microsoft::WRL::ComPtr<CByValueConfirmationInterrupt>::Attach(&v7, v4);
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

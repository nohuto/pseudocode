/*
 * XREFs of ??$MakeAndInitialize@VCShareFlowCF@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x180395574
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCShareFlowCF@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1803959F0 (-CreateInstance@-$SimpleClassFactory@VCShareFlowCF@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800A8E78 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ??0CShareFlowCF@@QEAA@XZ @ 0x18039578C (--0CShareFlowCF@@QEAA@XZ.c)
 *     ?Attach@?$ComPtr@VCShareFlowCF@@@WRL@Microsoft@@QEAAXPEAVCShareFlowCF@@@Z @ 0x1803958A0 (-Attach@-$ComPtr@VCShareFlowCF@@@WRL@Microsoft@@QEAAXPEAVCShareFlowCF@@@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CShareFlowCF,IUnknown,>(_QWORD *a1)
{
  CShareFlowCF *v2; // rax
  unsigned int v3; // edi
  CShareFlowCF *v4; // rax
  __int64 (__fastcall ***v5)(_QWORD, GUID *, _QWORD *); // rbx
  __int64 (__fastcall ***v7)(_QWORD, GUID *, _QWORD *); // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v2 = (CShareFlowCF *)operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v4 = CShareFlowCF::CShareFlowCF(v2);
    v7 = 0LL;
    Microsoft::WRL::ComPtr<CShareFlowCF>::Attach(&v7, v4);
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

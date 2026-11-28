/*
 * XREFs of ??$MakeAndInitialize@VCShareFlowCF@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVCShareFlowCF@@@Z @ 0x180395618
 * Callers:
 *     ??$CreateClassFactory@VCShareFlowCF@@@Details@WRL@Microsoft@@YAJPEAIPEBUCreatorMap@012@AEBU_GUID@@PEAPEAUIUnknown@@@Z @ 0x180395350 (--$CreateClassFactory@VCShareFlowCF@@@Details@WRL@Microsoft@@YAJPEAIPEBUCreatorMap@012@AEBU_GUID.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800A8E78 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ??0CShareFlowCF@@QEAA@XZ @ 0x18039578C (--0CShareFlowCF@@QEAA@XZ.c)
 *     ?Attach@?$ComPtr@VCShareFlowCF@@@WRL@Microsoft@@QEAAXPEAVCShareFlowCF@@@Z @ 0x1803958A0 (-Attach@-$ComPtr@VCShareFlowCF@@@WRL@Microsoft@@QEAAXPEAVCShareFlowCF@@@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CShareFlowCF,CShareFlowCF,>(_QWORD *a1)
{
  unsigned int v1; // edi
  CShareFlowCF *v3; // rax
  CShareFlowCF *v4; // rax
  __int64 v5; // rbx
  __int64 v7; // [rsp+30h] [rbp+8h] BYREF

  v1 = 0;
  *a1 = 0LL;
  v3 = (CShareFlowCF *)operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v3 )
  {
    v4 = CShareFlowCF::CShareFlowCF(v3);
    v7 = 0LL;
    Microsoft::WRL::ComPtr<CShareFlowCF>::Attach(&v7, v4);
    v5 = v7;
    if ( v7 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 8LL))(v7);
    *a1 = v5;
    if ( v5 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v1;
}

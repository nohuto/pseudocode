/*
 * XREFs of ??$MakeAndInitialize@VCObservableObjectFactory@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVCObservableObjectFactory@@@Z @ 0x18044EBF8
 * Callers:
 *     ??$CreateActivationFactory@VCObservableObjectFactory@@@Details@WRL@Microsoft@@YAJPEAIPEBUCreatorMap@012@AEBU_GUID@@PEAPEAUIUnknown@@@Z @ 0x18044D7E0 (--$CreateActivationFactory@VCObservableObjectFactory@@@Details@WRL@Microsoft@@YAJPEAIPEBUCreator.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180109A00 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ??0CObservableObjectFactory@@QEAA@XZ @ 0x18044FFD8 (--0CObservableObjectFactory@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CObservableObjectFactory,CObservableObjectFactory,>(
        CObservableObjectFactory **a1)
{
  unsigned int v2; // ebx
  CObservableObjectFactory *v3; // rax
  CObservableObjectFactory *v4; // rax
  CObservableObjectFactory *v5; // rdi

  v2 = 0;
  *a1 = 0LL;
  v3 = (CObservableObjectFactory *)operator new(0x50uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v3 )
  {
    v4 = CObservableObjectFactory::CObservableObjectFactory(v3);
    v5 = v4;
    if ( v4 )
      (*(void (__fastcall **)(CObservableObjectFactory *))(*(_QWORD *)v4 + 8LL))(v4);
    *a1 = v5;
    if ( v5 )
      (*(void (__fastcall **)(CObservableObjectFactory *))(*(_QWORD *)v5 + 16LL))(v5);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v2;
}

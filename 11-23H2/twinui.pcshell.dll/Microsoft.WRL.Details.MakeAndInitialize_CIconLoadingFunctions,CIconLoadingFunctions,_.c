/*
 * XREFs of ??$MakeAndInitialize@VCIconLoadingFunctions@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVCIconLoadingFunctions@@@Z
 * Callers:
 *     ?CIconLoadingFunctions_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ??0CIconLoadingFunctions@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CIconLoadingFunctions,CIconLoadingFunctions,>(
        CIconLoadingFunctions **a1)
{
  unsigned int v2; // ebx
  CIconLoadingFunctions *v3; // rax
  CIconLoadingFunctions *v4; // rax
  CIconLoadingFunctions *v5; // rdi
  CIconLoadingFunctions *v7; // [rsp+30h] [rbp+8h] BYREF

  v2 = 0;
  *a1 = 0LL;
  v3 = (CIconLoadingFunctions *)operator new(80LL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v3 )
  {
    v4 = CIconLoadingFunctions::CIconLoadingFunctions(v3);
    v5 = v4;
    v7 = v4;
    if ( v4 )
    {
      (*(void (__fastcall **)(CIconLoadingFunctions *))(*(_QWORD *)v4 + 8LL))(v4);
    }
    *a1 = v5;
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v7);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v2;
}

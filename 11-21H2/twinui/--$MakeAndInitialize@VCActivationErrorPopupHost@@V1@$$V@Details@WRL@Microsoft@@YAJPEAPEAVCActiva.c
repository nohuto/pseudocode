/*
 * XREFs of ??$MakeAndInitialize@VCActivationErrorPopupHost@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVCActivationErrorPopupHost@@@Z @ 0x180135A2C
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_aab4d01c120961147de3671397991d49_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x18013E260 (-Run@-$CTaskWrapper@V_lambda_aab4d01c120961147de3671397991d49_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800A8E78 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ?InternalRelease@?$ComPtr@VCHostedFlow@@@WRL@Microsoft@@IEAAKXZ @ 0x180126F24 (-InternalRelease@-$ComPtr@VCHostedFlow@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??0CActivationErrorPopupHost@@QEAA@XZ @ 0x1801362F8 (--0CActivationErrorPopupHost@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CActivationErrorPopupHost,CActivationErrorPopupHost,>(
        CActivationErrorPopupHost **a1)
{
  unsigned int v1; // ebx
  CActivationErrorPopupHost *v3; // rax
  CActivationErrorPopupHost *v4; // rax
  CActivationErrorPopupHost *v5; // rdi
  CActivationErrorPopupHost *v7; // [rsp+30h] [rbp+8h] BYREF

  v1 = 0;
  *a1 = 0LL;
  v3 = (CActivationErrorPopupHost *)operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v3 )
  {
    v4 = CActivationErrorPopupHost::CActivationErrorPopupHost(v3);
    v7 = v4;
    v5 = v4;
    if ( v4 )
      (*(void (__fastcall **)(__int64))(*((_QWORD *)v4 + 2) + 8LL))((__int64)v4 + 16);
    *a1 = v5;
    Microsoft::WRL::ComPtr<CHostedFlow>::InternalRelease((__int64 *)&v7);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v1;
}

/*
 * XREFs of ??$MakeAndInitialize@VCActivationErrorPopupHost@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVCActivationErrorPopupHost@@@Z @ 0x1801647A4
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_aab4d01c120961147de3671397991d49_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x18016F810 (-Run@-$CTaskWrapper@V_lambda_aab4d01c120961147de3671397991d49_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009A968 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800BF1C4 (--1-$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ??0CActivationErrorPopupHost@@QEAA@XZ @ 0x18016581C (--0CActivationErrorPopupHost@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@VCUpdateFilesResultArray@@@WRL@Microsoft@@IEAAKXZ @ 0x1801680E0 (-InternalRelease@-$ComPtr@VCUpdateFilesResultArray@@@WRL@Microsoft@@IEAAKXZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CActivationErrorPopupHost,CActivationErrorPopupHost,>(
        CActivationErrorPopupHost **a1)
{
  void *v2; // rax
  CActivationErrorPopupHost *v4; // rax
  CActivationErrorPopupHost *v5; // rbx
  void *v6; // [rsp+30h] [rbp+8h] BYREF
  CActivationErrorPopupHost *v7; // [rsp+38h] [rbp+10h] BYREF
  void *v8; // [rsp+40h] [rbp+18h]

  *a1 = 0LL;
  v2 = operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
  v6 = v2;
  v7 = (CActivationErrorPopupHost *)v2;
  if ( v2 )
  {
    v8 = v2;
    v4 = CActivationErrorPopupHost::CActivationErrorPopupHost((CActivationErrorPopupHost *)v2);
    v5 = v4;
    v7 = v4;
    v6 = 0LL;
    if ( v4 )
      (*(void (__fastcall **)(__int64))(*((_QWORD *)v4 + 2) + 8LL))((__int64)v4 + 16);
    *a1 = v5;
    Microsoft::WRL::ComPtr<CUpdateFilesResultArray>::InternalRelease(&v7);
    return 0LL;
  }
  else
  {
    Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>(&v6);
    return 2147942414LL;
  }
}

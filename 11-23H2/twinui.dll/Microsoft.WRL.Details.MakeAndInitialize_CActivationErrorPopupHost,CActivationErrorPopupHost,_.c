/*
 * XREFs of ??$MakeAndInitialize@VCActivationErrorPopupHost@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVCActivationErrorPopupHost@@@Z
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_aab4d01c120961147de3671397991d49_@@@ComTaskPool@Internal@Windows@@UEAAXXZ
 * Callees:
 *     ??0CActivationErrorPopupHost@@QEAA@XZ
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?InternalRelease@?$ComPtr@VCUpdateFilesResultArray@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CActivationErrorPopupHost,CActivationErrorPopupHost,>(
        CActivationErrorPopupHost **a1)
{
  CActivationErrorPopupHost *v2; // rax
  CActivationErrorPopupHost *v4; // rax
  CActivationErrorPopupHost *v5; // rbx
  CActivationErrorPopupHost *v6; // [rsp+30h] [rbp+8h] BYREF
  CActivationErrorPopupHost *v7; // [rsp+38h] [rbp+10h] BYREF
  CActivationErrorPopupHost *v8; // [rsp+40h] [rbp+18h]

  *a1 = 0LL;
  v2 = (CActivationErrorPopupHost *)operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
  v6 = v2;
  v7 = v2;
  if ( v2 )
  {
    v8 = v2;
    v4 = CActivationErrorPopupHost::CActivationErrorPopupHost(v2);
    v5 = v4;
    v7 = v4;
    v6 = 0LL;
    if ( v4 )
    {
      (*(void (__fastcall **)(__int64))(*((_QWORD *)v4 + 2) + 8LL))((__int64)v4 + 16);
    }
    *a1 = v5;
    Microsoft::WRL::ComPtr<CUpdateFilesResultArray>::InternalRelease((__int64 *)&v7);
    return 0LL;
  }
  else
  {
    Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>((__int64 *)&v6);
    return 2147942414LL;
  }
}

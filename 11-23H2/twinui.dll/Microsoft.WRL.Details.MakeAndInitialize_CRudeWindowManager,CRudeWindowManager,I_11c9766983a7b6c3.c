/*
 * XREFs of ??$MakeAndInitialize@VCRudeWindowManager@@V1@AEAPEAUIRudeWindowWin32Functions@@@Details@WRL@Microsoft@@YAJPEAPEAVCRudeWindowManager@@AEAPEAUIRudeWindowWin32Functions@@@Z
 * Callers:
 *     ?RudeWindowManager_CreateInstance@@YAJPEAUIRudeWindowWin32Functions@@AEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ??0CRudeWindowManager@@QEAA@XZ
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ??4?$ComPtr@UIRudeWindowWin32Functions@@@WRL@Microsoft@@QEAAAEAV012@PEAUIRudeWindowWin32Functions@@@Z
 *     ?InternalRelease@?$ComPtr@VCRudeWindowManager@@@WRL@Microsoft@@IEAAKXZ
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CRudeWindowManager,CRudeWindowManager,IRudeWindowWin32Functions * &>(
        __int64 **a1,
        __int64 *a2)
{
  CRudeWindowManager *v4; // rax
  __int64 *v5; // rbx
  volatile int *v6; // rdx
  int v7; // edi
  void *v9; // [rsp+20h] [rbp-48h] BYREF
  __int64 v10[2]; // [rsp+28h] [rbp-40h] BYREF
  _OWORD v11[2]; // [rsp+38h] [rbp-30h] BYREF

  *a1 = 0LL;
  v4 = (CRudeWindowManager *)operator new(0x108uLL, (const struct std::nothrow_t *)&std::nothrow);
  v10[0] = (__int64)v4;
  v9 = v4;
  if ( !v4 )
  {
    v7 = -2147024882;
LABEL_8:
    Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>(v10);
    return (unsigned int)v7;
  }
  v10[1] = (__int64)v4;
  v5 = (__int64 *)CRudeWindowManager::CRudeWindowManager(v4);
  v9 = v5;
  v10[0] = 0LL;
  Microsoft::WRL::ComPtr<IRudeWindowWin32Functions>::operator=(v5 + 30, *a2);
  v11[0] = IID_IRudeWindowManager;
  v11[1] = 0LL;
  v7 = CImmersiveShellComponent::RegisterServiceInformation(
         (CImmersiveShellComponent *)(v5 + 5),
         (const struct CImmersiveShellComponent::ISC_SERVICE *)v11,
         1uLL);
  if ( v7 < 0 )
  {
    Microsoft::WRL::ComPtr<CRudeWindowManager>::InternalRelease((__int64 *)&v9);
    goto LABEL_8;
  }
  if ( v5 )
  {
    Microsoft::WRL::Details::SafeUnknownIncrementReference((Microsoft::WRL::Details *)((char *)v5 + 148), v6);
  }
  *a1 = v5;
  Microsoft::WRL::ComPtr<CRudeWindowManager>::InternalRelease((__int64 *)&v9);
  return 0LL;
}

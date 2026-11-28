/*
 * XREFs of ??$MakeAndInitialize@VCRudeWindowManager@@V1@AEAPEAUIRudeWindowWin32Functions@@@Details@WRL@Microsoft@@YAJPEAPEAVCRudeWindowManager@@AEAPEAUIRudeWindowWin32Functions@@@Z @ 0x180043BE4
 * Callers:
 *     ?RudeWindowManager_CreateInstance@@YAJPEAUIRudeWindowWin32Functions@@AEBU_GUID@@PEAPEAX@Z @ 0x18008E6A4 (-RudeWindowManager_CreateInstance@@YAJPEAUIRudeWindowWin32Functions@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z @ 0x180037DF0 (-RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z.c)
 *     ??4?$ComPtr@UIRudeWindowWin32Functions@@@WRL@Microsoft@@QEAAAEAV012@PEAUIRudeWindowWin32Functions@@@Z @ 0x180043D58 (--4-$ComPtr@UIRudeWindowWin32Functions@@@WRL@Microsoft@@QEAAAEAV012@PEAUIRudeWindowWin32Function.c)
 *     ??0CRudeWindowManager@@QEAA@XZ @ 0x180045318 (--0CRudeWindowManager@@QEAA@XZ.c)
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1800506D0 (-SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 *     ?InternalRelease@?$ComPtr@VCRudeWindowManager@@@WRL@Microsoft@@IEAAKXZ @ 0x18006FB0C (-InternalRelease@-$ComPtr@VCRudeWindowManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x18009A680 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009A968 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800BF1C4 (--1-$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CRudeWindowManager,CRudeWindowManager,IRudeWindowWin32Functions * &>(
        CRudeWindowManager **a1,
        _QWORD *a2)
{
  CRudeWindowManager *v4; // rax
  CRudeWindowManager *v5; // rbx
  volatile int *v6; // rdx
  int v7; // edi
  CRudeWindowManager *v9; // [rsp+20h] [rbp-48h] BYREF
  _QWORD v10[2]; // [rsp+28h] [rbp-40h] BYREF
  _OWORD v11[2]; // [rsp+38h] [rbp-30h] BYREF

  *a1 = 0LL;
  v4 = (CRudeWindowManager *)operator new(0x108uLL, (const struct std::nothrow_t *)&std::nothrow);
  v10[0] = v4;
  v9 = v4;
  if ( !v4 )
  {
    v7 = -2147024882;
LABEL_8:
    Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>(v10);
    return (unsigned int)v7;
  }
  v10[1] = v4;
  v5 = CRudeWindowManager::CRudeWindowManager(v4);
  v9 = v5;
  v10[0] = 0LL;
  Microsoft::WRL::ComPtr<IRudeWindowWin32Functions>::operator=((char *)v5 + 240, *a2);
  v11[0] = IID_IRudeWindowManager;
  v11[1] = 0LL;
  v7 = CImmersiveShellComponent::RegisterServiceInformation(
         (CRudeWindowManager *)((char *)v5 + 40),
         (const struct CImmersiveShellComponent::ISC_SERVICE *)v11,
         1uLL);
  if ( v7 < 0 )
  {
    Microsoft::WRL::ComPtr<CRudeWindowManager>::InternalRelease(&v9);
    goto LABEL_8;
  }
  if ( v5 )
    Microsoft::WRL::Details::SafeUnknownIncrementReference((CRudeWindowManager *)((char *)v5 + 148), v6);
  *a1 = v5;
  Microsoft::WRL::ComPtr<CRudeWindowManager>::InternalRelease(&v9);
  return 0LL;
}

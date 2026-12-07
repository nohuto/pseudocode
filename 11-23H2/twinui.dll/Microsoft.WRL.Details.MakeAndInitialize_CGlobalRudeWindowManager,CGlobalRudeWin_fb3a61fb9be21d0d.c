/*
 * XREFs of ??$MakeAndInitialize@VCGlobalRudeWindowManager@@V1@AEAPEAUIRudeWindowWin32Functions@@@Details@WRL@Microsoft@@YAJPEAPEAVCGlobalRudeWindowManager@@AEAPEAUIRudeWindowWin32Functions@@@Z
 * Callers:
 *     ?GlobalRudeWindowManager_CreateInstance@@YAJPEAUIRudeWindowWin32Functions@@AEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ??0CGlobalRudeWindowManager@@QEAA@XZ
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?InternalRelease@?$ComPtr@VCGlobalRudeWindowManager@@@WRL@Microsoft@@IEAAKXZ
 *     ?RuntimeClassInitialize@CGlobalRudeWindowManager@@QEAAJPEAUIRudeWindowWin32Functions@@@Z
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CGlobalRudeWindowManager,CGlobalRudeWindowManager,IRudeWindowWin32Functions * &>(
        CGlobalRudeWindowManager **a1,
        struct IRudeWindowWin32Functions **a2)
{
  CGlobalRudeWindowManager *v4; // rax
  CGlobalRudeWindowManager *v5; // rbx
  volatile int *v6; // rdx
  int v7; // edi
  CGlobalRudeWindowManager *v9; // [rsp+40h] [rbp+8h] BYREF
  CGlobalRudeWindowManager *v10; // [rsp+50h] [rbp+18h] BYREF
  CGlobalRudeWindowManager *v11; // [rsp+58h] [rbp+20h]

  *a1 = 0LL;
  v4 = (CGlobalRudeWindowManager *)operator new(0x338uLL, (const struct std::nothrow_t *)&std::nothrow);
  v9 = v4;
  v10 = v4;
  if ( !v4 )
  {
    v7 = -2147024882;
LABEL_8:
    Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>((__int64 *)&v9);
    return (unsigned int)v7;
  }
  v11 = v4;
  v5 = CGlobalRudeWindowManager::CGlobalRudeWindowManager(v4);
  v10 = v5;
  v9 = 0LL;
  v7 = CGlobalRudeWindowManager::RuntimeClassInitialize(v5, *a2);
  if ( v7 < 0 )
  {
    Microsoft::WRL::ComPtr<CGlobalRudeWindowManager>::InternalRelease((__int64 *)&v10);
    goto LABEL_8;
  }
  if ( v5 )
  {
    Microsoft::WRL::Details::SafeUnknownIncrementReference((CGlobalRudeWindowManager *)((char *)v5 + 132), v6);
  }
  *a1 = v5;
  Microsoft::WRL::ComPtr<CGlobalRudeWindowManager>::InternalRelease((__int64 *)&v10);
  return 0LL;
}

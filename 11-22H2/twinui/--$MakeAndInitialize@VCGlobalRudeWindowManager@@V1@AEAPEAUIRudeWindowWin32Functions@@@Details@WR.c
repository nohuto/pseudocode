/*
 * XREFs of ??$MakeAndInitialize@VCGlobalRudeWindowManager@@V1@AEAPEAUIRudeWindowWin32Functions@@@Details@WRL@Microsoft@@YAJPEAPEAVCGlobalRudeWindowManager@@AEAPEAUIRudeWindowWin32Functions@@@Z @ 0x180050998
 * Callers:
 *     ?GlobalRudeWindowManager_CreateInstance@@YAJPEAUIRudeWindowWin32Functions@@AEBU_GUID@@PEAPEAX@Z @ 0x1800508D4 (-GlobalRudeWindowManager_CreateInstance@@YAJPEAUIRudeWindowWin32Functions@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?RuntimeClassInitialize@CGlobalRudeWindowManager@@QEAAJPEAUIRudeWindowWin32Functions@@@Z @ 0x1800433A0 (-RuntimeClassInitialize@CGlobalRudeWindowManager@@QEAAJPEAUIRudeWindowWin32Functions@@@Z.c)
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1800506D0 (-SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 *     ??0CGlobalRudeWindowManager@@QEAA@XZ @ 0x180050A30 (--0CGlobalRudeWindowManager@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@VCGlobalRudeWindowManager@@@WRL@Microsoft@@IEAAKXZ @ 0x18006E904 (-InternalRelease@-$ComPtr@VCGlobalRudeWindowManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009A968 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800BF1C4 (--1-$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ.c)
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
    Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>(&v9);
    return (unsigned int)v7;
  }
  v11 = v4;
  v5 = CGlobalRudeWindowManager::CGlobalRudeWindowManager(v4);
  v10 = v5;
  v9 = 0LL;
  v7 = CGlobalRudeWindowManager::RuntimeClassInitialize(v5, *a2);
  if ( v7 < 0 )
  {
    Microsoft::WRL::ComPtr<CGlobalRudeWindowManager>::InternalRelease(&v10);
    goto LABEL_8;
  }
  if ( v5 )
    Microsoft::WRL::Details::SafeUnknownIncrementReference((CGlobalRudeWindowManager *)((char *)v5 + 132), v6);
  *a1 = v5;
  Microsoft::WRL::ComPtr<CGlobalRudeWindowManager>::InternalRelease(&v10);
  return 0LL;
}

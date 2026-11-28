/*
 * XREFs of ??$MakeAndInitialize@VEnterpriseChromeManager@@V1@AEAPEAUIApplicationViewCollection@@AEAPEAUIImmersiveApplicationNotificationService@@@Details@WRL@Microsoft@@YAJPEAPEAVEnterpriseChromeManager@@AEAPEAUIApplicationViewCollection@@AEAPEAUIImmersiveApplicationNotificationService@@@Z @ 0x18021FF94
 * Callers:
 *     ?EnterpriseChromeManager_CreateInstance@@YAJPEAUIApplicationViewCollection@@PEAUIImmersiveApplicationNotificationService@@AEBU_GUID@@PEAPEAX@Z @ 0x1802207D8 (-EnterpriseChromeManager_CreateInstance@@YAJPEAUIApplicationViewCollection@@PEAUIImmersiveApplic.c)
 * Callees:
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1800506B0 (-SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009A818 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800BF074 (--1-$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ??0EnterpriseChromeManager@@QEAA@XZ @ 0x18022026C (--0EnterpriseChromeManager@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@VEnterpriseChromeManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1802209F8 (-InternalRelease@-$ComPtr@VEnterpriseChromeManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?RuntimeClassInitialize@EnterpriseChromeManager@@QEAAJPEAUIApplicationViewCollection@@PEAUIImmersiveApplicationNotificationService@@@Z @ 0x180220BE0 (-RuntimeClassInitialize@EnterpriseChromeManager@@QEAAJPEAUIApplicationViewCollection@@PEAUIImmer.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<EnterpriseChromeManager,EnterpriseChromeManager,IApplicationViewCollection * &,IImmersiveApplicationNotificationService * &>(
        EnterpriseChromeManager **a1,
        struct IApplicationViewCollection **a2,
        struct IImmersiveApplicationNotificationService **a3)
{
  void *v6; // rax
  int v7; // edi
  EnterpriseChromeManager *v8; // rbx
  volatile int *v9; // rdx
  void *v11; // [rsp+50h] [rbp+8h] BYREF
  EnterpriseChromeManager *v12; // [rsp+68h] [rbp+20h] BYREF

  *a1 = 0LL;
  v6 = operator new(0x188uLL, (const struct std::nothrow_t *)&std::nothrow);
  v11 = v6;
  v12 = (EnterpriseChromeManager *)v6;
  if ( !v6 )
  {
    v7 = -2147024882;
LABEL_5:
    Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>(&v11);
    return (unsigned int)v7;
  }
  v8 = EnterpriseChromeManager::EnterpriseChromeManager((EnterpriseChromeManager *)v6);
  v12 = v8;
  v11 = 0LL;
  v7 = EnterpriseChromeManager::RuntimeClassInitialize(v8, *a2, *a3);
  if ( v7 < 0 )
  {
    Microsoft::WRL::ComPtr<EnterpriseChromeManager>::InternalRelease(&v12);
    goto LABEL_5;
  }
  if ( v8 )
    Microsoft::WRL::Details::SafeUnknownIncrementReference((EnterpriseChromeManager *)((char *)v8 + 36), v9);
  *a1 = v8;
  Microsoft::WRL::ComPtr<EnterpriseChromeManager>::InternalRelease(&v12);
  return 0LL;
}

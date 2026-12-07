/*
 * XREFs of ??$MakeAndInitialize@VEnterpriseChromeManager@@V1@AEAPEAUIApplicationViewCollection@@AEAPEAUIImmersiveApplicationNotificationService@@@Details@WRL@Microsoft@@YAJPEAPEAVEnterpriseChromeManager@@AEAPEAUIApplicationViewCollection@@AEAPEAUIImmersiveApplicationNotificationService@@@Z
 * Callers:
 *     ?EnterpriseChromeManager_CreateInstance@@YAJPEAUIApplicationViewCollection@@PEAUIImmersiveApplicationNotificationService@@AEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ??0EnterpriseChromeManager@@QEAA@XZ
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?InternalRelease@?$ComPtr@VEnterpriseChromeManager@@@WRL@Microsoft@@IEAAKXZ
 *     ?RuntimeClassInitialize@EnterpriseChromeManager@@QEAAJPEAUIApplicationViewCollection@@PEAUIImmersiveApplicationNotificationService@@@Z
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<EnterpriseChromeManager,EnterpriseChromeManager,IApplicationViewCollection * &,IImmersiveApplicationNotificationService * &>(
        volatile int **a1,
        struct IApplicationViewCollection **a2,
        struct IImmersiveApplicationNotificationService **a3)
{
  volatile int *v6; // rax
  int v7; // edi
  volatile int *v8; // rbx
  volatile int *v9; // rdx
  volatile int *v11; // [rsp+50h] [rbp+8h] BYREF
  volatile int *v12; // [rsp+68h] [rbp+20h] BYREF

  *a1 = 0LL;
  v6 = (volatile int *)operator new(0x188uLL, (const struct std::nothrow_t *)&std::nothrow);
  v11 = v6;
  v12 = v6;
  if ( !v6 )
  {
    v7 = -2147024882;
LABEL_5:
    Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>((__int64 *)&v11);
    return (unsigned int)v7;
  }
  v8 = (volatile int *)EnterpriseChromeManager::EnterpriseChromeManager((EnterpriseChromeManager *)v6);
  v12 = v8;
  v11 = 0LL;
  v7 = EnterpriseChromeManager::RuntimeClassInitialize((EnterpriseChromeManager *)v8, *a2, *a3);
  if ( v7 < 0 )
  {
    Microsoft::WRL::ComPtr<EnterpriseChromeManager>::InternalRelease(&v12);
    goto LABEL_5;
  }
  if ( v8 )
  {
    Microsoft::WRL::Details::SafeUnknownIncrementReference((Microsoft::WRL::Details *)(v8 + 9), v9);
  }
  *a1 = v8;
  Microsoft::WRL::ComPtr<EnterpriseChromeManager>::InternalRelease(&v12);
  return 0LL;
}

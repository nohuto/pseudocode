/*
 * XREFs of ??$MakeAndInitialize@VCPrivacyUIController@@V1@AEAPEAUHWND__@@AEAPEAUILockScreenAppRunningNotifier@@@Details@WRL@Microsoft@@YAJPEAPEAVCPrivacyUIController@@AEAPEAUHWND__@@AEAPEAUILockScreenAppRunningNotifier@@@Z
 * Callers:
 *     ?Launch@CHardwareButtonFlyout@@QEAAJPEAUILockScreenAppRunningNotifier@@@Z
 * Callees:
 *     ??0CPrivacyUIController@@QEAA@XZ
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?InternalRelease@?$ComPtr@VCPrivacyUIController@@@WRL@Microsoft@@IEAAKXZ
 *     ?RuntimeClassInitialize@CPrivacyUIController@@QEAAJPEAUHWND__@@PEAUILockScreenAppRunningNotifier@@@Z
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CPrivacyUIController,CPrivacyUIController,HWND__ * &,ILockScreenAppRunningNotifier * &>(
        volatile signed __int32 **a1,
        __int64 *a2,
        struct ILockScreenAppRunningNotifier **a3)
{
  CPrivacyUIController *v6; // rax
  int v7; // edi
  volatile signed __int32 *v8; // rax
  struct ILockScreenAppRunningNotifier *v9; // r8
  __int64 v10; // rdx
  volatile signed __int32 *v11; // rbx
  volatile int *v12; // rdx
  CPrivacyUIController *v14; // [rsp+40h] [rbp+8h] BYREF
  volatile signed __int32 *v15; // [rsp+58h] [rbp+20h] BYREF

  *a1 = 0LL;
  v6 = (CPrivacyUIController *)operator new(0xE0uLL, (const struct std::nothrow_t *)&std::nothrow);
  v14 = v6;
  if ( !v6 )
  {
    v7 = -2147024882;
LABEL_5:
    Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>((__int64 *)&v14);
    return (unsigned int)v7;
  }
  v8 = (volatile signed __int32 *)CPrivacyUIController::CPrivacyUIController(v6);
  v9 = *a3;
  v10 = *a2;
  v11 = v8;
  v14 = 0LL;
  v15 = v8;
  v7 = CPrivacyUIController::RuntimeClassInitialize((__int64 *)v8, v10, v9);
  if ( v7 < 0 )
  {
    Microsoft::WRL::ComPtr<CPrivacyUIController>::InternalRelease(&v15);
    goto LABEL_5;
  }
  if ( v11 )
  {
    Microsoft::WRL::Details::SafeUnknownIncrementReference((Microsoft::WRL::Details *)(v11 + 15), v12);
  }
  *a1 = v11;
  Microsoft::WRL::ComPtr<CPrivacyUIController>::InternalRelease(&v15);
  return 0LL;
}

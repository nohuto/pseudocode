/*
 * XREFs of ??$MakeAndInitialize@VCPrivacyUIController@@V1@AEAPEAUHWND__@@AEAPEAUILockScreenAppRunningNotifier@@@Details@WRL@Microsoft@@YAJPEAPEAVCPrivacyUIController@@AEAPEAUHWND__@@AEAPEAUILockScreenAppRunningNotifier@@@Z @ 0x1803ECAE8
 * Callers:
 *     ?Launch@CHardwareButtonFlyout@@QEAAJPEAUILockScreenAppRunningNotifier@@@Z @ 0x1803EDF04 (-Launch@CHardwareButtonFlyout@@QEAAJPEAUILockScreenAppRunningNotifier@@@Z.c)
 * Callees:
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1800506B0 (-SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 *     ?InternalRelease@?$ComPtr@VCPrivacyUIController@@@WRL@Microsoft@@IEAAKXZ @ 0x18006CD54 (-InternalRelease@-$ComPtr@VCPrivacyUIController@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009A818 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800BF074 (--1-$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ??0CPrivacyUIController@@QEAA@XZ @ 0x1803F055C (--0CPrivacyUIController@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@CPrivacyUIController@@QEAAJPEAUHWND__@@PEAUILockScreenAppRunningNotifier@@@Z @ 0x1803F0FB8 (-RuntimeClassInitialize@CPrivacyUIController@@QEAAJPEAUHWND__@@PEAUILockScreenAppRunningNotifier.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CPrivacyUIController,CPrivacyUIController,HWND__ * &,ILockScreenAppRunningNotifier * &>(
        CPrivacyUIController **a1,
        HWND *a2,
        struct ILockScreenAppRunningNotifier **a3)
{
  void *v6; // rax
  int v7; // edi
  CPrivacyUIController *v8; // rax
  struct ILockScreenAppRunningNotifier *v9; // r8
  HWND v10; // rdx
  CPrivacyUIController *v11; // rbx
  volatile int *v12; // rdx
  __int64 v13; // r8
  void *v15; // [rsp+40h] [rbp+8h] BYREF
  CPrivacyUIController *v16; // [rsp+58h] [rbp+20h] BYREF

  *a1 = 0LL;
  v6 = operator new(0xE0uLL, (const struct std::nothrow_t *)&std::nothrow);
  v15 = v6;
  if ( !v6 )
  {
    v7 = -2147024882;
LABEL_5:
    Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>(&v15);
    return (unsigned int)v7;
  }
  v8 = CPrivacyUIController::CPrivacyUIController((CPrivacyUIController *)v6);
  v9 = *a3;
  v10 = *a2;
  v11 = v8;
  v15 = 0LL;
  v16 = v8;
  v7 = CPrivacyUIController::RuntimeClassInitialize(v8, v10, v9);
  if ( v7 < 0 )
  {
    Microsoft::WRL::ComPtr<CPrivacyUIController>::InternalRelease((__int64 *)&v16, (__int64)v12, v13);
    goto LABEL_5;
  }
  if ( v11 )
    Microsoft::WRL::Details::SafeUnknownIncrementReference((CPrivacyUIController *)((char *)v11 + 60), v12);
  *a1 = v11;
  Microsoft::WRL::ComPtr<CPrivacyUIController>::InternalRelease((__int64 *)&v16, (__int64)v12, v13);
  return 0LL;
}

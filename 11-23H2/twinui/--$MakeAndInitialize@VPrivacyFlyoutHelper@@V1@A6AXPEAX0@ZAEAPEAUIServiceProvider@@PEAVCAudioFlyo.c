/*
 * XREFs of ??$MakeAndInitialize@VPrivacyFlyoutHelper@@V1@A6AXPEAX0@ZAEAPEAUIServiceProvider@@PEAVCAudioFlyoutController@@@Details@WRL@Microsoft@@YAJPEAPEAVPrivacyFlyoutHelper@@A6AXPEAX1@ZAEAPEAUIServiceProvider@@$$QEAPEAVCAudioFlyoutController@@@Z @ 0x180076E48
 * Callers:
 *     ?SubscribeToServices@CAudioFlyoutController@@UEAAJPEAUIServiceProvider@@@Z @ 0x180076BC0 (-SubscribeToServices@CAudioFlyoutController@@UEAAJPEAUIServiceProvider@@@Z.c)
 * Callees:
 *     ?RuntimeClassInitialize@PrivacyFlyoutHelper@@QEAAJP6AXPEAX0@ZPEAUIServiceProvider@@0@Z @ 0x18001F17C (-RuntimeClassInitialize@PrivacyFlyoutHelper@@QEAAJP6AXPEAX0@ZPEAUIServiceProvider@@0@Z.c)
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1800506B0 (-SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 *     ?InternalRelease@?$ComPtr@VCPrivacyUIController@@@WRL@Microsoft@@IEAAKXZ @ 0x18006CD54 (-InternalRelease@-$ComPtr@VCPrivacyUIController@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??0PrivacyFlyoutHelper@@QEAA@XZ @ 0x180076EF8 (--0PrivacyFlyoutHelper@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009A818 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800BF074 (--1-$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<PrivacyFlyoutHelper,PrivacyFlyoutHelper,void (&)(void *,void *),IServiceProvider * &,CAudioFlyoutController *>(
        PrivacyFlyoutHelper **a1,
        void (*a2)(void *, void *),
        struct IServiceProvider **a3,
        void **a4)
{
  PrivacyFlyoutHelper *v8; // rax
  PrivacyFlyoutHelper *v9; // rbx
  volatile int *v10; // rdx
  int v11; // edi
  __int64 v12; // r8
  __int64 v14[5]; // [rsp+20h] [rbp-28h] BYREF
  PrivacyFlyoutHelper *v15; // [rsp+50h] [rbp+8h] BYREF

  *a1 = 0LL;
  v8 = (PrivacyFlyoutHelper *)operator new(0xE0uLL, (const struct std::nothrow_t *)&std::nothrow);
  v15 = v8;
  v14[0] = (__int64)v8;
  if ( !v8 )
  {
    v11 = -2147024882;
LABEL_8:
    Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>(&v15);
    return (unsigned int)v11;
  }
  v9 = PrivacyFlyoutHelper::PrivacyFlyoutHelper(v8);
  v14[0] = (__int64)v9;
  v15 = 0LL;
  v11 = PrivacyFlyoutHelper::RuntimeClassInitialize(v9, a2, *a3, *a4);
  if ( v11 < 0 )
  {
    Microsoft::WRL::ComPtr<CPrivacyUIController>::InternalRelease(v14, (__int64)v10, v12);
    goto LABEL_8;
  }
  if ( v9 )
    Microsoft::WRL::Details::SafeUnknownIncrementReference((PrivacyFlyoutHelper *)((char *)v9 + 60), v10);
  *a1 = v9;
  Microsoft::WRL::ComPtr<CPrivacyUIController>::InternalRelease(v14, (__int64)v10, v12);
  return 0LL;
}

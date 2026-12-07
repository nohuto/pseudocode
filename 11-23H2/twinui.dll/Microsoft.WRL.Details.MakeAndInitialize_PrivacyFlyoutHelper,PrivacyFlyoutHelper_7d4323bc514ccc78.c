/*
 * XREFs of ??$MakeAndInitialize@VPrivacyFlyoutHelper@@V1@A6AXPEAX0@ZAEAPEAUIServiceProvider@@PEAVCAudioFlyoutController@@@Details@WRL@Microsoft@@YAJPEAPEAVPrivacyFlyoutHelper@@A6AXPEAX1@ZAEAPEAUIServiceProvider@@$$QEAPEAVCAudioFlyoutController@@@Z
 * Callers:
 *     ?SubscribeToServices@CAudioFlyoutController@@UEAAJPEAUIServiceProvider@@@Z
 * Callees:
 *     ??0PrivacyFlyoutHelper@@QEAA@XZ
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?InternalRelease@?$ComPtr@VCPrivacyUIController@@@WRL@Microsoft@@IEAAKXZ
 *     ?RuntimeClassInitialize@PrivacyFlyoutHelper@@QEAAJP6AXPEAX0@ZPEAUIServiceProvider@@0@Z
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<PrivacyFlyoutHelper,PrivacyFlyoutHelper,void (&)(void *,void *),IServiceProvider * &,CAudioFlyoutController *>(
        volatile signed __int32 **a1,
        void (*a2)(void *, void *),
        struct IServiceProvider **a3,
        void **a4)
{
  volatile signed __int32 *v8; // rax
  volatile signed __int32 *v9; // rbx
  volatile int *v10; // rdx
  int v11; // edi
  volatile signed __int32 *v13[5]; // [rsp+20h] [rbp-28h] BYREF
  volatile signed __int32 *v14; // [rsp+50h] [rbp+8h] BYREF

  *a1 = 0LL;
  v8 = (volatile signed __int32 *)operator new(0xE0uLL, (const struct std::nothrow_t *)&std::nothrow);
  v14 = v8;
  v13[0] = v8;
  if ( !v8 )
  {
    v11 = -2147024882;
LABEL_8:
    Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>((__int64 *)&v14);
    return (unsigned int)v11;
  }
  v9 = (volatile signed __int32 *)PrivacyFlyoutHelper::PrivacyFlyoutHelper((PrivacyFlyoutHelper *)v8);
  v13[0] = v9;
  v14 = 0LL;
  v11 = PrivacyFlyoutHelper::RuntimeClassInitialize((PrivacyFlyoutHelper *)v9, a2, *a3, *a4);
  if ( v11 < 0 )
  {
    Microsoft::WRL::ComPtr<CPrivacyUIController>::InternalRelease(v13);
    goto LABEL_8;
  }
  if ( v9 )
  {
    Microsoft::WRL::Details::SafeUnknownIncrementReference((Microsoft::WRL::Details *)(v9 + 15), v10);
  }
  *a1 = v9;
  Microsoft::WRL::ComPtr<CPrivacyUIController>::InternalRelease(v13);
  return 0LL;
}

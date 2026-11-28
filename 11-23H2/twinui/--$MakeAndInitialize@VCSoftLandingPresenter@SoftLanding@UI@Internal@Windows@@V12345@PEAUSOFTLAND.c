/*
 * XREFs of ??$MakeAndInitialize@VCSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@V12345@PEAUSOFTLANDING_CREATIVE@2345@PEAUICourtesyEngine@2345@AEAK@Details@WRL@Microsoft@@YAJPEAPEAVCSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@$$QEAPEAUSOFTLANDING_CREATIVE@4567@$$QEAPEAUICourtesyEngine@4567@AEAK@Z @ 0x1803A05BC
 * Callers:
 *     ?ActivateCreative@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@UEAAJUSOFTLANDING_CREATIVE@2345@@Z @ 0x1803A0AE0 (-ActivateCreative@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@UEAAJUSOFTLANDING_CREATIV.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U?$ITypedEventHandler@PEAVCachedFileUpdaterUI@Provider@Storage@Windows@@PEAUIInspectable@@@Foundation@Windows@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180014300 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U-$ITypedEventHan.c)
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1800506B0 (-SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009A818 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800BF074 (--1-$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ??1?$ComPtr@VCSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x1803A0880 (--1-$ComPtr@VCSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ??0CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@QEAA@XZ @ 0x1803B5D58 (--0CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@QEAAJPEAUSOFTLANDING_CREATIVE@2345@PEAUICourtesyEngine@2345@I@Z @ 0x1803B7D80 (-RuntimeClassInitialize@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@QEAAJPEAUSOFTLAND.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<Windows::Internal::UI::SoftLanding::CSoftLandingPresenter,Windows::Internal::UI::SoftLanding::CSoftLandingPresenter,Windows::Internal::UI::SoftLanding::SOFTLANDING_CREATIVE *,Windows::Internal::UI::SoftLanding::ICourtesyEngine *,unsigned long &>(
        __int64 *a1,
        struct Windows::Internal::UI::SoftLanding::SOFTLANDING_CREATIVE **a2,
        struct Windows::Internal::UI::SoftLanding::ICourtesyEngine **a3,
        unsigned int *a4)
{
  void *v8; // rax
  int v9; // esi
  Windows::Internal::UI::SoftLanding::CSoftLandingPresenter *v10; // rax
  unsigned int v11; // r9d
  struct Windows::Internal::UI::SoftLanding::ICourtesyEngine *v12; // r8
  __int64 v13; // rbx
  struct Windows::Internal::UI::SoftLanding::SOFTLANDING_CREATIVE *v14; // rdx
  volatile int *v15; // rdx
  volatile int *v17; // rdx
  Windows::Internal::UI::SoftLanding::CSoftLandingPresenter *v18; // [rsp+20h] [rbp-28h] BYREF
  void *v19; // [rsp+50h] [rbp+8h] BYREF

  *a1 = 0LL;
  v8 = operator new(0x198uLL, (const struct std::nothrow_t *)&std::nothrow);
  v19 = v8;
  if ( !v8 )
  {
    v9 = -2147024882;
LABEL_5:
    Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>(&v19);
    return (unsigned int)v9;
  }
  v10 = (Windows::Internal::UI::SoftLanding::CSoftLandingPresenter *)Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::CSoftLandingPresenter((Windows::Internal::UI::SoftLanding::CSoftLandingPresenter *)v8);
  v11 = *a4;
  v12 = *a3;
  v13 = (__int64)v10;
  v14 = *a2;
  v19 = 0LL;
  v18 = v10;
  v9 = Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::RuntimeClassInitialize(v10, v14, v12, v11);
  if ( v9 < 0 )
  {
    Microsoft::WRL::ComPtr<Windows::Internal::UI::SoftLanding::CSoftLandingPresenter>::~ComPtr<Windows::Internal::UI::SoftLanding::CSoftLandingPresenter>(&v18);
    goto LABEL_5;
  }
  if ( v13 )
  {
    Microsoft::WRL::Details::SafeUnknownIncrementReference((Microsoft::WRL::Details *)(v13 + 44), v15);
    *a1 = v13;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Foundation::ITypedEventHandler<Windows::Storage::Provider::CachedFileUpdaterUI *,IInspectable *>,Microsoft::WRL::FtmBase>::Release(
      v13,
      v17);
  }
  else
  {
    *a1 = 0LL;
  }
  return 0LL;
}

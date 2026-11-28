/*
 * XREFs of ??$MakeAndInitialize@VCSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@V12345@PEAUSOFTLANDING_CREATIVE@2345@PEAUICourtesyEngine@2345@AEAK@Details@WRL@Microsoft@@YAJPEAPEAVCSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@$$QEAPEAUSOFTLANDING_CREATIVE@4567@$$QEAPEAUICourtesyEngine@4567@AEAK@Z @ 0x1803A4B5C
 * Callers:
 *     ?ActivateCreative@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@UEAAJUSOFTLANDING_CREATIVE@2345@@Z @ 0x1803A4FE0 (-ActivateCreative@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@UEAAJUSOFTLANDING_CREATIV.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U?$ITypedEventHandler@PEAVCachedFileUpdaterUI@Provider@Storage@Windows@@PEAUIInspectable@@@Foundation@Windows@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18000FDF0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U-$ITypedEventHan.c)
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x18006C3E0 (-SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800A8E78 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@QEAA@XZ @ 0x1803B97DC (--0CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@QEAAJPEAUSOFTLANDING_CREATIVE@2345@PEAUICourtesyEngine@2345@I@Z @ 0x1803BB680 (-RuntimeClassInitialize@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@QEAAJPEAUSOFTLAND.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<Windows::Internal::UI::SoftLanding::CSoftLandingPresenter,Windows::Internal::UI::SoftLanding::CSoftLandingPresenter,Windows::Internal::UI::SoftLanding::SOFTLANDING_CREATIVE *,Windows::Internal::UI::SoftLanding::ICourtesyEngine *,unsigned long &>(
        __int64 *a1,
        struct Windows::Internal::UI::SoftLanding::SOFTLANDING_CREATIVE **a2,
        struct Windows::Internal::UI::SoftLanding::ICourtesyEngine **a3,
        unsigned int *a4)
{
  Windows::Internal::UI::SoftLanding::CSoftLandingPresenter *v8; // rax
  int v9; // edi
  __int64 v10; // rbx
  volatile int *v11; // rdx

  *a1 = 0LL;
  v8 = (Windows::Internal::UI::SoftLanding::CSoftLandingPresenter *)operator new(
                                                                      0x198uLL,
                                                                      (const struct std::nothrow_t *)&std::nothrow);
  if ( v8 )
  {
    v10 = Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::CSoftLandingPresenter(v8);
    v9 = Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::RuntimeClassInitialize(
           (Windows::Internal::UI::SoftLanding::CSoftLandingPresenter *)v10,
           *a2,
           *a3,
           *a4);
    if ( v9 >= 0 )
    {
      if ( v10 )
        Microsoft::WRL::Details::SafeUnknownIncrementReference((Microsoft::WRL::Details *)(v10 + 44), v11);
      *a1 = v10;
      v9 = 0;
    }
    if ( v10 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Foundation::ITypedEventHandler<Windows::Storage::Provider::CachedFileUpdaterUI *,IInspectable *>,Microsoft::WRL::FtmBase>::Release(
        v10,
        v11);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v9;
}

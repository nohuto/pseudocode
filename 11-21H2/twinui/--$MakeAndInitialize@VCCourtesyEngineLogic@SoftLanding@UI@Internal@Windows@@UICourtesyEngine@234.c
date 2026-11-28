/*
 * XREFs of ??$MakeAndInitialize@VCCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@UICourtesyEngine@2345@$$V@Details@WRL@Microsoft@@YAJPEAPEAUICourtesyEngine@SoftLanding@UI@Internal@Windows@@@Z @ 0x1803BF1DC
 * Callers:
 *     ?CCourtesyEngineFactory_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x1803BF41C (-CCourtesyEngineFactory_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x180055730 (InlineIsEqualGUID.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800A8E78 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIBrowserTrackEventsCallback@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18013E0D0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIBrowserTrackEve.c)
 *     ??0CCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@QEAA@XZ @ 0x1803BF2F0 (--0CCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@CCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@QEAAJXZ @ 0x1803BFA28 (-RuntimeClassInitialize@CCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@QEAAJXZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<Windows::Internal::UI::SoftLanding::CCourtesyEngineLogic,Windows::Internal::UI::SoftLanding::ICourtesyEngine,>(
        Windows::Internal::UI::SoftLanding::CCourtesyEngineLogic **a1)
{
  Windows::Internal::UI::SoftLanding::CCourtesyEngineLogic *v2; // rax
  int v3; // ebx
  Windows::Internal::UI::SoftLanding::CCourtesyEngineLogic *v4; // rdi
  volatile int *v5; // rdx
  const GUID *v6; // rcx

  *a1 = 0LL;
  v2 = (Windows::Internal::UI::SoftLanding::CCourtesyEngineLogic *)operator new(
                                                                     0x58uLL,
                                                                     (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v4 = (Windows::Internal::UI::SoftLanding::CCourtesyEngineLogic *)Windows::Internal::UI::SoftLanding::CCourtesyEngineLogic::CCourtesyEngineLogic(v2);
    v3 = Windows::Internal::UI::SoftLanding::CCourtesyEngineLogic::RuntimeClassInitialize(v4);
    if ( v3 >= 0 )
    {
      *a1 = 0LL;
      if ( InlineIsEqualGUID(&GUID_d1a7e66d_7ca7_4924_a68e_225d9cc8ae9c, &GUID_00000000_0000_0000_c000_000000000046) )
      {
        *a1 = v4;
        (*(void (__fastcall **)(Windows::Internal::UI::SoftLanding::CCourtesyEngineLogic *))(*(_QWORD *)v4 + 8LL))(v4);
        v3 = 0;
      }
      else if ( InlineIsEqualGUID(v6, v6) )
      {
        *a1 = v4;
        v3 = 0;
        (*(void (__fastcall **)(Windows::Internal::UI::SoftLanding::CCourtesyEngineLogic *))(*(_QWORD *)v4 + 8LL))(v4);
      }
      else
      {
        v3 = -2147467262;
      }
    }
    if ( v4 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IBrowserTrackEventsCallback>::Release(
        (__int64)v4,
        v5);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v3;
}

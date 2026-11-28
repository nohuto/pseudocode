/*
 * XREFs of ??$MakeAndInitialize@VCCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@UICourtesyEngine@2345@$$V@Details@WRL@Microsoft@@YAJPEAPEAUICourtesyEngine@SoftLanding@UI@Internal@Windows@@@Z @ 0x1803BBCB4
 * Callers:
 *     ?CCourtesyEngineFactory_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x1803BBF3C (-CCourtesyEngineFactory_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x180028F60 (InlineIsEqualGUID.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009A818 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800BF074 (--1-$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIBrowserTrackEventsCallback@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18016F1A0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIBrowserTrackEve.c)
 *     ??0CCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@QEAA@XZ @ 0x1803BBDEC (--0CCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@QEAA@XZ.c)
 *     ??1?$ComPtr@VCCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x1803BBE6C (--1-$ComPtr@VCCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@CCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@QEAAJXZ @ 0x1803BC5C8 (-RuntimeClassInitialize@CCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@QEAAJXZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<Windows::Internal::UI::SoftLanding::CCourtesyEngineLogic,Windows::Internal::UI::SoftLanding::ICourtesyEngine,>(
        __int64 *a1)
{
  void *v2; // rax
  int v3; // edi
  Windows::Internal::UI::SoftLanding::CCourtesyEngineLogic *v4; // rax
  __int64 v5; // rbx
  const GUID *v6; // rcx
  volatile int *v7; // rdx
  void *v9; // [rsp+30h] [rbp+8h] BYREF
  Windows::Internal::UI::SoftLanding::CCourtesyEngineLogic *v10; // [rsp+38h] [rbp+10h] BYREF

  *a1 = 0LL;
  v2 = operator new(0x58uLL, (const struct std::nothrow_t *)&std::nothrow);
  v9 = v2;
  if ( !v2 )
  {
    v3 = -2147024882;
LABEL_5:
    Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>(&v9);
    return (unsigned int)v3;
  }
  v4 = (Windows::Internal::UI::SoftLanding::CCourtesyEngineLogic *)Windows::Internal::UI::SoftLanding::CCourtesyEngineLogic::CCourtesyEngineLogic((Windows::Internal::UI::SoftLanding::CCourtesyEngineLogic *)v2);
  v9 = 0LL;
  v5 = (__int64)v4;
  v10 = v4;
  v3 = Windows::Internal::UI::SoftLanding::CCourtesyEngineLogic::RuntimeClassInitialize(v4);
  if ( v3 < 0 )
  {
    Microsoft::WRL::ComPtr<Windows::Internal::UI::SoftLanding::CCourtesyEngineLogic>::~ComPtr<Windows::Internal::UI::SoftLanding::CCourtesyEngineLogic>(&v10);
    goto LABEL_5;
  }
  *a1 = 0LL;
  if ( InlineIsEqualGUID(&GUID_d1a7e66d_7ca7_4924_a68e_225d9cc8ae9c, &GUID_00000000_0000_0000_c000_000000000046) )
  {
    *a1 = v5;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL))(v5);
    v3 = 0;
  }
  else if ( InlineIsEqualGUID(v6, v6) )
  {
    *a1 = v5;
    v3 = 0;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL))(v5);
  }
  else
  {
    v3 = -2147467262;
  }
  if ( v5 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IBrowserTrackEventsCallback>::Release(
      v5,
      v7);
  return (unsigned int)v3;
}

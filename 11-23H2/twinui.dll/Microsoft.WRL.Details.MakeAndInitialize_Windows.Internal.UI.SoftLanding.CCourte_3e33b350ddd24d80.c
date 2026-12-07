/*
 * XREFs of ??$MakeAndInitialize@VCCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@UICourtesyEngine@2345@$$V@Details@WRL@Microsoft@@YAJPEAPEAUICourtesyEngine@SoftLanding@UI@Internal@Windows@@@Z
 * Callers:
 *     ?CCourtesyEngineFactory_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ??0CCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@QEAA@XZ
 *     ??1?$ComPtr@VCCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIBrowserTrackEventsCallback@@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?RuntimeClassInitialize@CCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@QEAAJXZ
 *     _guard_xfg_dispatch_icall_nop
 *     InlineIsEqualGUID
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<Windows::Internal::UI::SoftLanding::CCourtesyEngineLogic,Windows::Internal::UI::SoftLanding::ICourtesyEngine,>(
        __int64 *a1)
{
  Windows::Internal::UI::SoftLanding::CCourtesyEngineLogic *v2; // rax
  int v3; // edi
  Windows::Internal::UI::SoftLanding::CCourtesyEngineLogic *v4; // rax
  __int64 v5; // rbx
  volatile int *v6; // rdx
  _DWORD *v7; // rcx
  volatile int *v8; // rdx
  Windows::Internal::UI::SoftLanding::CCourtesyEngineLogic *v10; // [rsp+30h] [rbp+8h] BYREF
  Windows::Internal::UI::SoftLanding::CCourtesyEngineLogic *v11; // [rsp+38h] [rbp+10h] BYREF

  *a1 = 0LL;
  v2 = (Windows::Internal::UI::SoftLanding::CCourtesyEngineLogic *)operator new(
                                                                     0x58uLL,
                                                                     (const struct std::nothrow_t *)&std::nothrow);
  v10 = v2;
  if ( !v2 )
  {
    v3 = -2147024882;
LABEL_5:
    Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>((__int64 *)&v10);
    return (unsigned int)v3;
  }
  v4 = Windows::Internal::UI::SoftLanding::CCourtesyEngineLogic::CCourtesyEngineLogic(v2);
  v10 = 0LL;
  v5 = (__int64)v4;
  v11 = v4;
  v3 = Windows::Internal::UI::SoftLanding::CCourtesyEngineLogic::RuntimeClassInitialize(v4);
  if ( v3 < 0 )
  {
    Microsoft::WRL::ComPtr<Windows::Internal::UI::SoftLanding::CCourtesyEngineLogic>::~ComPtr<Windows::Internal::UI::SoftLanding::CCourtesyEngineLogic>(
      (__int64 *)&v11,
      v6);
    goto LABEL_5;
  }
  *a1 = 0LL;
  if ( InlineIsEqualGUID(&GUID_d1a7e66d_7ca7_4924_a68e_225d9cc8ae9c, &GUID_00000000_0000_0000_c000_000000000046) )
  {
    *a1 = v5;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL))(v5);
    v3 = 0;
  }
  else if ( InlineIsEqualGUID(v7, v7) )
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
  {
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IBrowserTrackEventsCallback>::Release(
      v5,
      v8);
  }
  return (unsigned int)v3;
}

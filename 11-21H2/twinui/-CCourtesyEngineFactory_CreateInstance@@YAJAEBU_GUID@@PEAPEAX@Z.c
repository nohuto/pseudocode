/*
 * XREFs of ?CCourtesyEngineFactory_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x1803BF41C
 * Callers:
 *     ?ActivateCreative@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@UEAAJUSOFTLANDING_CREATIVE@2345@@Z @ 0x1803A4FE0 (-ActivateCreative@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@UEAAJUSOFTLANDING_CREATIV.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$MakeAndInitialize@VCCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@UICourtesyEngine@2345@$$V@Details@WRL@Microsoft@@YAJPEAPEAUICourtesyEngine@SoftLanding@UI@Internal@Windows@@@Z @ 0x1803BF1DC (--$MakeAndInitialize@VCCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@UICourtesyEngine@234.c)
 */

__int64 __fastcall CCourtesyEngineFactory_CreateInstance(const struct _GUID *a1, void **a2)
{
  int v3; // eax
  Windows::Internal::UI::SoftLanding::CCourtesyEngineLogic *v4; // rbx
  unsigned int v5; // edi
  __int64 v6; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  Windows::Internal::UI::SoftLanding::CCourtesyEngineLogic *v9; // [rsp+30h] [rbp+8h] BYREF

  v9 = 0LL;
  v3 = Microsoft::WRL::Details::MakeAndInitialize<Windows::Internal::UI::SoftLanding::CCourtesyEngineLogic,Windows::Internal::UI::SoftLanding::ICourtesyEngine,>(&v9);
  v4 = v9;
  v5 = v3;
  if ( v3 < 0 )
  {
    v6 = 315LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
      (int)"shell\\twinui\\softlanding\\lib\\softlandingcourtesyengine.cpp",
      (const char *)(unsigned int)v3);
    goto LABEL_7;
  }
  v3 = (**(__int64 (__fastcall ***)(Windows::Internal::UI::SoftLanding::CCourtesyEngineLogic *, GUID *, void **))v9)(
         v9,
         &GUID_d1a7e66d_7ca7_4924_a68e_225d9cc8ae9c,
         a2);
  v5 = v3;
  if ( v3 < 0 )
  {
    v6 = 316LL;
    goto LABEL_5;
  }
  v5 = 0;
LABEL_7:
  if ( v4 )
    (*(void (__fastcall **)(Windows::Internal::UI::SoftLanding::CCourtesyEngineLogic *))(*(_QWORD *)v4 + 16LL))(v4);
  return v5;
}

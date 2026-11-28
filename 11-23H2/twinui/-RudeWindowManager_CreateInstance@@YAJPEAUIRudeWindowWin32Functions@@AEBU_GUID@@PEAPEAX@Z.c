/*
 * XREFs of ?RudeWindowManager_CreateInstance@@YAJPEAUIRudeWindowWin32Functions@@AEBU_GUID@@PEAPEAX@Z @ 0x18008E594
 * Callers:
 *     ?CreateInstance@RudeWindowManagerClassFactory@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18008E570 (-CreateInstance@RudeWindowManagerClassFactory@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?GetAsSite@CSourceViewSizePreference@@QEAAPEAUIUnknown@@XZ @ 0x18001BCA4 (-GetAsSite@CSourceViewSizePreference@@QEAAPEAUIUnknown@@XZ.c)
 *     InlineIsEqualGUID @ 0x180028F60 (InlineIsEqualGUID.c)
 *     ??$MakeAndInitialize@VCRudeWindowManager@@V1@AEAPEAUIRudeWindowWin32Functions@@@Details@WRL@Microsoft@@YAJPEAPEAVCRudeWindowManager@@AEAPEAUIRudeWindowWin32Functions@@@Z @ 0x180043BC4 (--$MakeAndInitialize@VCRudeWindowManager@@V1@AEAPEAUIRudeWindowWin32Functions@@@Details@WRL@Micr.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059440 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@VCRudeWindowManager@@@WRL@Microsoft@@IEAAKXZ @ 0x18006F9FC (-InternalRelease@-$ComPtr@VCRudeWindowManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$0A@U?$ImplementsMarker@VCImmersiveShellComponentWithGITSite@@@Details@23@U?$ChainInterfaces@UIRudeWindowManagerPriv@@UIRudeWindowManager@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@VFtmBase@23@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1803567C8 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$0A@U-$Implem_ea_1803567C8.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall RudeWindowManager_CreateInstance(
        struct IRudeWindowWin32Functions *a1,
        const struct _GUID *a2,
        struct IUnknown **a3)
{
  int v5; // eax
  int CanCastTo; // ebx
  struct IUnknown *AsSite; // rax
  unsigned __int64 v9; // r9
  __int64 v10; // rdx
  void **v11; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  CSourceViewSizePreference *v13; // [rsp+40h] [rbp+8h] BYREF

  v11 = &RudeWindowWin32Functions::s_instance;
  *a3 = 0LL;
  v13 = 0LL;
  Microsoft::WRL::ComPtr<CRudeWindowManager>::InternalRelease((__int64 *)&v13);
  v5 = Microsoft::WRL::Details::MakeAndInitialize<CRudeWindowManager,CRudeWindowManager,IRudeWindowWin32Functions * &>(
         &v13,
         &v11);
  CanCastTo = v5;
  if ( v5 < 0 )
  {
    v9 = (unsigned int)v5;
    v10 = 127LL;
LABEL_10:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v10,
      (int)"shell\\twinui\\rudewindowmanager\\lib\\rudewindowmanager.cpp",
      (const char *)v9);
    goto LABEL_5;
  }
  *a3 = 0LL;
  if ( InlineIsEqualGUID(a2, &GUID_00000000_0000_0000_c000_000000000046) )
  {
    AsSite = CSourceViewSizePreference::GetAsSite(v13);
    *a3 = AsSite;
    ((void (__fastcall *)(struct IUnknown *))AsSite->AddRef)(AsSite);
    CanCastTo = 0;
  }
  else
  {
    CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponentWithGITSite>,Microsoft::WRL::ChainInterfaces<IRudeWindowManagerPriv,IRudeWindowManager,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::FtmBase>::CanCastTo(
                  v13,
                  a2,
                  a3);
    if ( CanCastTo >= 0 )
      ((void (__fastcall *)(struct IUnknown *))(*a3)->AddRef)(*a3);
  }
  if ( CanCastTo < 0 )
  {
    v9 = (unsigned int)CanCastTo;
    v10 = 128LL;
    goto LABEL_10;
  }
LABEL_5:
  Microsoft::WRL::ComPtr<CRudeWindowManager>::InternalRelease((__int64 *)&v13);
  return (unsigned int)CanCastTo;
}

/*
 * XREFs of ??$MakeAndInitialize@VCQuietHoursManager@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x18007BCDC
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCQuietHoursManager@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18007BC70 (-CreateInstance@-$SimpleClassFactory@VCQuietHoursManager@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@.c)
 * Callees:
 *     ?GetAsSite@CSourceViewSizePreference@@QEAAPEAUIUnknown@@XZ @ 0x18001BCB4 (-GetAsSite@CSourceViewSizePreference@@QEAAPEAUIUnknown@@XZ.c)
 *     InlineIsEqualGUID @ 0x180028F70 (InlineIsEqualGUID.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00U?$ImplementsMarker@VCWRLObjectWithGITSite@@@Details@23@VCImmersiveShellComponent@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x180050F20 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00U-$ImplementsMarker@VCW.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00UIImmersiveWindowMessageNotification@@VFtmBase@23@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x18005BBBC (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00UIImmersiveWindowMessag.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithGITSite@@UIImmersiveWindowMessageService@@UIObjectWithWindow@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18005F960 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCIm_ea_18005F960.c)
 *     ??0CQuietHoursManager@@QEAA@XZ @ 0x18007BDA8 (--0CQuietHoursManager@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@CQuietHoursManager@@QEAAJXZ @ 0x18007BF64 (-RuntimeClassInitialize@CQuietHoursManager@@QEAAJXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009A968 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800BF1C4 (--1-$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ??1?$ComPtr@VCQuietHoursManager@@@WRL@Microsoft@@QEAA@XZ @ 0x180350618 (--1-$ComPtr@VCQuietHoursManager@@@WRL@Microsoft@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CQuietHoursManager,IUnknown,>(struct IUnknown **a1)
{
  CQuietHoursManager *v2; // rax
  CQuietHoursManager *v3; // rax
  CSourceViewSizePreference *v4; // rbx
  int CanCastTo; // edi
  _DWORD *v6; // rdx
  struct IUnknown *AsSite; // rax
  const GUID *v9; // r11
  struct IUnknown *v10; // r8
  _DWORD *v11; // r11
  CQuietHoursManager *v12; // [rsp+30h] [rbp+8h] BYREF
  CQuietHoursManager *v13; // [rsp+38h] [rbp+10h] BYREF

  *a1 = 0LL;
  v2 = (CQuietHoursManager *)operator new(0xF0uLL, (const struct std::nothrow_t *)&std::nothrow);
  v12 = v2;
  if ( !v2 )
  {
    CanCastTo = -2147024882;
LABEL_10:
    Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>(&v12);
    return (unsigned int)CanCastTo;
  }
  v3 = CQuietHoursManager::CQuietHoursManager(v2);
  v12 = 0LL;
  v4 = v3;
  v13 = v3;
  CanCastTo = CQuietHoursManager::RuntimeClassInitialize(v3);
  if ( CanCastTo < 0 )
  {
    Microsoft::WRL::ComPtr<CQuietHoursManager>::~ComPtr<CQuietHoursManager>(&v13);
    goto LABEL_10;
  }
  *a1 = 0LL;
  if ( InlineIsEqualGUID(&GUID_00000000_0000_0000_c000_000000000046, &GUID_00000000_0000_0000_c000_000000000046) )
  {
    AsSite = CSourceViewSizePreference::GetAsSite(v4);
    *a1 = AsSite;
    ((void (__fastcall *)(struct IUnknown *))AsSite->AddRef)(AsSite);
    CanCastTo = 0;
    goto LABEL_5;
  }
  CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithGITSite>,CImmersiveShellComponent>::CanCastTo(
                (__int64)v4,
                v6,
                a1);
  if ( CanCastTo != -2147467262 )
  {
LABEL_15:
    if ( CanCastTo < 0 )
      goto LABEL_5;
    goto LABEL_16;
  }
  if ( !InlineIsEqualGUID(v9, &GUID_35c5cdb8_978e_42f8_bb8e_37d7e7fe7b2e) )
  {
    CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveWindowMessageNotification,Microsoft::WRL::FtmBase>::CanCastTo(
                  (__int64)&v10[1],
                  v11,
                  a1);
    goto LABEL_15;
  }
  *a1 = v10;
  CanCastTo = 0;
LABEL_16:
  ((void (__fastcall *)(struct IUnknown *))(*a1)->AddRef)(*a1);
LABEL_5:
  if ( v4 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,IImmersiveWindowMessageService,IObjectWithWindow,Microsoft::WRL::FtmBase>::Release((__int64)v4);
  return (unsigned int)CanCastTo;
}

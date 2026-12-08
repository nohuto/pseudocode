/*
 * XREFs of ?CreateTitlebarConfiguration@TabletModePositioner@@CAJPEAUIApplicationView@@PEAPEAUIApplicationViewTitlebarConfiguration@@@Z
 * Callers:
 *     ?CreateAndInitApplicationViewOperation@TabletModePositioner@@AEAAJPEAUIApplicationView@@PEAPEAUIApplicationViewOperation@@@Z
 *     ?GetChromeConfigurationForView@TabletModePositioner@@UEAAJPEAUIApplicationView@@PEAHPEAPEAUIApplicationViewTitlebarConfiguration@@@Z
 * Callees:
 *     ??$Make@VApplicationViewTitlebarConfiguration@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VApplicationViewTitlebarConfiguration@@@12@XZ
 *     ?CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?InternalRelease@?$ComPtr@VApplicationViewTitlebarConfiguration@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsPPIEdition@@YA_NXZ
 *     ?OverlayTitlebarsInTabletMode@TitlebarOverlayHelpers@@YA_NXZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_Hub_AppCloseButton@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_xfg_dispatch_icall_nop
 *     InlineIsEqualGUID
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall TabletModePositioner::CreateTitlebarConfiguration(
        struct IApplicationView *a1,
        struct IApplicationViewTitlebarConfiguration **a2)
{
  unsigned int v3; // edi
  enum _TABLETMODESTATE *v4; // rdx
  TitlebarOverlayHelpers *v5; // rcx
  volatile int *v6; // rbx
  __int64 v7; // r8
  int *v8; // r9
  _DWORD *v9; // rcx
  GUID *v10; // r9
  const struct _GUID *v11; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  struct IApplicationView *v14; // [rsp+30h] [rbp+8h] BYREF

  v14 = a1;
  v3 = 0;
  *a2 = 0LL;
  Microsoft::WRL::Details::Make<ApplicationViewTitlebarConfiguration,>((__int64 *)&v14);
  v6 = (volatile int *)v14;
  if ( v14 )
  {
    if ( TitlebarOverlayHelpers::OverlayTitlebarsInTabletMode(v5, v4) )
    {
      *((_WORD *)v6 + 24) = 1;
      *((_DWORD *)v6 + 13) = 1;
      *((_DWORD *)v6 + 14) = 1;
    }
    else
    {
      *((_WORD *)v6 + 24) = 257;
      *(_QWORD *)(v6 + 13) = 1LL;
    }
    *((_DWORD *)v6 + 22) = 0;
    if ( IsPPIEdition() )
    {
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_Hub_AppCloseButton>::ReportUsage(
        `wil::Feature<__WilFeatureTraits_Feature_Hub_AppCloseButton>::GetImpl'::`2'::impl,
        1u,
        v7,
        v8);
      *((_DWORD *)v6 + 15) = 55;
      *((_DWORD *)v6 + 16) = 20;
      *((_DWORD *)v6 + 19) = 0;
    }
    else
    {
      *((_DWORD *)v6 + 15) = 55;
      *((_DWORD *)v6 + 16) = 20;
      *((_DWORD *)v6 + 19) = 64;
    }
    *(_QWORD *)(v6 + 17) = 255LL;
    *((_DWORD *)v6 + 20) = 1;
    *((_BYTE *)v6 + 84) = 1;
    *a2 = 0LL;
    if ( InlineIsEqualGUID(&GUID_47dcddaf_0882_4312_b34f_a5ee46048bd6, &GUID_00000000_0000_0000_c000_000000000046) )
    {
      *a2 = (struct IApplicationViewTitlebarConfiguration *)v6;
      (*(void (__fastcall **)(volatile int *))(*(_QWORD *)v6 + 8LL))(v6);
      goto LABEL_15;
    }
    if ( InlineIsEqualGUID(v9, v10) )
    {
      *a2 = (struct IApplicationViewTitlebarConfiguration *)v6;
    }
    else if ( (int)Microsoft::WRL::FtmBase::CanCastTo((Microsoft::WRL::FtmBase *)(v6 + 2), v11, (void **)a2) < 0 )
    {
      goto LABEL_15;
    }
    (*(void (__fastcall **)(struct IApplicationViewTitlebarConfiguration *))(*(_QWORD *)*a2 + 8LL))(*a2);
    goto LABEL_15;
  }
  v3 = -2147024882;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    3201LL,
    (__int64)"pcshell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp",
    (const char *)0x8007000ELL);
LABEL_15:
  Microsoft::WRL::ComPtr<ApplicationViewTitlebarConfiguration>::InternalRelease((volatile int **)&v14);
  return v3;
}

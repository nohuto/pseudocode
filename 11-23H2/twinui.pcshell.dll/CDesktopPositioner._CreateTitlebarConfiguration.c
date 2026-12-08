/*
 * XREFs of ?_CreateTitlebarConfiguration@CDesktopPositioner@@AEAAJPEAUIApplicationView@@PEAPEAUIApplicationViewTitlebarConfiguration@@@Z
 * Callers:
 *     ?_CalculateTaskbarFlyoutPosition@CDesktopPositioner@@AEAAJUtagRECT@@UtagSIZE@@PEAU2@@Z
 *     ?_FixRectForWorkArea@CDesktopPositioner@@AEAAJW4PositionScenario@@AEBUtagRECT@@PEAUIImmersiveMonitor@@PEAUIApplicationView@@PEAU3@@Z
 *     ?_GetDefaultSizeForRect@CDesktopPositioner@@AEAAJW4DefaultSizeOptions@@PEBUtagRECT@@PEAUtagSIZE@@@Z
 *     ?_GetRectAndFlagsFromPresentationArgs@CDesktopPositioner@@AEAAJPEAUIPresentationRequestedArgs@@UtagRECT@@PEAU3@PEAW4TRY_POSITION_VIEW_FLAGS@@PEAPEAUIImmersiveMonitor@@@Z
 *     ?CreateAppViewOperationWithTitleBarAndChromeConfigured@CDesktopPositioner@@AEAAJPEAUIApplicationView@@PEAPEAUIApplicationViewOperation@@@Z
 *     ?GetChromeConfigurationForView@CDesktopPositioner@@UEAAJPEAUIApplicationView@@PEAHPEAPEAUIApplicationViewTitlebarConfiguration@@@Z
 *     ?PositionViewWithOptions@CDesktopPositioner@@AEAAJPEAUIApplicationView@@UtagRECT@@W4TRY_POSITION_VIEW_FLAGS@@PEAUIApplicationViewOperation@@W4PositionScenario@@PEAUIImmersiveMonitor@@HW4BoundsPreference@WindowManagement@UI@Windows@@H@Z
 * Callees:
 *     ??$Make@VApplicationViewTitlebarConfiguration@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VApplicationViewTitlebarConfiguration@@@12@XZ
 *     ?CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?InternalRelease@?$ComPtr@VApplicationViewTitlebarConfiguration@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_xfg_dispatch_icall_nop
 *     InlineIsEqualGUID
 *     IsPeoplePane
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CDesktopPositioner::_CreateTitlebarConfiguration(
        CDesktopPositioner *this,
        struct IApplicationView *a2,
        struct IApplicationViewTitlebarConfiguration **a3)
{
  volatile int *v5; // rbx
  bool v6; // zf
  int v7; // eax
  _DWORD *v8; // rcx
  GUID *v9; // r9
  const struct _GUID *v10; // rdx
  int v11; // ebx
  __int64 v13; // rdx
  int CanCastTo; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  CDesktopPositioner *v16; // [rsp+30h] [rbp+8h] BYREF

  v16 = this;
  *a3 = 0LL;
  Microsoft::WRL::Details::Make<ApplicationViewTitlebarConfiguration,>((__int64 *)&v16);
  v5 = (volatile int *)v16;
  if ( !v16 )
  {
    v11 = -2147024882;
    v13 = 2461LL;
LABEL_18:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v13,
      (__int64)"pcshell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
      (const char *)(unsigned int)v11);
    goto LABEL_11;
  }
  if ( !a2 || (v6 = IsPeoplePane((__int64)a2) == 0, v7 = 4, v6) )
  {
    v7 = 23;
  }
  *((_WORD *)v5 + 24) = 257;
  *((_DWORD *)v5 + 15) = 55;
  *((_DWORD *)v5 + 16) = v7;
  *(_QWORD *)(v5 + 17) = 255LL;
  *((_DWORD *)v5 + 13) = 1;
  *((_DWORD *)v5 + 14) = 0;
  *((_DWORD *)v5 + 19) = 1;
  *((_DWORD *)v5 + 20) = 255;
  *((_BYTE *)v5 + 84) = 1;
  *((_DWORD *)v5 + 22) = 0;
  *a3 = 0LL;
  if ( InlineIsEqualGUID(&GUID_47dcddaf_0882_4312_b34f_a5ee46048bd6, &GUID_00000000_0000_0000_c000_000000000046) )
  {
    *a3 = (struct IApplicationViewTitlebarConfiguration *)v5;
    (*(void (__fastcall **)(volatile int *))(*(_QWORD *)v5 + 8LL))(v5);
    v11 = 0;
  }
  else
  {
    if ( InlineIsEqualGUID(v8, v9) )
    {
      *a3 = (struct IApplicationViewTitlebarConfiguration *)v5;
      v11 = 0;
LABEL_8:
      (*(void (__fastcall **)(struct IApplicationViewTitlebarConfiguration *))(*(_QWORD *)*a3 + 8LL))(*a3);
      goto LABEL_9;
    }
    CanCastTo = Microsoft::WRL::FtmBase::CanCastTo((Microsoft::WRL::FtmBase *)(v5 + 2), v10, (void **)a3);
    v11 = -2147467262;
    if ( CanCastTo != -2147467262 )
    {
      v11 = CanCastTo;
      if ( CanCastTo >= 0 )
      {
        goto LABEL_8;
      }
    }
  }
LABEL_9:
  if ( v11 < 0 )
  {
    v13 = 2473LL;
    goto LABEL_18;
  }
  v11 = 0;
LABEL_11:
  Microsoft::WRL::ComPtr<ApplicationViewTitlebarConfiguration>::InternalRelease((volatile int **)&v16);
  return (unsigned int)v11;
}

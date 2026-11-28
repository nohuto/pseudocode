/*
 * XREFs of ?ShowBorder@CSingleViewShellExperience@@QEAAJW4Border@1@W4ACCENT_STATE@@KPEBUtagRECT@@@Z @ 0x180253A14
 * Callers:
 *     ?OnViewShown@CDevicesFlowExperienceManager@@UEAAJPEAVCSingleViewShellExperience@@@Z @ 0x18022C730 (-OnViewShown@CDevicesFlowExperienceManager@@UEAAJPEAVCSingleViewShellExperience@@@Z.c)
 *     ?OnViewHidden@CPenWorkspaceExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z @ 0x180237F10 (-OnViewHidden@CPenWorkspaceExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z.c)
 *     ?SetBorderAccent@CPenWorkspaceExperienceManager@@AEAAJH@Z @ 0x180239310 (-SetBorderAccent@CPenWorkspaceExperienceManager@@AEAAJH@Z.c)
 *     ?OnViewUncloaking@CSoftLandingExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z @ 0x1802482D0 (-OnViewUncloaking@CSoftLandingExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z.c)
 *     ?OnViewHidden@CBaseTrayFlyoutExperienceManager@@UEAAJPEAVCSingleViewShellExperience@@@Z @ 0x18024DF30 (-OnViewHidden@CBaseTrayFlyoutExperienceManager@@UEAAJPEAVCSingleViewShellExperience@@@Z.c)
 *     ?SetBorderAccent@CBaseTrayFlyoutExperienceManager@@IEAAJH@Z @ 0x18024ED3C (-SetBorderAccent@CBaseTrayFlyoutExperienceManager@@IEAAJH@Z.c)
 *     ?OnViewUncloaking@CInputDialExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z @ 0x18028CC20 (-OnViewUncloaking@CInputDialExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059460 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CSingleViewShellExperience::ShowBorder(__int64 a1, __int64 a2, __int64 a3)
{
  int v4; // eax
  unsigned int v5; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( !*(_QWORD *)(a1 + 24) )
    return 0LL;
  v4 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, _QWORD, _QWORD))(**(_QWORD **)(a1 + 80) + 88LL))(
         *(_QWORD *)(a1 + 80),
         a2,
         a3,
         0LL,
         0LL);
  v5 = v4;
  if ( v4 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x203,
      (int)"shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
      (const char *)(unsigned int)v4);
  return v5;
}

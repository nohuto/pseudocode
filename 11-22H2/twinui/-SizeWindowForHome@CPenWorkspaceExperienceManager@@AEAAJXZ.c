/*
 * XREFs of ?SizeWindowForHome@CPenWorkspaceExperienceManager@@AEAAJXZ @ 0x180239EB0
 * Callers:
 *     ?OnIdleStateFlagsChanged@CPenWorkspaceExperienceManager@@EEAAJW4SESSION_IDLE_STATE_FLAGS@@@Z @ 0x180013560 (-OnIdleStateFlagsChanged@CPenWorkspaceExperienceManager@@EEAAJW4SESSION_IDLE_STATE_FLAGS@@@Z.c)
 *     ?OnEventQueued@CPenWorkspaceExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x180236D30 (-OnEventQueued@CPenWorkspaceExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING_.c)
 *     ?OnViewCreated@CPenWorkspaceExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z @ 0x180237C90 (-OnViewCreated@CPenWorkspaceExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z.c)
 * Callees:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_PenDetachIWS@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18004E820 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_PenDetachIWS@@@details@wil@@QEAAX_NW4Repo.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059244 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059460 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ComputeHomeWindowRect@CPenWorkspaceExperienceManager@@AEAA?AUtagRECT@@W4EDGEUI_TRAYSTUCKPLACE@@HHU2@HPEAUHMONITOR__@@1@Z @ 0x18023413C (-ComputeHomeWindowRect@CPenWorkspaceExperienceManager@@AEAA-AUtagRECT@@W4EDGEUI_TRAYSTUCKPLACE@@.c)
 *     ?GetMonitorInformation@CPenWorkspaceExperienceManager@@AEAAJPEAUHMONITOR__@@PEAUtagRECT@@1PEAW4EDGEUI_TRAYSTUCKPLACE@@@Z @ 0x180234F5C (-GetMonitorInformation@CPenWorkspaceExperienceManager@@AEAAJPEAUHMONITOR__@@PEAUtagRECT@@1PEAW4E.c)
 *     ?IsLockScreenActive@CPenWorkspaceExperienceManager@@CA_NXZ @ 0x18023591C (-IsLockScreenActive@CPenWorkspaceExperienceManager@@CA_NXZ.c)
 *     ?PositionWindowCore@CPenWorkspaceExperienceManager@@AEAAJXZ @ 0x1802387BC (-PositionWindowCore@CPenWorkspaceExperienceManager@@AEAAJXZ.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_PMC@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180238FB8 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_PMC@@@details@wil@@QEAAX_NW4ReportingKind.c)
 *     ?SetHomePositionInApp@CPenWorkspaceExperienceManager@@AEAAJJJ@Z @ 0x180239350 (-SetHomePositionInApp@CPenWorkspaceExperienceManager@@AEAAJJJ@Z.c)
 *     ?SetTaskbarLocationInApp@CPenWorkspaceExperienceManager@@AEAAJW4EDGEUI_TRAYSTUCKPLACE@@@Z @ 0x1802394A4 (-SetTaskbarLocationInApp@CPenWorkspaceExperienceManager@@AEAAJW4EDGEUI_TRAYSTUCKPLACE@@@Z.c)
 *     ?ScaleByPerMonitorDPI@ExperienceManagerUtils@@YAHHPEAUHMONITOR__@@@Z @ 0x180251060 (-ScaleByPerMonitorDPI@ExperienceManagerUtils@@YAHHPEAUHMONITOR__@@@Z.c)
 */

__int64 __fastcall CPenWorkspaceExperienceManager::SizeWindowForHome(POINT *this)
{
  int *v2; // r14
  HMONITOR v3; // rsi
  int MonitorInformation; // edi
  __int64 v5; // r8
  __int64 v6; // r9
  __int64 v7; // rdx
  char v9; // di
  __int64 v10; // rdx
  __int64 v11; // r8
  __int64 v12; // r9
  HMONITOR v13; // r8
  int v14; // r15d
  HMONITOR v15; // r8
  int v16; // r12d
  HMONITOR v17; // r8
  int v18; // r13d
  bool IsLockScreenActive; // al
  int v20; // r8d
  struct tagRECT *v21; // rax
  __int64 v22; // rdx
  LONG v23; // eax
  LONG v24; // ecx
  __int64 v25; // rdx
  __int64 v26; // r8
  __int64 v27; // r9
  int v28; // eax
  int v29; // eax
  struct tagRECT v30; // [rsp+50h] [rbp-30h] BYREF
  struct tagRECT v31; // [rsp+60h] [rbp-20h] BYREF
  int v32[4]; // [rsp+70h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+28h]

  v2 = (int *)&this[74];
  v3 = MonitorFromPoint(this[60], 2u);
  MonitorInformation = CPenWorkspaceExperienceManager::GetMonitorInformation(
                         (CPenWorkspaceExperienceManager *)this,
                         v3,
                         &v30,
                         &v31,
                         (enum EDGEUI_TRAYSTUCKPLACE *)&this[74]);
  if ( MonitorInformation < 0 )
  {
    v7 = 2191LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (int)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
      (const char *)(unsigned int)MonitorInformation);
    return (unsigned int)MonitorInformation;
  }
  v9 = 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_PenDetachIWS>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_PenDetachIWS>::GetImpl'::`2'::impl,
    1u,
    v5,
    v6);
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_PMC>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_PMC>::GetImpl'::`2'::impl,
    v10,
    v11,
    v12);
  v14 = ExperienceManagerUtils::ScaleByPerMonitorDPI((ExperienceManagerUtils *)0x102, (int)v3, v13);
  v16 = ExperienceManagerUtils::ScaleByPerMonitorDPI((ExperienceManagerUtils *)0x44, (int)v3, v15);
  v18 = ExperienceManagerUtils::ScaleByPerMonitorDPI((ExperienceManagerUtils *)0xC, (int)v3, v17);
  IsLockScreenActive = CPenWorkspaceExperienceManager::IsLockScreenActive();
  v20 = *v2;
  if ( IsLockScreenActive )
  {
    v31 = v30;
    v21 = (struct tagRECT *)CPenWorkspaceExperienceManager::ComputeHomeWindowRect(
                              (CPenWorkspaceExperienceManager *)this,
                              v32,
                              v20,
                              v14,
                              v16,
                              &v31,
                              v18,
                              v3,
                              &v30);
  }
  else
  {
    v21 = (struct tagRECT *)CPenWorkspaceExperienceManager::ComputeHomeWindowRect(
                              (CPenWorkspaceExperienceManager *)this,
                              v32,
                              v20,
                              v14,
                              v16,
                              &v31,
                              v18,
                              v3,
                              &v30);
    v9 = 0;
  }
  v30 = *v21;
  BYTE1(this[75].x) = v9;
  v22 = HIDWORD(*(_QWORD *)&v30.left);
  v23 = v30.right - v30.left;
  v24 = v30.bottom - v30.top;
  this[62].x = v30.left;
  this[61].y = v24;
  this[62].y = v22;
  this[61].x = v23;
  LOBYTE(this[75].x) = 0;
  MonitorInformation = CPenWorkspaceExperienceManager::PositionWindowCore((CPenWorkspaceExperienceManager *)this);
  if ( MonitorInformation < 0 )
  {
    v7 = 2237LL;
    goto LABEL_3;
  }
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_PMC>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_PMC>::GetImpl'::`2'::impl,
    v25,
    v26,
    v27);
  if ( !LOBYTE(this[81].y) )
  {
    v28 = CPenWorkspaceExperienceManager::SetTaskbarLocationInApp((CPenWorkspaceExperienceManager *)this);
    if ( v28 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x8C3,
        (int)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
        (const char *)(unsigned int)v28);
  }
  v29 = CPenWorkspaceExperienceManager::SetHomePositionInApp((CPenWorkspaceExperienceManager *)this);
  if ( v29 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x8C6,
      (int)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
      (const char *)(unsigned int)v29);
  LOBYTE(this[81].y) = 0;
  return 0LL;
}

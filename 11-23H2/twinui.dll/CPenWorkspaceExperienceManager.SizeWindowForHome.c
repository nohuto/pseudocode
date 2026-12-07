/*
 * XREFs of ?SizeWindowForHome@CPenWorkspaceExperienceManager@@AEAAJXZ
 * Callers:
 *     ?OnEventQueued@CPenWorkspaceExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@Windows@@@Z
 *     ?OnIdleStateFlagsChanged@CPenWorkspaceExperienceManager@@EEAAJW4SESSION_IDLE_STATE_FLAGS@@@Z
 *     ?OnViewCreated@CPenWorkspaceExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ComputeHomeWindowRect@CPenWorkspaceExperienceManager@@AEAA?AUtagRECT@@W4EDGEUI_TRAYSTUCKPLACE@@HHU2@HPEAUHMONITOR__@@1@Z
 *     ?GetMonitorInformation@CPenWorkspaceExperienceManager@@AEAAJPEAUHMONITOR__@@PEAUtagRECT@@1PEAW4EDGEUI_TRAYSTUCKPLACE@@@Z
 *     ?IsLockScreenActive@CPenWorkspaceExperienceManager@@CA_NXZ
 *     ?PositionWindowCore@CPenWorkspaceExperienceManager@@AEAAJXZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_PenDetachIWS@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_PMC@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ScaleByPerMonitorDPI@ExperienceManagerUtils@@YAHHPEAUHMONITOR__@@@Z
 *     ?SetHomePositionInApp@CPenWorkspaceExperienceManager@@AEAAJJJ@Z
 *     ?SetTaskbarLocationInApp@CPenWorkspaceExperienceManager@@AEAAJW4EDGEUI_TRAYSTUCKPLACE@@@Z
 */

__int64 __fastcall CPenWorkspaceExperienceManager::SizeWindowForHome(POINT *this)
{
  unsigned int *v2; // r14
  HMONITOR v3; // rsi
  int MonitorInformation; // edi
  __int64 v5; // r8
  int *v6; // r9
  __int64 v7; // rdx
  char v9; // di
  __int64 v10; // rdx
  __int64 v11; // r8
  int *v12; // r9
  HMONITOR v13; // r8
  unsigned int v14; // r15d
  HMONITOR v15; // r8
  int v16; // r12d
  HMONITOR v17; // r8
  int v18; // r13d
  bool IsLockScreenActive; // al
  __int64 v20; // r8
  struct tagRECT *v21; // rax
  LONG left; // esi
  __int64 v23; // rdx
  LONG v24; // eax
  LONG v25; // ecx
  __int64 v26; // rdx
  __int64 v27; // r8
  int *v28; // r9
  int v29; // eax
  int v30; // eax
  struct tagRECT v31; // [rsp+50h] [rbp-30h] BYREF
  struct tagRECT v32; // [rsp+60h] [rbp-20h] BYREF
  int v33[4]; // [rsp+70h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+28h]

  v2 = (unsigned int *)&this[74];
  v3 = MonitorFromPoint(this[60], 2u);
  MonitorInformation = CPenWorkspaceExperienceManager::GetMonitorInformation(
                         (CPenWorkspaceExperienceManager *)this,
                         v3,
                         &v31,
                         &v32,
                         (enum EDGEUI_TRAYSTUCKPLACE *)&this[74]);
  if ( MonitorInformation < 0 )
  {
    v7 = 2191LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v7,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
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
  v14 = ExperienceManagerUtils::ScaleByPerMonitorDPI((ExperienceManagerUtils *)0x102, (__int64)v3, v13);
  v16 = ExperienceManagerUtils::ScaleByPerMonitorDPI((ExperienceManagerUtils *)0x44, (__int64)v3, v15);
  v18 = ExperienceManagerUtils::ScaleByPerMonitorDPI((ExperienceManagerUtils *)0xC, (__int64)v3, v17);
  IsLockScreenActive = CPenWorkspaceExperienceManager::IsLockScreenActive();
  v20 = *v2;
  if ( IsLockScreenActive )
  {
    v32 = v31;
    v21 = (struct tagRECT *)CPenWorkspaceExperienceManager::ComputeHomeWindowRect(
                              (CPenWorkspaceExperienceManager *)this,
                              v33,
                              v20,
                              (int *)v14,
                              v16,
                              &v32,
                              v18,
                              v3,
                              &v31);
  }
  else
  {
    v21 = (struct tagRECT *)CPenWorkspaceExperienceManager::ComputeHomeWindowRect(
                              (CPenWorkspaceExperienceManager *)this,
                              v33,
                              v20,
                              (int *)v14,
                              v16,
                              &v32,
                              v18,
                              v3,
                              &v31);
    v9 = 0;
  }
  v31 = *v21;
  BYTE1(this[75].x) = v9;
  left = v31.left;
  v23 = HIDWORD(*(_QWORD *)&v31.left);
  v24 = v31.right - v31.left;
  v25 = v31.bottom - v31.top;
  this[62].x = v31.left;
  this[61].y = v25;
  this[62].y = v23;
  this[61].x = v24;
  LOBYTE(this[75].x) = 0;
  MonitorInformation = CPenWorkspaceExperienceManager::PositionWindowCore((CPenWorkspaceExperienceManager *)this);
  if ( MonitorInformation < 0 )
  {
    v7 = 2237LL;
    goto LABEL_3;
  }
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_PMC>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_PMC>::GetImpl'::`2'::impl,
    v26,
    v27,
    v28);
  if ( !LOBYTE(this[81].y) )
  {
    v29 = CPenWorkspaceExperienceManager::SetTaskbarLocationInApp((CPenWorkspaceExperienceManager *)this, *v2);
    if ( v29 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        2243LL,
        (__int64)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
        (const char *)(unsigned int)v29);
    }
  }
  v30 = CPenWorkspaceExperienceManager::SetHomePositionInApp((CPenWorkspaceExperienceManager *)this, left, v31.top);
  if ( v30 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      2246LL,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
      (const char *)(unsigned int)v30);
  }
  LOBYTE(this[81].y) = 0;
  return 0LL;
}

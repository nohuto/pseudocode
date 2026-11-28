/*
 * XREFs of ?ComputeHomeWindowRect@CPenWorkspaceExperienceManager@@AEAA?AUtagRECT@@W4EDGEUI_TRAYSTUCKPLACE@@HHU2@HPEAUHMONITOR__@@1@Z @ 0x18023413C
 * Callers:
 *     ?SizeWindowForHome@CPenWorkspaceExperienceManager@@AEAAJXZ @ 0x180239EB0 (-SizeWindowForHome@CPenWorkspaceExperienceManager@@AEAAJXZ.c)
 * Callees:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_PenDetachIWS@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18004E820 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_PenDetachIWS@@@details@wil@@QEAAX_NW4Repo.c)
 *     ?ComputeHomeWindowHeight@CPenWorkspaceExperienceManager@@AEAAJPEAUHMONITOR__@@HUtagRECT@@H@Z @ 0x1800A87E0 (-ComputeHomeWindowHeight@CPenWorkspaceExperienceManager@@AEAAJPEAUHMONITOR__@@HUtagRECT@@H@Z.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_PMC@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180238FB8 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_PMC@@@details@wil@@QEAAX_NW4ReportingKind.c)
 *     Mirror_IsThreadRTL @ 0x1803F54A8 (Mirror_IsThreadRTL.c)
 */

int *__fastcall CPenWorkspaceExperienceManager::ComputeHomeWindowRect(
        CPenWorkspaceExperienceManager *a1,
        int *a2,
        int a3,
        int a4,
        int a5,
        _DWORD *a6,
        int a7,
        HMONITOR a8,
        struct tagRECT *a9)
{
  __int64 v13; // r9
  int v14; // r8d
  int v15; // eax
  __int64 v16; // r8
  int v17; // ebx
  int IsThreadRTL; // eax
  _DWORD *v19; // rcx
  int v20; // eax
  int v21; // ecx
  int v22; // r8d
  int v23; // ecx
  struct tagRECT v25; // [rsp+30h] [rbp-18h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_PMC>::ReportUsage(&`wil::Feature<__WilFeatureTraits_Feature_PMC>::GetImpl'::`2'::impl);
  if ( *((_BYTE *)a1 + 652) )
  {
    v14 = a7;
    v15 = (a6[2] - *a6 - a4) / 2;
LABEL_3:
    *a2 = v15;
    v25 = *a9;
    v16 = (unsigned int)CPenWorkspaceExperienceManager::ComputeHomeWindowHeight(a1, a8, v14, &v25, a5);
    goto LABEL_17;
  }
  if ( !a3 )
  {
    v19 = a6;
    v20 = a7 + *a6;
    goto LABEL_16;
  }
  v17 = a3 - 1;
  if ( v17 )
  {
    if ( v17 != 1 )
    {
      IsThreadRTL = Mirror_IsThreadRTL();
      v14 = a7;
      if ( IsThreadRTL )
        v15 = a7 + *a6;
      else
        v15 = a6[2] - a4 - a7;
      goto LABEL_3;
    }
    v19 = a6;
    v20 = a6[2] - a4 - a7;
LABEL_16:
    v22 = v19[3] - a5;
    *a2 = v20;
    v16 = (unsigned int)(v22 - a7);
    goto LABEL_17;
  }
  if ( (unsigned int)Mirror_IsThreadRTL() )
    v21 = a7 + *a6;
  else
    v21 = a6[2] - a4 - a7;
  v16 = (unsigned int)(a6[1] + a7);
  *a2 = v21;
LABEL_17:
  a2[1] = v16;
  v23 = a4 + *a2;
  a2[3] = v16 + a5;
  a2[2] = v23;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_PenDetachIWS>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_PenDetachIWS>::GetImpl'::`2'::impl,
    1u,
    v16,
    v13);
  return a2;
}

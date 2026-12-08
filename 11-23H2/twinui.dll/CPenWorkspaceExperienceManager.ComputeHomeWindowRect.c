/*
 * XREFs of ?ComputeHomeWindowRect@CPenWorkspaceExperienceManager@@AEAA?AUtagRECT@@W4EDGEUI_TRAYSTUCKPLACE@@HHU2@HPEAUHMONITOR__@@1@Z
 * Callers:
 *     ?SizeWindowForHome@CPenWorkspaceExperienceManager@@AEAAJXZ
 * Callees:
 *     ?ComputeHomeWindowHeight@CPenWorkspaceExperienceManager@@AEAAJPEAUHMONITOR__@@HUtagRECT@@H@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_PenDetachIWS@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_PMC@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     Mirror_IsThreadRTL
 */

int *__fastcall CPenWorkspaceExperienceManager::ComputeHomeWindowRect(
        CPenWorkspaceExperienceManager *a1,
        int *a2,
        __int64 a3,
        int *a4,
        int a5,
        struct tagRECT *a6,
        int a7,
        HMONITOR a8,
        struct tagRECT *a9)
{
  int v10; // esi
  int v11; // ebx
  int *v13; // r9
  int v14; // r8d
  LONG v15; // eax
  __int64 v16; // r8
  int v17; // ebx
  int IsThreadRTL; // eax
  struct tagRECT *v19; // rcx
  int v20; // eax
  int v21; // ecx
  int v22; // r8d
  int v23; // ecx
  struct tagRECT v25; // [rsp+30h] [rbp-18h] BYREF

  v10 = (int)a4;
  v11 = a3;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_PMC>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_PMC>::GetImpl'::`2'::impl,
    (__int64)a2,
    a3,
    a4);
  if ( *((_BYTE *)a1 + 652) )
  {
    v14 = a7;
    v15 = (a6->right - a6->left - v10) / 2;
LABEL_3:
    *a2 = v15;
    v25 = *a9;
    v16 = (unsigned int)CPenWorkspaceExperienceManager::ComputeHomeWindowHeight(a1, a8, v14, &v25, a5);
    goto LABEL_17;
  }
  if ( !v11 )
  {
    v19 = a6;
    v20 = a7 + a6->left;
    goto LABEL_16;
  }
  v17 = v11 - 1;
  if ( v17 )
  {
    if ( v17 != 1 )
    {
      IsThreadRTL = Mirror_IsThreadRTL();
      v14 = a7;
      if ( IsThreadRTL )
      {
        v15 = a7 + a6->left;
      }
      else
      {
        v15 = a6->right - v10 - a7;
      }
      goto LABEL_3;
    }
    v19 = a6;
    v20 = a6->right - v10 - a7;
LABEL_16:
    v22 = v19->bottom - a5;
    *a2 = v20;
    v16 = (unsigned int)(v22 - a7);
    goto LABEL_17;
  }
  if ( (unsigned int)Mirror_IsThreadRTL() )
  {
    v21 = a7 + a6->left;
  }
  else
  {
    v21 = a6->right - v10 - a7;
  }
  v16 = (unsigned int)(a6->top + a7);
  *a2 = v21;
LABEL_17:
  a2[1] = v16;
  v23 = v10 + *a2;
  a2[3] = v16 + a5;
  a2[2] = v23;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_PenDetachIWS>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_PenDetachIWS>::GetImpl'::`2'::impl,
    1u,
    v16,
    v13);
  return a2;
}

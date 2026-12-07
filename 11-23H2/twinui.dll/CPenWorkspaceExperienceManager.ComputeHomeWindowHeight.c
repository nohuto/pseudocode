/*
 * XREFs of ?ComputeHomeWindowHeight@CPenWorkspaceExperienceManager@@AEAAJPEAUHMONITOR__@@HUtagRECT@@H@Z
 * Callers:
 *     ?ComputeHomeWindowRect@CPenWorkspaceExperienceManager@@AEAA?AUtagRECT@@W4EDGEUI_TRAYSTUCKPLACE@@HHU2@HPEAUHMONITOR__@@1@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_51575997@@@details@wil@@QEAA_NXZ
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CPenWorkspaceExperienceManager::ComputeHomeWindowHeight(
        CPenWorkspaceExperienceManager *this,
        HMONITOR a2,
        int a3,
        struct tagRECT *a4,
        int a5)
{
  __int64 v7; // rdx
  __int64 v8; // r8
  int *v9; // r9
  LONG v10; // eax
  float v12; // [rsp+30h] [rbp+8h] BYREF

  (*(void (__fastcall **)(_QWORD, HMONITOR, float *))(**((_QWORD **)this + 83) + 40LL))(
    *((_QWORD *)this + 83),
    a2,
    &v12);
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_51575997>::__private_IsEnabled(
         `wil::Feature<__WilFeatureTraits_Feature_51575997>::GetImpl'::`2'::impl,
         v7,
         v8,
         v9) )
  {
    if ( v12 != 0.0 )
    {
      a3 = (int)v12;
    }
    v10 = a4->bottom - a3;
  }
  else
  {
    v10 = a4->bottom - (int)v12;
  }
  return (unsigned int)(v10 - a5);
}

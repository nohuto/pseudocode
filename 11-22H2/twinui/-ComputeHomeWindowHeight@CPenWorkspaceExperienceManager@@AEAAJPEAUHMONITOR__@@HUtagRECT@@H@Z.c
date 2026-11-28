/*
 * XREFs of ?ComputeHomeWindowHeight@CPenWorkspaceExperienceManager@@AEAAJPEAUHMONITOR__@@HUtagRECT@@H@Z @ 0x1800A87E0
 * Callers:
 *     ?ComputeHomeWindowRect@CPenWorkspaceExperienceManager@@AEAA?AUtagRECT@@W4EDGEUI_TRAYSTUCKPLACE@@HHU2@HPEAUHMONITOR__@@1@Z @ 0x18023413C (-ComputeHomeWindowRect@CPenWorkspaceExperienceManager@@AEAA-AUtagRECT@@W4EDGEUI_TRAYSTUCKPLACE@@.c)
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_51575997@@@details@wil@@QEAA_NXZ @ 0x1800ADDA0 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_51575997@@@details@wil@@QEAA_NXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CPenWorkspaceExperienceManager::ComputeHomeWindowHeight(
        CPenWorkspaceExperienceManager *this,
        HMONITOR a2,
        int a3,
        struct tagRECT *a4,
        int a5)
{
  LONG v7; // eax
  float v9; // [rsp+30h] [rbp+8h] BYREF

  (*(void (__fastcall **)(_QWORD, HMONITOR, float *))(**((_QWORD **)this + 83) + 40LL))(*((_QWORD *)this + 83), a2, &v9);
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_51575997>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_51575997>::GetImpl'::`2'::impl) )
  {
    if ( v9 != 0.0 )
      a3 = (int)v9;
    v7 = a4->bottom - a3;
  }
  else
  {
    v7 = a4->bottom - (int)v9;
  }
  return (unsigned int)(v7 - a5);
}

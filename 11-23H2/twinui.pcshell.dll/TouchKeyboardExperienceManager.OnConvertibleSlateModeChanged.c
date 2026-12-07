/*
 * XREFs of ?OnConvertibleSlateModeChanged@TouchKeyboardExperienceManager@@AEAAJXZ
 * Callers:
 *     ?InitializeTabTipAdapter@TouchKeyboardExperienceManager@@AEAAJXZ
 *     ?OnMessage@TouchKeyboardExperienceManager@@UEAAJI_K_J@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_PATKTI@@@details@wil@@QEAA_NXZ
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?OnConvertibleSlateModeChanged@TabTipAdapter@KeyboardHosting@@QEAAJ_N@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall TouchKeyboardExperienceManager::OnConvertibleSlateModeChanged(
        TouchKeyboardExperienceManager *this,
        __int64 a2,
        __int64 a3,
        int *a4)
{
  const char *v5; // r9
  __int64 v6; // rdx
  __int64 v7; // r8
  int *v8; // r9
  int v9; // eax
  unsigned int v10; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_PATKTI>::__private_IsEnabled(
         `wil::Feature<__WilFeatureTraits_Feature_PATKTI>::GetImpl'::`2'::impl,
         a2,
         a3,
         a4) )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      4562LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
      v5);
  }
  if ( !*((_QWORD *)this + 73) )
  {
    return 0LL;
  }
  LOBYTE(v6) = GetSystemMetrics(8195) != 0;
  v9 = KeyboardHosting::TabTipAdapter::OnConvertibleSlateModeChanged(*((RTL_SRWLOCK **)this + 73), v6, v7, v8);
  v10 = v9;
  if ( v9 >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    4567LL,
    (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
    (const char *)(unsigned int)v9);
  return v10;
}

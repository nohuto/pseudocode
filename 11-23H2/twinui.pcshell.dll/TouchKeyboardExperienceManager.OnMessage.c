/*
 * XREFs of ?OnMessage@TouchKeyboardExperienceManager@@UEAAJI_K_J@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_PATKTI@@@details@wil@@QEAA_NXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?OnConvertibleSlateModeChanged@TouchKeyboardExperienceManager@@AEAAJXZ
 *     ?OnDisplayChanged@TouchKeyboardExperienceManager@@AEAAJXZ
 *     ?UpdateVisibileViewsBorder@TouchKeyboardExperienceManager@@AEAAJXZ
 */

__int64 __fastcall TouchKeyboardExperienceManager::OnMessage(RTL_SRWLOCK *this, __int64 a2, __int64 a3, WCHAR *a4)
{
  int v5; // esi
  int updated; // eax
  __int64 v9; // rdx
  __int64 v10; // rdx
  __int64 v11; // r8
  int *v12; // r9
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v5 = a3;
  if ( (_DWORD)a2 == 26 )
  {
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_PATKTI>::__private_IsEnabled(
           `wil::Feature<__WilFeatureTraits_Feature_PATKTI>::GetImpl'::`2'::impl,
           a2,
           a3,
           (int *)a4) )
    {
      if ( CompareStringOrdinal(a4, -1, L"ImmersiveColorSet", -1, 1) == 2 || v5 == 67 )
      {
        updated = TouchKeyboardExperienceManager::UpdateVisibileViewsBorder(this - 17);
        if ( updated < 0 )
        {
          v9 = 661LL;
LABEL_16:
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            v9,
            (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
            (const char *)(unsigned int)updated);
        }
      }
    }
    else if ( CompareStringOrdinal(a4, -1, L"ConvertibleSlateMode", -1, 1) == 2 )
    {
      TouchKeyboardExperienceManager::OnConvertibleSlateModeChanged(
        (TouchKeyboardExperienceManager *)&this[-17],
        v10,
        v11,
        v12);
    }
    else if ( CompareStringOrdinal(a4, -1, L"ImmersiveColorSet", -1, 1) == 2 || v5 == 67 )
    {
      updated = TouchKeyboardExperienceManager::UpdateVisibileViewsBorder(this - 17);
      if ( updated < 0 )
      {
        v9 = 674LL;
        goto LABEL_16;
      }
    }
  }
  else if ( (_DWORD)a2 == 126 )
  {
    TouchKeyboardExperienceManager::OnDisplayChanged((TouchKeyboardExperienceManager *)&this[-17]);
  }
  return 0LL;
}

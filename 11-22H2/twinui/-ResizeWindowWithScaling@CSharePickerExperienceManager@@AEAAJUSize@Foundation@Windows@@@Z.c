/*
 * XREFs of ?ResizeWindowWithScaling@CSharePickerExperienceManager@@AEAAJUSize@Foundation@Windows@@@Z @ 0x1800B7174
 * Callers:
 *     ?OnEventQueued@CSharePickerExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x180242370 (-OnEventQueued@CSharePickerExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING__.c)
 * Callees:
 *     ??$open@V?$tip_test@V?$merged_data@U_tip_ShareSheetResizeTest@@U1@@details@tip2@@@tip2@@@tip2@@YA?AV?$tip_test@V?$merged_data@U_tip_ShareSheetResizeTest@@U1@@details@tip2@@@0@XZ @ 0x1800AEEE8 (--$open@V-$tip_test@V-$merged_data@U_tip_ShareSheetResizeTest@@U1@@details@tip2@@@tip2@@@tip2@@Y.c)
 *     ??1?$com_ptr_t@V?$merged_data@U_tip_ShareSheetResizeTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x1800B0D00 (--1-$com_ptr_t@V-$merged_data@U_tip_ShareSheetResizeTest@@U1@@details@tip2@@Uerr_returncode_poli.c)
 *     ??1?$test_data_control@V?$merged_data@U_tip_ShareSheetResizeTest@@U1@@details@tip2@@@tip2@@QEAA@XZ @ 0x1800B0E4C (--1-$test_data_control@V-$merged_data@U_tip_ShareSheetResizeTest@@U1@@details@tip2@@@tip2@@QEAA@.c)
 *     ??B?$tip_test@V?$merged_data@U_tip_ShareSheetCloseTest@@U1@@details@tip2@@@tip2@@QEBA_NXZ @ 0x1800B10C0 (--B-$tip_test@V-$merged_data@U_tip_ShareSheetCloseTest@@U1@@details@tip2@@@tip2@@QEBA_NXZ.c)
 *     ??C?$tip_test@V?$merged_data@U_tip_ShareSheetResizeTest@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_ShareSheetResizeTest@@U1@@details@tip2@@@1@XZ @ 0x1800B11C0 (--C-$tip_test@V-$merged_data@U_tip_ShareSheetResizeTest@@U1@@details@tip2@@@tip2@@QEAA-AV-$test_.c)
 *     ?ResizeFrame@CSharePickerExperienceManager@@AEAAXUSize@Foundation@Windows@@@Z @ 0x1800B6C04 (-ResizeFrame@CSharePickerExperienceManager@@AEAAXUSize@Foundation@Windows@@@Z.c)
 *     ?complete@?$tip_test@V?$merged_data@U_tip_ShareSheetResizeTest@@U1@@details@tip2@@@tip2@@QEAAXXZ @ 0x1800B870C (-complete@-$tip_test@V-$merged_data@U_tip_ShareSheetResizeTest@@U1@@details@tip2@@@tip2@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CSharePickerExperienceManager::ResizeWindowWithScaling(__int64 a1, void *a2)
{
  const char *v4; // r9
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  void *v7; // [rsp+50h] [rbp+18h] BYREF
  void *v8; // [rsp+58h] [rbp+20h] BYREF

  v8 = a2;
  tip2::open<tip2::tip_test<tip2::details::merged_data<_tip_ShareSheetResizeTest,_tip_ShareSheetResizeTest>>>(&v7);
  if ( *(float *)&v8 <= 0.0 || *((float *)&v8 + 1) <= 0.0 )
  {
    if ( (unsigned __int8)tip2::tip_test<tip2::details::merged_data<_tip_ShareSheetCloseTest,_tip_ShareSheetCloseTest>>::operator bool((__int64 *)&v7) )
    {
      *(_BYTE *)(*tip2::tip_test<tip2::details::merged_data<_tip_ShareSheetResizeTest,_tip_ShareSheetResizeTest>>::operator->(
                    (__int64)&v7,
                    (__int64 *)&v8)
               + 266) = 1;
      tip2::test_data_control<tip2::details::merged_data<_tip_ShareSheetResizeTest,_tip_ShareSheetResizeTest>>::~test_data_control<tip2::details::merged_data<_tip_ShareSheetResizeTest,_tip_ShareSheetResizeTest>>(&v8);
      tip2::tip_test<tip2::details::merged_data<_tip_ShareSheetResizeTest,_tip_ShareSheetResizeTest>>::complete(&v7);
    }
    wil::com_ptr_t<tip2::details::merged_data<_tip_ShareSheetResizeTest,_tip_ShareSheetResizeTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_ShareSheetResizeTest,_tip_ShareSheetResizeTest>,wil::err_returncode_policy>(&v7);
    return 2147942487LL;
  }
  else
  {
    if ( *(_QWORD *)(a1 + 656) && *(_QWORD *)(a1 + 408) && *(_DWORD *)(a1 + 424) == 2 )
    {
      try
      {
        CSharePickerExperienceManager::ResizeFrame(a1, (__int64)a2);
        if ( (unsigned __int8)tip2::tip_test<tip2::details::merged_data<_tip_ShareSheetCloseTest,_tip_ShareSheetCloseTest>>::operator bool((__int64 *)&v7) )
        {
          *(_BYTE *)(*tip2::tip_test<tip2::details::merged_data<_tip_ShareSheetResizeTest,_tip_ShareSheetResizeTest>>::operator->(
                        (__int64)&v7,
                        (__int64 *)&v8)
                   + 265) = 1;
          tip2::test_data_control<tip2::details::merged_data<_tip_ShareSheetResizeTest,_tip_ShareSheetResizeTest>>::~test_data_control<tip2::details::merged_data<_tip_ShareSheetResizeTest,_tip_ShareSheetResizeTest>>(&v8);
        }
      }
      catch ( ... )
      {
        wil::details::in1diag3::Log_CaughtException(
          retaddr,
          (void *)0x486,
          (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\sharepickerexperiencemanager.cpp",
          v4);
      }
    }
    if ( (unsigned __int8)tip2::tip_test<tip2::details::merged_data<_tip_ShareSheetCloseTest,_tip_ShareSheetCloseTest>>::operator bool((__int64 *)&v7) )
      tip2::tip_test<tip2::details::merged_data<_tip_ShareSheetResizeTest,_tip_ShareSheetResizeTest>>::complete(&v7);
    wil::com_ptr_t<tip2::details::merged_data<_tip_ShareSheetResizeTest,_tip_ShareSheetResizeTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_ShareSheetResizeTest,_tip_ShareSheetResizeTest>,wil::err_returncode_policy>(&v7);
    return 0LL;
  }
}

/*
 * XREFs of ?SuspendAppInternal@UndockedSearchAppExperienceManager@@AEAAXXZ
 * Callers:
 *     ?OnLastResortSuspensionTimer@UndockedSearchAppExperienceManager@@AEAAXXZ
 *     ?OnViewConsolidationRequested@UndockedSearchAppExperienceManager@@QEAAJXZ
 * Callees:
 *     ??1?$test_data_control@V?$merged_data@U_tip_SearchHideTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??B?$tip_test@V?$merged_data@U_tip_VirtualDesktopSwitcherShowReliabiltyTest@SwitcherTip@@U12@@details@tip2@@@tip2@@QEBA_NXZ
 *     ??C?$tip_test@V?$merged_data@U_tip_SearchHideTest@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_SearchHideTest@@U1@@details@tip2@@@1@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_44667252@@@details@wil@@QEAA_NXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?TryInstallDefaultWebSearchProvider@UndockedSearchAppExperienceManager@@AEAAXW4InstallTrigger@@@Z
 *     ?UndockedSearchAppExperienceManager_SuspensionEnabled@SearchAppExperienceManagerTelemetry@@SAXXZ
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall UndockedSearchAppExperienceManager::SuspendAppInternal(volatile signed __int32 **this)
{
  volatile signed __int32 *v2; // rcx
  int v3; // eax
  __int64 v4; // rcx
  int v5; // eax
  int v6; // ebx
  __int64 v7; // rdx
  __int64 v8; // r8
  int *v9; // r9
  __int64 v10; // rdx
  __int64 v11; // rdx
  volatile signed __int32 *v12; // rdx
  __int64 v13; // rdx
  __int64 v14; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+18h]
  volatile signed __int32 *v16; // [rsp+40h] [rbp+20h] BYREF
  volatile signed __int32 *v17; // [rsp+48h] [rbp+28h] BYREF

  if ( (*(unsigned __int8 (__fastcall **)(volatile signed __int32 *, volatile signed __int32 *))(*(_QWORD *)this[12]
                                                                                               + 32LL))(
         this[12],
         this[8]) )
  {
    if ( tip2::tip_test<tip2::details::merged_data<SwitcherTip::_tip_VirtualDesktopSwitcherShowReliabiltyTest,SwitcherTip::_tip_VirtualDesktopSwitcherShowReliabiltyTest>>::operator bool((__int64 *)this + 108) )
    {
      *((_BYTE *)*tip2::tip_test<tip2::details::merged_data<_tip_SearchHideTest,_tip_SearchHideTest>>::operator->(
                    this + 108,
                    &v16)
      + 292) = 1;
      tip2::test_data_control<tip2::details::merged_data<_tip_SearchHideTest,_tip_SearchHideTest>>::~test_data_control<tip2::details::merged_data<_tip_SearchHideTest,_tip_SearchHideTest>>(
        &v16,
        v14);
    }
  }
  else
  {
    v2 = this[8];
    if ( v2 )
    {
      LODWORD(v16) = 3;
      v3 = (*(__int64 (__fastcall **)(volatile signed __int32 *, volatile signed __int32 **))(*(_QWORD *)v2 + 352LL))(
             v2,
             &v16);
      if ( v3 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          2046LL,
          (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\undockedsearchappexperiencemanager.cpp",
          (const char *)(unsigned int)v3);
      }
      if ( (_DWORD)v16 == 3 )
      {
        SearchAppExperienceManagerTelemetry::UndockedSearchAppExperienceManager_SuspensionEnabled(v4);
        v5 = (*(__int64 (__fastcall **)(volatile signed __int32 *, __int64))(*(_QWORD *)this[8] + 344LL))(this[8], 1LL);
        v6 = v5;
        if ( v5 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            2051LL,
            (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\undockedsearchappexperiencemanager.cpp",
            (const char *)(unsigned int)v5);
        }
        if ( tip2::tip_test<tip2::details::merged_data<SwitcherTip::_tip_VirtualDesktopSwitcherShowReliabiltyTest,SwitcherTip::_tip_VirtualDesktopSwitcherShowReliabiltyTest>>::operator bool((__int64 *)this + 108) )
        {
          *((_BYTE *)*tip2::tip_test<tip2::details::merged_data<_tip_SearchHideTest,_tip_SearchHideTest>>::operator->(
                        this + 108,
                        &v17)
          + 266) = v6 >= 0;
          tip2::test_data_control<tip2::details::merged_data<_tip_SearchHideTest,_tip_SearchHideTest>>::~test_data_control<tip2::details::merged_data<_tip_SearchHideTest,_tip_SearchHideTest>>(
            &v17,
            v10);
        }
        if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_44667252>::__private_IsEnabled(
               `wil::Feature<__WilFeatureTraits_Feature_44667252>::GetImpl'::`2'::impl,
               v7,
               v8,
               v9) )
        {
          UndockedSearchAppExperienceManager::TryInstallDefaultWebSearchProvider(
            (UndockedSearchAppExperienceManager *)this,
            2);
        }
      }
      else if ( (_DWORD)v16 == 5
             && tip2::tip_test<tip2::details::merged_data<SwitcherTip::_tip_VirtualDesktopSwitcherShowReliabiltyTest,SwitcherTip::_tip_VirtualDesktopSwitcherShowReliabiltyTest>>::operator bool((__int64 *)this + 108) )
      {
        *((_BYTE *)*tip2::tip_test<tip2::details::merged_data<_tip_SearchHideTest,_tip_SearchHideTest>>::operator->(
                      this + 108,
                      &v17)
        + 293) = 1;
        tip2::test_data_control<tip2::details::merged_data<_tip_SearchHideTest,_tip_SearchHideTest>>::~test_data_control<tip2::details::merged_data<_tip_SearchHideTest,_tip_SearchHideTest>>(
          &v17,
          v11);
      }
      if ( (_DWORD)v16 == 1 )
      {
        if ( tip2::tip_test<tip2::details::merged_data<SwitcherTip::_tip_VirtualDesktopSwitcherShowReliabiltyTest,SwitcherTip::_tip_VirtualDesktopSwitcherShowReliabiltyTest>>::operator bool((__int64 *)this + 108) )
        {
          v12 = *tip2::tip_test<tip2::details::merged_data<_tip_SearchHideTest,_tip_SearchHideTest>>::operator->(
                   this + 108,
                   &v17);
          *((_BYTE *)v12 + 294) = 1;
          tip2::test_data_control<tip2::details::merged_data<_tip_SearchHideTest,_tip_SearchHideTest>>::~test_data_control<tip2::details::merged_data<_tip_SearchHideTest,_tip_SearchHideTest>>(
            &v17,
            (__int64)v12);
          *((_BYTE *)*tip2::tip_test<tip2::details::merged_data<_tip_SearchHideTest,_tip_SearchHideTest>>::operator->(
                        this + 108,
                        &v17)
          + 266) = 1;
          tip2::test_data_control<tip2::details::merged_data<_tip_SearchHideTest,_tip_SearchHideTest>>::~test_data_control<tip2::details::merged_data<_tip_SearchHideTest,_tip_SearchHideTest>>(
            &v17,
            v13);
        }
      }
    }
    *((_DWORD *)this + 184) = 6;
  }
}

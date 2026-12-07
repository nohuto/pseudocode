/*
 * XREFs of ?OnMessage@CopilotHotkeyManager@@UEAAJI_K_J@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$CopilotHotkey_Output_Debug_String@AEAY0CJ@$$CBG@CopilotHotkeyManagerTelemetry@@SAXAEAY0CJ@$$CBG@Z
 *     ??$CopilotHotkey_Output_Debug_String@AEAY0CK@$$CBG@CopilotHotkeyManagerTelemetry@@SAXAEAY0CK@$$CBG@Z
 *     ??$start_and_watch_errors@V?$tip_test@V?$merged_data@U_tip_CopilotHardwareKeyExtendedSignalsInvokedTest@@U1@@details@tip2@@@tip2@@@tip2@@YA?A_PXZ
 *     ??1?$test_data_control@V?$merged_data@U_tip_CopilotHardwareKeyExtendedSignalsInvokedTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1?$test_watcher@V?$merged_data@U_tip_CopilotHardwareKeyExtendedSignalsInvokedTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1?$tip_test@V?$merged_data@U_tip_CopilotHardwareKeyExtendedSignalsInvokedTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??4?$tip_test@V?$merged_data@U_tip_CopilotHardwareKeyExtendedSignalsInvokedTest@@U1@@details@tip2@@@tip2@@QEAAAEAV01@$$QEAV01@@Z
 *     ??4?$tip_test@V?$merged_data@U_tip_CopilotHardwareKeyExtendedSignalsInvokedTest@@U1@@details@tip2@@@tip2@@QEAAAEAV01@AEBV?$test_watcher@V?$merged_data@U_tip_CopilotHardwareKeyExtendedSignalsInvokedTest@@U1@@details@tip2@@@1@@Z
 *     ??C?$tip_test@V?$merged_data@U_tip_CopilotHardwareKeyExtendedSignalsInvokedTest@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_CopilotHardwareKeyExtendedSignalsInvokedTest@@U1@@details@tip2@@@1@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_55120546@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ConfiguringSettingsCopilotHardwareKey@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ID55478411@@@details@wil@@QEAA_NXZ
 *     ?MonitorForCopilotExtendedSignals@CopilotHotkeyManager@@AEAA?AUfire_and_forget@winrt@@W4IMMERSIVE_HOT_KEY_ID@@@Z
 *     ?reset@?$tip_test@V?$merged_data@U_tip_CopilotHardwareKeyExtendedSignalsInvokedTest@@U1@@details@tip2@@@tip2@@QEAAXXZ
 *     ?TryInvokeCopilotFromHardwareKeyAsync@CopilotHotkeyManager@@QEAA?AUfire_and_forget@winrt@@_K@Z
 *     ?TryInvokeCopilotOrCustomAppFromHardwareKeyAsync@CopilotHotkeyManager@@QEAA?AUfire_and_forget@winrt@@W4IMMERSIVE_HOT_KEY_ID@@@Z
 */

__int64 __fastcall CopilotHotkeyManager::OnMessage(volatile signed __int32 **this, __int64 a2, __int64 a3, int *a4)
{
  __int64 v6; // rdx
  __int64 v7; // r8
  int *v8; // r9
  struct wil::details::IFailureCallback *v9; // rax
  __int64 v10; // rcx
  int v11; // r8d
  __int64 v12; // rdx
  __int64 v13; // r8
  int *v14; // r9
  struct wil::details::IFailureCallback *v15; // rax
  __int64 v16; // rcx
  __int64 result; // rax
  _BYTE v18[8]; // [rsp+20h] [rbp-58h] BYREF
  volatile signed __int32 *v19; // [rsp+28h] [rbp-50h] BYREF
  _BYTE v20[64]; // [rsp+30h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  try
  {
    if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID55478411>::__private_IsEnabled(
            `wil::Feature<__WilFeatureTraits_Feature_ID55478411>::GetImpl'::`2'::impl,
            a2,
            a3,
            a4) )
    {
      if ( (_DWORD)a3 != 110 )
      {
        return 0LL;
      }
      if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_ConfiguringSettingsCopilotHardwareKey>::__private_IsEnabled(
              `wil::Feature<__WilFeatureTraits_Feature_ConfiguringSettingsCopilotHardwareKey>::GetImpl'::`2'::impl,
              v6,
              v7,
              v8) )
      {
        CopilotHotkeyManager::TryInvokeCopilotFromHardwareKeyAsync((__int64)this, v18, a3);
        return 0LL;
      }
      if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_55120546>::__private_IsEnabled(
              `wil::Feature<__WilFeatureTraits_Feature_55120546>::GetImpl'::`2'::impl,
              v12,
              v13,
              v14) )
      {
        CopilotHotkeyManager::TryInvokeCopilotOrCustomAppFromHardwareKeyAsync((__int64)this, v18, 110);
        return 0LL;
      }
      tip2::tip_test<tip2::details::merged_data<_tip_CopilotHardwareKeyExtendedSignalsInvokedTest,_tip_CopilotHardwareKeyExtendedSignalsInvokedTest>>::reset(this + 54);
      v19 = 0LL;
      tip2::tip_test<tip2::details::merged_data<_tip_CopilotHardwareKeyExtendedSignalsInvokedTest,_tip_CopilotHardwareKeyExtendedSignalsInvokedTest>>::operator=(
        this + 54,
        &v19);
      tip2::tip_test<tip2::details::merged_data<_tip_CopilotHardwareKeyExtendedSignalsInvokedTest,_tip_CopilotHardwareKeyExtendedSignalsInvokedTest>>::~tip_test<tip2::details::merged_data<_tip_CopilotHardwareKeyExtendedSignalsInvokedTest,_tip_CopilotHardwareKeyExtendedSignalsInvokedTest>>(&v19);
      v15 = tip2::start_and_watch_errors<tip2::tip_test<tip2::details::merged_data<_tip_CopilotHardwareKeyExtendedSignalsInvokedTest,_tip_CopilotHardwareKeyExtendedSignalsInvokedTest>>>((struct wil::details::IFailureCallback *)v20);
      tip2::tip_test<tip2::details::merged_data<_tip_CopilotHardwareKeyExtendedSignalsInvokedTest,_tip_CopilotHardwareKeyExtendedSignalsInvokedTest>>::operator=(
        this + 54,
        (__int64)v15);
      tip2::test_watcher<tip2::details::merged_data<_tip_CopilotHardwareKeyExtendedSignalsInvokedTest,_tip_CopilotHardwareKeyExtendedSignalsInvokedTest>>::~test_watcher<tip2::details::merged_data<_tip_CopilotHardwareKeyExtendedSignalsInvokedTest,_tip_CopilotHardwareKeyExtendedSignalsInvokedTest>>((__int64)v20);
      *((_BYTE *)*tip2::tip_test<tip2::details::merged_data<_tip_CopilotHardwareKeyExtendedSignalsInvokedTest,_tip_CopilotHardwareKeyExtendedSignalsInvokedTest>>::operator->(
                    this + 54,
                    &v19)
      + 265) = 1;
      tip2::test_data_control<tip2::details::merged_data<_tip_CopilotHardwareKeyExtendedSignalsInvokedTest,_tip_CopilotHardwareKeyExtendedSignalsInvokedTest>>::~test_data_control<tip2::details::merged_data<_tip_CopilotHardwareKeyExtendedSignalsInvokedTest,_tip_CopilotHardwareKeyExtendedSignalsInvokedTest>>(&v19);
      CopilotHotkeyManagerTelemetry::CopilotHotkey_Output_Debug_String<unsigned short const (&)[41]>(v16);
      v11 = 110;
      goto LABEL_10;
    }
    if ( (unsigned int)(a3 - 109) > 1 )
    {
      return 0LL;
    }
    tip2::tip_test<tip2::details::merged_data<_tip_CopilotHardwareKeyExtendedSignalsInvokedTest,_tip_CopilotHardwareKeyExtendedSignalsInvokedTest>>::reset(this + 54);
    v19 = 0LL;
    tip2::tip_test<tip2::details::merged_data<_tip_CopilotHardwareKeyExtendedSignalsInvokedTest,_tip_CopilotHardwareKeyExtendedSignalsInvokedTest>>::operator=(
      this + 54,
      &v19);
    tip2::tip_test<tip2::details::merged_data<_tip_CopilotHardwareKeyExtendedSignalsInvokedTest,_tip_CopilotHardwareKeyExtendedSignalsInvokedTest>>::~tip_test<tip2::details::merged_data<_tip_CopilotHardwareKeyExtendedSignalsInvokedTest,_tip_CopilotHardwareKeyExtendedSignalsInvokedTest>>(&v19);
    v9 = tip2::start_and_watch_errors<tip2::tip_test<tip2::details::merged_data<_tip_CopilotHardwareKeyExtendedSignalsInvokedTest,_tip_CopilotHardwareKeyExtendedSignalsInvokedTest>>>((struct wil::details::IFailureCallback *)v20);
    tip2::tip_test<tip2::details::merged_data<_tip_CopilotHardwareKeyExtendedSignalsInvokedTest,_tip_CopilotHardwareKeyExtendedSignalsInvokedTest>>::operator=(
      this + 54,
      (__int64)v9);
    tip2::test_watcher<tip2::details::merged_data<_tip_CopilotHardwareKeyExtendedSignalsInvokedTest,_tip_CopilotHardwareKeyExtendedSignalsInvokedTest>>::~test_watcher<tip2::details::merged_data<_tip_CopilotHardwareKeyExtendedSignalsInvokedTest,_tip_CopilotHardwareKeyExtendedSignalsInvokedTest>>((__int64)v20);
    *((_BYTE *)*tip2::tip_test<tip2::details::merged_data<_tip_CopilotHardwareKeyExtendedSignalsInvokedTest,_tip_CopilotHardwareKeyExtendedSignalsInvokedTest>>::operator->(
                  this + 54,
                  &v19)
    + 265) = 1;
    tip2::test_data_control<tip2::details::merged_data<_tip_CopilotHardwareKeyExtendedSignalsInvokedTest,_tip_CopilotHardwareKeyExtendedSignalsInvokedTest>>::~test_data_control<tip2::details::merged_data<_tip_CopilotHardwareKeyExtendedSignalsInvokedTest,_tip_CopilotHardwareKeyExtendedSignalsInvokedTest>>(&v19);
    CopilotHotkeyManagerTelemetry::CopilotHotkey_Output_Debug_String<unsigned short const (&)[42]>(v10);
    *((_DWORD *)this + 110) = a3;
    if ( (_DWORD)a3 == 110 )
    {
      *((_DWORD *)*tip2::tip_test<tip2::details::merged_data<_tip_CopilotHardwareKeyExtendedSignalsInvokedTest,_tip_CopilotHardwareKeyExtendedSignalsInvokedTest>>::operator->(
                     this + 54,
                     &v19)
      + 82) = 1;
    }
    else
    {
      if ( (_DWORD)a3 != 109 )
      {
LABEL_9:
        v11 = *((_DWORD *)this + 110);
LABEL_10:
        CopilotHotkeyManager::MonitorForCopilotExtendedSignals((__int64)this, v18, v11);
        return 0LL;
      }
      *((_DWORD *)*tip2::tip_test<tip2::details::merged_data<_tip_CopilotHardwareKeyExtendedSignalsInvokedTest,_tip_CopilotHardwareKeyExtendedSignalsInvokedTest>>::operator->(
                     this + 54,
                     &v19)
      + 82) = 2;
    }
    tip2::test_data_control<tip2::details::merged_data<_tip_CopilotHardwareKeyExtendedSignalsInvokedTest,_tip_CopilotHardwareKeyExtendedSignalsInvokedTest>>::~test_data_control<tip2::details::merged_data<_tip_CopilotHardwareKeyExtendedSignalsInvokedTest,_tip_CopilotHardwareKeyExtendedSignalsInvokedTest>>(&v19);
    goto LABEL_9;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x327,
                           (__int64)"pcshell\\twinui\\copilothotkeymanager\\lib\\copilothotkeymanager.cpp",
                           (const char *)v8);
  }
  return result;
}

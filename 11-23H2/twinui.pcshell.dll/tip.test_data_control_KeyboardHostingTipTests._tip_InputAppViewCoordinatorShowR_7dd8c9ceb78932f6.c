/*
 * XREFs of ??1?$test_data_control@U_tip_InputAppViewCoordinatorShowRequestTest2@KeyboardHostingTipTests@@@tip@@QEAA@XZ
 * Callers:
 *     ?SetViewInfoCloakAndReportVisibilityChanged@TouchKeyboardExperienceManager@@AEAAXPEAUKBViewInfo@@_N@Z
 *     _CLauncherTipContextMenu::_EnumerateAndBuildMenu_::_1_::dtor$11
 *     _lambda_de295fbb3a8b8f22692faabe0885dace_::operator()_winrt::WindowsUdk::UI::Shell::ShellViewCoordinator$_ResumeCoro$1_const_&_winrt::WindowsUdk::UI::Shell::ShowShellViewRequestedEventArgs_
 *     _TouchEdgeGestureProcessor::InputGestureOperationStarted_::_1_::dtor$14
 *     _TouchEdgeGestureProcessor::InputGestureOperationStarted_::_1_::dtor$15
 *     _TouchEdgeGestureProcessor::InputGestureOperationStarted_::_1_::dtor$17
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?end_update@?$test_common_data@$0A@@details@tip@@QEAAXXZ
 *     ?reset@?$shared_ptr@UPeoplePaneViewInfo@@@std@@QEAAXXZ
 */

void __fastcall tip::test_data_control<KeyboardHostingTipTests::_tip_InputAppViewCoordinatorShowRequestTest2>::~test_data_control<KeyboardHostingTipTests::_tip_InputAppViewCoordinatorShowRequestTest2>(
        __int64 *a1)
{
  __int64 v2; // rcx
  std::_Ref_count_base *v3; // rcx

  v2 = *a1;
  if ( v2 )
  {
    tip::details::test_common_data<0>::end_update(v2 + 8);
    std::shared_ptr<PeoplePaneViewInfo>::reset((struct _GUID *)a1);
  }
  v3 = (std::_Ref_count_base *)a1[1];
  if ( v3 )
  {
    std::_Ref_count_base::_Decref(v3);
  }
}

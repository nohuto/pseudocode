/*
 * XREFs of ??1?$test_data_control@U_tip_SwitchToRemoteTipTest@@@tip@@QEAA@XZ
 * Callers:
 *     ?SwitchToRemoteDesktop@SwitchConnectionHandler@implementation@Shell@Internal@Windows@winrt@@UEAAXAEBUguid@6@W4SwitchSource@3456@@Z
 *     _winrt::Windows::Internal::Shell::factory_implementation::RemoteSystemDataModel::SwitchToRemoteDesktop_::_1_::dtor$10
 *     _winrt::Windows::Internal::Shell::implementation::SwitchConnectionHandler::SwitchToRemoteDesktop_::_1_::dtor$6
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?close@?$test_data_control@U_tip_TouchGestureTest@@@tip@@QEAAXXZ
 */

void __fastcall tip::test_data_control<_tip_SwitchToRemoteTipTest>::~test_data_control<_tip_SwitchToRemoteTipTest>(
        __int64 *a1)
{
  std::_Ref_count_base *v2; // rcx

  tip::test_data_control<_tip_TouchGestureTest>::close(a1);
  v2 = (std::_Ref_count_base *)a1[1];
  if ( v2 )
  {
    std::_Ref_count_base::_Decref(v2);
  }
}

/*
 * XREFs of ?close@?$test_data_control@U_tip_TouchGestureTest@@@tip@@QEAAXXZ
 * Callers:
 *     ??1?$test_data_control@U_tip_SwitchToRemoteTipTest@@@tip@@QEAA@XZ
 *     ?ContinueSwipe@TouchGestureProcessor@@QEAAXAEBUPoint@Foundation@Windows@winrt@@0@Z
 *     ?FinishPreviousGestureIfNeeded@TouchGestureProcessor@@AEAAXAEBU?$com_ptr@UITouchSwipe@@@winrt@@@Z
 *     ?FinishSwipe@TouchGestureProcessor@@QEAAXAEBUPoint@Foundation@Windows@winrt@@@Z
 *     ?HandleRecognizerException@TouchGestureProcessor@@AEAAXXZ
 *     ?PointersDown@TouchGestureProcessor@@QEAAXI@Z
 *     ?PointersUp@TouchGestureProcessor@@QEAAXXZ
 *     ?StartSwipe@TouchGestureProcessor@@QEAAXIAEBUPoint@Foundation@Windows@winrt@@@Z
 *     ?SwitchToRemoteDesktop@RemoteSystemDataModel@factory_implementation@Shell@Internal@Windows@winrt@@QEAAXAEBUhstring@6@@Z
 *     ?SwitchToRemoteDesktop@SwitchConnectionHandler@implementation@Shell@Internal@Windows@winrt@@UEAAXAEBUguid@6@W4SwitchSource@3456@@Z
 * Callees:
 *     ?end_update@?$test_common_data@$00@details@tip@@QEAAXXZ
 *     ?reset@?$shared_ptr@UPeoplePaneViewInfo@@@std@@QEAAXXZ
 */

void __fastcall tip::test_data_control<_tip_TouchGestureTest>::close(__int64 *a1)
{
  __int64 v2; // rcx

  v2 = *a1;
  if ( v2 )
  {
    tip::details::test_common_data<1>::end_update(v2 + 8);
    std::shared_ptr<PeoplePaneViewInfo>::reset((struct _GUID *)a1);
  }
}

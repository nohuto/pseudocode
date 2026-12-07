/*
 * XREFs of ??C?$test_data_control@U_tip_DeactivateRemoteDesktopTipTest@@@tip@@QEBAPEAU_tip_DeactivateRemoteDesktopTipTest@@XZ
 * Callers:
 *     ?DeactivateRemoteDesktop@RemoteSessionWindowManager@implementation@Shell@Internal@Windows@winrt@@QEAAXAEBUguid@6@@Z
 *     ?Execute@SwitchDisconnectedState@implementation@Shell@Internal@Windows@winrt@@UEAAXAEBV?$shared_ptr@URemoteSessionInformation@implementation@Shell@Internal@Windows@winrt@@@std@@W4CloudPCState@3456@@Z
 *     ?OnWindowDestroyed@RemoteSessionWindowManager@implementation@Shell@Internal@Windows@winrt@@QEAAXAEBUWindowId@UI@56@@Z
 *     winrt::Windows::Internal::Shell::implementation::SwitchConnectionHandler::CloseCloudPCConnection$_ResumeCoro$1
 * Callees:
 *     <none>
 */

__int64 __fastcall tip::test_data_control<_tip_DeactivateRemoteDesktopTipTest>::operator->(_QWORD *a1)
{
  return (*a1 + 176LL) & -(__int64)(*a1 != 0LL);
}

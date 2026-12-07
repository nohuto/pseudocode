/*
 * XREFs of RtlUIntAdd
 * Callers:
 *     ??R_lambda_cb59e4c85f894ce28dd09636182d7590_@@QEBA@XZ
 *     ??R_lambda_fe990823f78b875c41e1c4896de2e063_@@QEBA@XZ
 *     ?_AddLinkToCommands@CLauncherTipContextMenu@@AEAAXPEAUIShellItem2@@_NI@Z
 *     ?CheckCortanaAvailability@CortanaAvailability@@YAJPEAE@Z
 *     ?GetChatIconSoftwareLicensingPolicy@MeetAndChatHelpers@@YA?AW4ChatIconState@1@XZ
 *     ?IsCopilotSupportedOSEdition@AIAssistancePolicy@@YA_NXZ
 *     ?IsWindowTabHostEnabledOnSKU@@YA_NXZ
 *     ?ShouldDeferWidgetsInitialization@DashboardManager@implementation@Shell@Internal@Windows@winrt@@CA_NXZ
 *     ?SubscribeToServices@CDesktopPositioner@@UEAAJPEAUIServiceProvider@@@Z
 *     _lambda_fd6a6d19a360caf665b386e8926aa4f2_::operator()
 * Callees:
 *     <none>
 */

NTSTATUS RtlUIntAdd(UINT uAugend, UINT uAddend, UINT *puResult)
{
  UINT v3; // edx

  v3 = uAugend + uAddend;
  if ( v3 < uAugend )
  {
    *puResult = -1;
    return STATUS_INTEGER_OVERFLOW;
  }
  else
  {
    *puResult = v3;
    return 0;
  }
}

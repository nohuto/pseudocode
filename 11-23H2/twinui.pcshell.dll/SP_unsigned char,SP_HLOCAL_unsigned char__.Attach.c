/*
 * XREFs of ?Attach@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXPEAE@Z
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

HLOCAL __fastcall SP<unsigned char,SP_HLOCAL<unsigned char>>::Attach(HLOCAL *a1, void *a2)
{
  void *v2; // rbx
  HLOCAL result; // rax

  v2 = 0LL;
  if ( *a1 )
  {
    result = LocalFree(*a1);
  }
  if ( a2 )
  {
    v2 = a2;
  }
  *a1 = v2;
  return result;
}

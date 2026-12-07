/*
 * XREFs of ?Reset@?$SP@GV?$SP_MEM@G@@@@QEAAXXZ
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

void __fastcall SP<unsigned short,SP_MEM<unsigned short>>::Reset(void **a1)
{
  void *v1; // rdi
  HANDLE ProcessHeap; // rax

  v1 = *a1;
  if ( *a1 )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v1);
    *a1 = 0LL;
  }
}

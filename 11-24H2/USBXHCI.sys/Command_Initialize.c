/*
 * XREFs of Command_Initialize
 * Callers:
 *     Command_ControllerResetPostReset
 *     Command_D0Entry
 * Callees:
 *     Controller_IsControllerAccessible
 *     Debug_FreAssertMsg
 *     MicrosoftTelemetryAssertTriggeredMsgKM
 *     XilCommand_Initialize
 */

void __fastcall Command_Initialize(__int64 a1)
{
  if ( *(_QWORD *)(a1 + 80) != a1 + 80 )
  {
    Debug_FreAssertMsg(
      "PendingList must be empty",
      0LL,
      "onecore\\drivers\\wdm\\usb\\usb3\\usbxhci\\sys\\command.c",
      413LL);
    MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"PendingList is not empty on re-initialization of the command ring.");
  }
  if ( *(_QWORD *)(a1 + 96) != a1 + 96 )
  {
    Debug_FreAssertMsg(
      "WaitingList must be empty",
      0LL,
      "onecore\\drivers\\wdm\\usb\\usb3\\usbxhci\\sys\\command.c",
      419LL);
    MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"WaitingList is not empty on re-initialization of the command ring.");
  }
  if ( Controller_IsControllerAccessible(*(_QWORD *)(a1 + 8)) )
  {
    XilCommand_Initialize(a1);
    *(_DWORD *)(a1 + 40) = 0;
    *(_DWORD *)(a1 + 44) = 0;
    *(_DWORD *)(a1 + 64) = 1;
  }
}

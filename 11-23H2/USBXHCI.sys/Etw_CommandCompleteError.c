/*
 * XREFs of Etw_CommandCompleteError
 * Callers:
 *     Command_ControllerResetPostReset
 *     Command_FailAllCommands
 *     Command_HandleCommandCompletionEvent
 *     Command_HandleCommandRingStoppedEvent
 *     Command_WdfEvtWatchdogTimerFunction
 * Callees:
 *     McTemplateK0ppb16qu_EtwWriteTransfer
 */

NTSTATUS __fastcall Etw_CommandCompleteError(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  NTSTATUS result; // eax
  char v6; // [rsp+38h] [rbp-10h]

  if ( (Microsoft_Windows_USB_USBXHCIEnableBits & 0x40) != 0 )
  {
    v6 = *(_BYTE *)(a3 + 60);
    return McTemplateK0ppb16qu_EtwWriteTransfer(
             a3 + 24,
             &USBXHCI_ETW_EVENT_COMMAND_COMPLETE_ERROR,
             a3,
             *(_QWORD *)(*(_QWORD *)(a2 + 8) + 8LL),
             a3,
             a3 + 24,
             a4,
             v6);
  }
  return result;
}

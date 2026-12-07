/*
 * XREFs of Command_Initialize
 * Callers:
 *     Command_ControllerResetPostReset
 *     Command_D0Entry
 * Callees:
 *     Controller_IsControllerAccessible
 *     MicrosoftTelemetryAssertTriggeredMsgKM
 *     WPP_RECORDER_SF_sds
 *     XilCommand_InitializeSecureResources
 *     XilCoreCommand_Initialize
 */

char __fastcall Command_Initialize(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  char result; // al
  int v6; // [rsp+20h] [rbp-28h]

  if ( *(_QWORD *)(a1 + 80) != a1 + 80 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_sds(
        WPP_GLOBAL_Control->AutoLogContext,
        a2,
        a3,
        a4,
        v6,
        "onecore\\drivers\\wdm\\usb\\usb3\\usbxhci\\sys\\command.c",
        157,
        "PendingList must be empty");
    }
    if ( !KdRefreshDebuggerNotPresent() )
    {
      __debugbreak();
    }
    MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"PendingList is not empty on re-initialization of the command ring.");
  }
  if ( *(_QWORD *)(a1 + 96) != a1 + 96 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_sds(
        WPP_GLOBAL_Control->AutoLogContext,
        a2,
        a3,
        a4,
        v6,
        "onecore\\drivers\\wdm\\usb\\usb3\\usbxhci\\sys\\command.c",
        163,
        "WaitingList must be empty");
    }
    if ( !KdRefreshDebuggerNotPresent() )
    {
      __debugbreak();
    }
    MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"WaitingList is not empty on re-initialization of the command ring.");
  }
  result = Controller_IsControllerAccessible(*(_QWORD *)(a1 + 8));
  if ( result )
  {
    if ( *(_BYTE *)(a1 + 136) )
    {
      result = XilCommand_InitializeSecureResources(a1 + 136);
    }
    else
    {
      result = XilCoreCommand_Initialize(a1 + 168);
    }
    *(_DWORD *)(a1 + 40) = 0;
    *(_DWORD *)(a1 + 44) = 0;
    *(_DWORD *)(a1 + 64) = 1;
  }
  return result;
}

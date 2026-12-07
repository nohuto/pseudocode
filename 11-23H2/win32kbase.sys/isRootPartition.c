/*
 * XREFs of isRootPartition
 * Callers:
 *     ??1ForegroundChangeTracker@CActivationObjectManager@@QEAA@XZ
 *     ?_CanSendMessageToDestinationInternal@InputExtensibilityCallout@@AEBA_NW4_MIT_ENDPOINT@@@Z
 *     ?BufferInputDestinedForContainer@CMouseProcessor@@AEAA_NAEBVCMouseEvent@1@AEBVCInputDest@@@Z
 *     ?CreateNode@CTouchProcessor@@AEAAPEAUCInputPointerNode@@GKIG@Z
 *     ?GenerateMessagesCore@CTouchProcessor@@QEAAHHHHPEBUCPointerInputFrame@@@Z
 *     ?Initialize@CIVChannel@@QEAAXXZ
 *     ?PostMouseInputMessage@CMouseProcessor@@QEAA_N_KW4_POST_MOUSE_INPUT_MESSAGE_OPTIONS@@PEAXPEAU_mouseCursorEvent@@@Z
 *     ?ProcessMouseEvent@CMouseProcessor@@QEAAXXZ
 *     ?RIMDeviceCallback_Closed@CBaseInput@@AEAAKPEAURawInputManagerDeviceObject@@@Z
 *     ?RIMDeviceCallback_Created@CBaseInput@@AEAAKPEAURawInputManagerDeviceObject@@@Z
 *     ?RIMDeviceCallback_Destroyed@CBaseInput@@AEAAKPEAURawInputManagerDeviceObject@@@Z
 *     ?RIMDeviceCallback_Opened@CBaseInput@@AEAAKPEAURawInputManagerDeviceObject@@@Z
 *     ?SetContentRects@CContentRects@@SA_NIPEBUtagRECT@@@Z
 *     ?sOnChildNotification@CIVChannel@@CAJPEAX@Z
 *     BroadcastSettingsUpdateToAllContainers
 *     NtMITSynthesizeKeyboardInput
 *     UseVelocityToEnableIV
 *     VirtualizeFullKeyboardStates
 * Callees:
 *     isInputVirtualizationEnabled
 */

bool __fastcall isRootPartition(__int64 a1)
{
  bool v1; // al
  char v2; // cl

  v1 = isInputVirtualizationEnabled(a1);
  v2 = 0;
  if ( v1 )
  {
    return gbRootPartition != 0;
  }
  return v2;
}

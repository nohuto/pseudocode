/*
 * XREFs of XilRegister_ReadUlong
 * Callers:
 *     Controller_ClearHSIIWorkaround
 *     Controller_D0EntryRestoreState
 *     Controller_D0ExitSaveState
 *     Controller_DetectFrameMicroframeBoundary
 *     Controller_ExecuteDSMToSendPORTSCValues
 *     Controller_ExecuteHSICDisconnectInU3WorkaroundDirect
 *     Controller_SetHSIIWorkaround
 *     Controller_Start
 *     Controller_StopTimeTrackingForHandle
 *     Controller_UcxEvtStartTrackingForTimeSync
 *     Controller_WdfEvtDeviceArmWakeFromS0
 *     Controller_WdfEvtDeviceD0Entry
 *     Controller_WdfEvtDeviceDisarmWakeFromS0
 *     DmaEnabler_Create
 *     Interrupter_DeInitializeAfterOffload
 *     Interrupter_InitializeForOffload
 *     Interrupter_InterruptDisable
 *     Interrupter_InterruptEnable
 *     Interrupter_WdfEvtInterruptIsr
 *     Register_BiosHandoff
 *     Register_ControllerReset
 *     Register_ControllerStop
 *     Register_D0Entry
 *     Register_FindFirstExtendedCapability
 *     Register_FindNextExtendedCapability
 *     Register_GetAllExtendedCapability
 *     Register_GetExtendedCapabilityTotalSize
 *     Register_ParseCapabilityRegister
 *     Register_PrepareHardware
 *     Register_RestoreRyzenFeatureBitsPostReset
 *     Register_SaveRestoreCHTNonArchitecturalRegisters
 *     Register_SetClearSSICPortUnused
 *     Register_UpdateKBLUSB2PMCTRLRegister
 *     Register_WaitForControllerReady
 *     RootHub_D0Entry
 *     RootHub_D0Exit
 *     RootHub_DetectAndAcknowledgePortResume
 *     RootHub_DisableLPMForSlot
 *     RootHub_DumpPortData
 *     RootHub_ForceU0AndWait
 *     RootHub_ForceU3
 *     RootHub_HandlePortStatusChangeEvent
 *     RootHub_HideInvalidDebugPortStatusAndChange
 *     RootHub_IsDeviceNative
 *     RootHub_PopulatePortFlagsFromRegistry
 *     RootHub_PrepareHardware
 *     RootHub_Read30PortSpeeds
 *     RootHub_RestoreU1U2Timeouts
 *     RootHub_UcxEvtClearPortFeature
 *     RootHub_UcxEvtGetPortErrorCount
 *     RootHub_UcxEvtGetPortStatus
 *     RootHub_UcxEvtInterruptTransfer
 *     RootHub_UcxEvtSetPortFeature
 *     RootHub_Update20HardwareLpmParameters
 *     RootHub_WaitForPendingU3TransitionCompletion
 *     RootHub_WaitForResumeCompletion
 *     RootHub_WdfEvtTimer20PortResumeComplete
 *     Wmi_CreateControllerCapabilities
 * Callees:
 *     Register_ReadSecureMmio
 */

__int64 __fastcall XilRegister_ReadUlong(__int64 a1, unsigned int *a2)
{
  unsigned int v3; // [rsp+40h] [rbp+8h] BYREF

  if ( !*(_BYTE *)(*(_QWORD *)(a1 + 8) + 601LL) )
  {
    return *a2;
  }
  v3 = 0;
  Register_ReadSecureMmio(a1, (__int64)a2, 2, 1u, &v3);
  return v3;
}

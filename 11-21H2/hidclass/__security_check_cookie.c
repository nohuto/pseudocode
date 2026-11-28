/*
 * XREFs of __security_check_cookie @ 0x1C000F8D0
 * Callers:
 *     HidpFdoRegisterWithPoFx @ 0x1C000D4C4 (HidpFdoRegisterWithPoFx.c)
 *     HidpRegisterSleepstudyBlockerReasons @ 0x1C000D610 (HidpRegisterSleepstudyBlockerReasons.c)
 *     HidpRegisterSleepstudyBlockerReason @ 0x1C000D960 (HidpRegisterSleepstudyBlockerReason.c)
 *     HidpGetDeviceFlags @ 0x1C000DB30 (HidpGetDeviceFlags.c)
 *     TraceLoggingUnreadKeyboardReportsFlushed @ 0x1C000FF2C (TraceLoggingUnreadKeyboardReportsFlushed.c)
 *     McTemplateK0_EtwWriteTransfer @ 0x1C00111A8 (McTemplateK0_EtwWriteTransfer.c)
 *     TraceLoggingPrivilegeNotFoundForCreateWithSFAC @ 0x1C00111EC (TraceLoggingPrivilegeNotFoundForCreateWithSFAC.c)
 *     McTemplateK0phhhqbr4_EtwWriteTransfer @ 0x1C0012914 (McTemplateK0phhhqbr4_EtwWriteTransfer.c)
 *     HidpFdoNotifySystemInputSuppression @ 0x1C001306C (HidpFdoNotifySystemInputSuppression.c)
 *     TraceLoggingIdleConfiguration @ 0x1C00133EC (TraceLoggingIdleConfiguration.c)
 *     TraceLoggingStateExit_Dx_NoWake @ 0x1C0013AB0 (TraceLoggingStateExit_Dx_NoWake.c)
 *     TraceLoggingStateExit_WaitingForRequiredCallback_Dx_NoWake @ 0x1C0013BEC (TraceLoggingStateExit_WaitingForRequiredCallback_Dx_NoWake.c)
 *     HidpGetFilterDriverTypes @ 0x1C0013D84 (HidpGetFilterDriverTypes.c)
 *     MicrosoftTelemetryAssertTriggeredWorker @ 0x1C0014684 (MicrosoftTelemetryAssertTriggeredWorker.c)
 *     __GSHandlerCheckCommon @ 0x1C0014DDC (__GSHandlerCheckCommon.c)
 *     TraceLoggingDerefDriverExtFailed @ 0x1C001771C (TraceLoggingDerefDriverExtFailed.c)
 *     TraceLoggingEnqueueDriverExtFailed @ 0x1C0017790 (TraceLoggingEnqueueDriverExtFailed.c)
 *     TraceLoggingIoAllocateDriverObjectExtensionFailed @ 0x1C0017850 (TraceLoggingIoAllocateDriverObjectExtensionFailed.c)
 *     TraceLoggingRefDriverExtFailed @ 0x1C00178E4 (TraceLoggingRefDriverExtFailed.c)
 *     TraceLoggingRevisionMismatch @ 0x1C0017958 (TraceLoggingRevisionMismatch.c)
 *     TraceLoggingWppRecorderFailed @ 0x1C0017A30 (TraceLoggingWppRecorderFailed.c)
 *     TraceLoggingZwOpenKeyFailed @ 0x1C0017E08 (TraceLoggingZwOpenKeyFailed.c)
 *     TraceLoggingCollectionFileClose @ 0x1C001849C (TraceLoggingCollectionFileClose.c)
 *     TraceLoggingIrpCloseFailed @ 0x1C00186A4 (TraceLoggingIrpCloseFailed.c)
 *     TraceLoggingIrpCreateFailed @ 0x1C0018784 (TraceLoggingIrpCreateFailed.c)
 *     TraceLoggingIrpInternalIoctlFailed @ 0x1C0018860 (TraceLoggingIrpInternalIoctlFailed.c)
 *     TraceLoggingIrpIoctlFailed @ 0x1C0018958 (TraceLoggingIrpIoctlFailed.c)
 *     TraceLoggingInterruptReadCompleteFailed @ 0x1C0019EBC (TraceLoggingInterruptReadCompleteFailed.c)
 *     TraceLoggingIoAllocateIrpFailed @ 0x1C0019F9C (TraceLoggingIoAllocateIrpFailed.c)
 *     TraceLoggingIoAllocateWorkItemFailed @ 0x1C001A5DC (TraceLoggingIoAllocateWorkItemFailed.c)
 *     HidpEtwRundown @ 0x1C001AA10 (HidpEtwRundown.c)
 *     TraceLoggingCopyDeviceRelationsFailed @ 0x1C001BB60 (TraceLoggingCopyDeviceRelationsFailed.c)
 *     TraceLoggingCreatePdoFailed @ 0x1C001BBD4 (TraceLoggingCreatePdoFailed.c)
 *     TraceLoggingGetClassCollectionFailed @ 0x1C001BCD4 (TraceLoggingGetClassCollectionFailed.c)
 *     TraceLoggingGetCollectionDescFailed @ 0x1C001BDB8 (TraceLoggingGetCollectionDescFailed.c)
 *     TraceLoggingGetImageBaseFailed @ 0x1C001BE9C (TraceLoggingGetImageBaseFailed.c)
 *     TraceLoggingGetReportIdentifierFailed @ 0x1C001BF30 (TraceLoggingGetReportIdentifierFailed.c)
 *     TraceLoggingGetSetReportFailed @ 0x1C001C024 (TraceLoggingGetSetReportFailed.c)
 *     TraceLoggingIrqlTooHigh @ 0x1C001C140 (TraceLoggingIrqlTooHigh.c)
 *     TraceLoggingParserError @ 0x1C001C220 (TraceLoggingParserError.c)
 *     TraceLoggingParserErrorWithParam @ 0x1C001C2FC (TraceLoggingParserErrorWithParam.c)
 *     TraceLoggingStrSafeOverflow @ 0x1C001C3F8 (TraceLoggingStrSafeOverflow.c)
 *     TraceLoggingAddDeviceFailed @ 0x1C001E478 (TraceLoggingAddDeviceFailed.c)
 *     TraceLoggingCreateFdoFailed @ 0x1C001E538 (TraceLoggingCreateFdoFailed.c)
 *     TraceLoggingIntegerOverflow @ 0x1C001E5F8 (TraceLoggingIntegerOverflow.c)
 *     TraceLoggingIoRegisterDeviceInterfaceFailed @ 0x1C001E734 (TraceLoggingIoRegisterDeviceInterfaceFailed.c)
 *     TraceLoggingNoCollectionDescriptor @ 0x1C001E844 (TraceLoggingNoCollectionDescriptor.c)
 *     TraceLoggingNoTopLevelCollection @ 0x1C001E928 (TraceLoggingNoTopLevelCollection.c)
 *     TraceLoggingPreparsedDataLengthTruncated @ 0x1C001EA00 (TraceLoggingPreparsedDataLengthTruncated.c)
 *     TraceLoggingStartDeviceFailed @ 0x1C001EBB0 (TraceLoggingStartDeviceFailed.c)
 *     HidpFdoWaitWakeComplete @ 0x1C001F8B0 (HidpFdoWaitWakeComplete.c)
 *     TraceLoggingWaitWakeCompletedInSuppressInput @ 0x1C0020024 (TraceLoggingWaitWakeCompletedInSuppressInput.c)
 *     TraceLoggingInputSuppressionEntry @ 0x1C0020718 (TraceLoggingInputSuppressionEntry.c)
 *     TraceLoggingPoFxRegisterDeviceFailed @ 0x1C002084C (TraceLoggingPoFxRegisterDeviceFailed.c)
 *     TraceLoggingDeviceResetNotificationFailed @ 0x1C0021A9C (TraceLoggingDeviceResetNotificationFailed.c)
 *     TraceLoggingRegisterEx_EtwRegister_EtwSetInformation @ 0x1C0031008 (TraceLoggingRegisterEx_EtwRegister_EtwSetInformation.c)
 *     HidpFdoAllocateIfrRecorderLogs @ 0x1C00324B4 (HidpFdoAllocateIfrRecorderLogs.c)
 *     HidpPdoRegisterDeviceInterface @ 0x1C003338C (HidpPdoRegisterDeviceInterface.c)
 *     HidpQueryIdForClientPdo @ 0x1C0034EF0 (HidpQueryIdForClientPdo.c)
 *     HidpFdoConfigureIdleSettings @ 0x1C0036620 (HidpFdoConfigureIdleSettings.c)
 *     SubstituteBusNames @ 0x1C00374D0 (SubstituteBusNames.c)
 *     AllocateGlobalRecorderLog @ 0x1C0038C24 (AllocateGlobalRecorderLog.c)
 *     SetPnpFailureDescription @ 0x1C003A640 (SetPnpFailureDescription.c)
 *     AuxKlibQueryModuleInformation @ 0x1C003AB80 (AuxKlibQueryModuleInformation.c)
 * Callees:
 *     <none>
 */

void __cdecl _security_check_cookie(uintptr_t StackCookie)
{
  __int64 v1; // rcx

  if ( StackCookie != _security_cookie )
ReportFailure:
    _report_gsfailure(StackCookie);
  v1 = __ROL8__(StackCookie, 16);
  if ( (_WORD)v1 )
  {
    StackCookie = __ROR8__(v1, 16);
    goto ReportFailure;
  }
}

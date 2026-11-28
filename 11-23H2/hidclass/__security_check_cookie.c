/*
 * XREFs of __security_check_cookie @ 0x1C000F8A0
 * Callers:
 *     HidpFdoRegisterWithPoFx @ 0x1C000D458 (HidpFdoRegisterWithPoFx.c)
 *     HidpRegisterSleepstudyBlockerReasons @ 0x1C000D5B0 (HidpRegisterSleepstudyBlockerReasons.c)
 *     HidpRegisterSleepstudyBlockerReason @ 0x1C000D900 (HidpRegisterSleepstudyBlockerReason.c)
 *     HidpGetDeviceFlags @ 0x1C000DE60 (HidpGetDeviceFlags.c)
 *     TraceLoggingUnreadKeyboardReportsFlushed @ 0x1C000FEFC (TraceLoggingUnreadKeyboardReportsFlushed.c)
 *     McTemplateK0_EtwWriteTransfer @ 0x1C001142C (McTemplateK0_EtwWriteTransfer.c)
 *     TraceLoggingPrivilegeNotFoundForCreateWithSFAC @ 0x1C0011470 (TraceLoggingPrivilegeNotFoundForCreateWithSFAC.c)
 *     McTemplateK0phhhqbr4_EtwWriteTransfer @ 0x1C0012E80 (McTemplateK0phhhqbr4_EtwWriteTransfer.c)
 *     HidpFdoNotifySystemInputSuppression @ 0x1C001361C (HidpFdoNotifySystemInputSuppression.c)
 *     TraceLoggingIdleConfiguration @ 0x1C00139CC (TraceLoggingIdleConfiguration.c)
 *     TraceLoggingStateExit_Dx_NoWake @ 0x1C0014090 (TraceLoggingStateExit_Dx_NoWake.c)
 *     TraceLoggingStateExit_WaitingForRequiredCallback_Dx_NoWake @ 0x1C00141CC (TraceLoggingStateExit_WaitingForRequiredCallback_Dx_NoWake.c)
 *     HidpGetFilterDriverTypes @ 0x1C0014394 (HidpGetFilterDriverTypes.c)
 *     MicrosoftTelemetryAssertTriggeredWorker @ 0x1C0014BD8 (MicrosoftTelemetryAssertTriggeredWorker.c)
 *     __GSHandlerCheckCommon @ 0x1C001532C (__GSHandlerCheckCommon.c)
 *     TraceLoggingDerefDriverExtFailed @ 0x1C0017FDC (TraceLoggingDerefDriverExtFailed.c)
 *     TraceLoggingEnqueueDriverExtFailed @ 0x1C0018050 (TraceLoggingEnqueueDriverExtFailed.c)
 *     TraceLoggingIoAllocateDriverObjectExtensionFailed @ 0x1C0018110 (TraceLoggingIoAllocateDriverObjectExtensionFailed.c)
 *     TraceLoggingRefDriverExtFailed @ 0x1C00181A4 (TraceLoggingRefDriverExtFailed.c)
 *     TraceLoggingRevisionMismatch @ 0x1C0018218 (TraceLoggingRevisionMismatch.c)
 *     TraceLoggingWppRecorderFailed @ 0x1C00182F0 (TraceLoggingWppRecorderFailed.c)
 *     TraceLoggingZwOpenKeyFailed @ 0x1C00186BC (TraceLoggingZwOpenKeyFailed.c)
 *     TraceLoggingCollectionFileClose @ 0x1C0018D44 (TraceLoggingCollectionFileClose.c)
 *     TraceLoggingIrpCloseFailed @ 0x1C0018F4C (TraceLoggingIrpCloseFailed.c)
 *     TraceLoggingIrpCreateFailed @ 0x1C001902C (TraceLoggingIrpCreateFailed.c)
 *     TraceLoggingIrpInternalIoctlFailed @ 0x1C0019108 (TraceLoggingIrpInternalIoctlFailed.c)
 *     TraceLoggingIrpIoctlFailed @ 0x1C0019200 (TraceLoggingIrpIoctlFailed.c)
 *     TraceLoggingInterruptReadCompleteFailed @ 0x1C001A758 (TraceLoggingInterruptReadCompleteFailed.c)
 *     TraceLoggingIoAllocateIrpFailed @ 0x1C001A838 (TraceLoggingIoAllocateIrpFailed.c)
 *     TraceLoggingIoAllocateWorkItemFailed @ 0x1C001AE6C (TraceLoggingIoAllocateWorkItemFailed.c)
 *     HidpEtwRundown @ 0x1C001B2A0 (HidpEtwRundown.c)
 *     TraceLoggingCopyDeviceRelationsFailed @ 0x1C001C3D0 (TraceLoggingCopyDeviceRelationsFailed.c)
 *     TraceLoggingCreatePdoFailed @ 0x1C001C444 (TraceLoggingCreatePdoFailed.c)
 *     TraceLoggingGetClassCollectionFailed @ 0x1C001C544 (TraceLoggingGetClassCollectionFailed.c)
 *     TraceLoggingGetCollectionDescFailed @ 0x1C001C628 (TraceLoggingGetCollectionDescFailed.c)
 *     TraceLoggingGetImageBaseFailed @ 0x1C001C70C (TraceLoggingGetImageBaseFailed.c)
 *     TraceLoggingGetReportIdentifierFailed @ 0x1C001C7A0 (TraceLoggingGetReportIdentifierFailed.c)
 *     TraceLoggingGetSetReportFailed @ 0x1C001C894 (TraceLoggingGetSetReportFailed.c)
 *     TraceLoggingParserError @ 0x1C001C9B0 (TraceLoggingParserError.c)
 *     TraceLoggingParserErrorWithParam @ 0x1C001CA8C (TraceLoggingParserErrorWithParam.c)
 *     TraceLoggingStrSafeOverflow @ 0x1C001CB88 (TraceLoggingStrSafeOverflow.c)
 *     TraceLoggingAddDeviceFailed @ 0x1C001EBF4 (TraceLoggingAddDeviceFailed.c)
 *     TraceLoggingCreateFdoFailed @ 0x1C001ECB4 (TraceLoggingCreateFdoFailed.c)
 *     TraceLoggingIntegerOverflow @ 0x1C001ED74 (TraceLoggingIntegerOverflow.c)
 *     TraceLoggingIoRegisterDeviceInterfaceFailed @ 0x1C001EEB0 (TraceLoggingIoRegisterDeviceInterfaceFailed.c)
 *     TraceLoggingNoCollectionDescriptor @ 0x1C001EFC0 (TraceLoggingNoCollectionDescriptor.c)
 *     TraceLoggingNoTopLevelCollection @ 0x1C001F0A4 (TraceLoggingNoTopLevelCollection.c)
 *     TraceLoggingPreparsedDataLengthTruncated @ 0x1C001F17C (TraceLoggingPreparsedDataLengthTruncated.c)
 *     TraceLoggingStartDeviceFailed @ 0x1C001F32C (TraceLoggingStartDeviceFailed.c)
 *     HidpFdoWaitWakeComplete @ 0x1C0020030 (HidpFdoWaitWakeComplete.c)
 *     TraceLoggingWaitWakeCompletedInSuppressInput @ 0x1C00207A4 (TraceLoggingWaitWakeCompletedInSuppressInput.c)
 *     TraceLoggingInputSuppressionEntry @ 0x1C0020EC0 (TraceLoggingInputSuppressionEntry.c)
 *     TraceLoggingPoFxRegisterDeviceFailed @ 0x1C0020FF4 (TraceLoggingPoFxRegisterDeviceFailed.c)
 *     TraceLoggingDeviceResetNotificationFailed @ 0x1C002229C (TraceLoggingDeviceResetNotificationFailed.c)
 *     TraceLoggingRegisterEx_EtwRegister_EtwSetInformation @ 0x1C0031008 (TraceLoggingRegisterEx_EtwRegister_EtwSetInformation.c)
 *     HidpFdoAllocateIfrRecorderLogs @ 0x1C0032230 (HidpFdoAllocateIfrRecorderLogs.c)
 *     HidpPdoRegisterDeviceInterface @ 0x1C0033150 (HidpPdoRegisterDeviceInterface.c)
 *     HidpQueryIdForClientPdo @ 0x1C0034D00 (HidpQueryIdForClientPdo.c)
 *     HidpFdoConfigureIdleSettings @ 0x1C0036200 (HidpFdoConfigureIdleSettings.c)
 *     SubstituteBusNames @ 0x1C00370C0 (SubstituteBusNames.c)
 *     AllocateGlobalRecorderLog @ 0x1C00386FC (AllocateGlobalRecorderLog.c)
 *     SetPnpFailureDescription @ 0x1C003A270 (SetPnpFailureDescription.c)
 *     AuxKlibQueryModuleInformation @ 0x1C003A7A0 (AuxKlibQueryModuleInformation.c)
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

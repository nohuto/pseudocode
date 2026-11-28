/*
 * XREFs of _tlgKeywordOn @ 0x1C0001008
 * Callers:
 *     TraceLoggingUnreadKeyboardReportsFlushed @ 0x1C000FF2C (TraceLoggingUnreadKeyboardReportsFlushed.c)
 *     TraceLoggingPrivilegeNotFoundForCreateWithSFAC @ 0x1C00111EC (TraceLoggingPrivilegeNotFoundForCreateWithSFAC.c)
 *     TraceLoggingIdleConfiguration @ 0x1C00133EC (TraceLoggingIdleConfiguration.c)
 *     TraceLoggingStateExit_Dx_NoWake @ 0x1C0013AB0 (TraceLoggingStateExit_Dx_NoWake.c)
 *     TraceLoggingStateExit_WaitingForRequiredCallback_Dx_NoWake @ 0x1C0013BEC (TraceLoggingStateExit_WaitingForRequiredCallback_Dx_NoWake.c)
 *     MicrosoftTelemetryAssertTriggeredWorker @ 0x1C0014684 (MicrosoftTelemetryAssertTriggeredWorker.c)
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
 *     TraceLoggingWaitWakeCompletedInSuppressInput @ 0x1C0020024 (TraceLoggingWaitWakeCompletedInSuppressInput.c)
 *     TraceLoggingInputSuppressionEntry @ 0x1C0020718 (TraceLoggingInputSuppressionEntry.c)
 *     TraceLoggingPoFxRegisterDeviceFailed @ 0x1C002084C (TraceLoggingPoFxRegisterDeviceFailed.c)
 *     TraceLoggingDeviceResetNotificationFailed @ 0x1C0021A9C (TraceLoggingDeviceResetNotificationFailed.c)
 * Callees:
 *     <none>
 */

char __fastcall tlgKeywordOn(__int64 a1, __int64 a2)
{
  char v2; // r8

  v2 = 0;
  if ( !a2 || (a2 & *(_QWORD *)(a1 + 16)) != 0 && (a2 & *(_QWORD *)(a1 + 24)) == *(_QWORD *)(a1 + 24) )
    return 1;
  return v2;
}

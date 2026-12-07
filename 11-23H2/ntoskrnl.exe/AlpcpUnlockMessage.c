/*
 * XREFs of AlpcpUnlockMessage
 * Callers:
 *     AlpcpAcceptConnectPort
 *     AlpcpCancelMessage
 *     AlpcpCancelMessagesByRequestor
 *     AlpcpCompleteDispatchMessage
 *     AlpcpCreateClientPort
 *     AlpcpCreateReserve
 *     AlpcpDisconnectPort
 *     AlpcpDispatchNewMessage
 *     AlpcpDispatchReplyToPort
 *     AlpcpDispatchReplyToWaitingThread
 *     AlpcpFlushMessagesByRequestor
 *     AlpcpFlushQueue
 *     AlpcpFormatConnectionRequest
 *     AlpcpLookupMessage
 *     AlpcpPortQueryServerInfo
 *     AlpcpProcessConnectionRequest
 *     AlpcpProcessSynchronousRequest
 *     AlpcpReceiveDirectMessagePort
 *     AlpcpReceiveLegacyConnectionReply
 *     AlpcpReceiveLegacyMessage
 *     AlpcpReceiveMessagePort
 *     AlpcpReceiveSynchronousReply
 *     AlpcpReplyLegacySynchronousRequest
 *     AlpcpSendCloseMessage
 *     AlpcpSendLegacySynchronousRequest
 *     AlpcpSendMessage
 *     AlpcReserveDestroyProcedure
 *     LpcpCopyRequestData
 *     NtAlpcCancelMessage
 *     NtAlpcImpersonateClientContainerOfPort
 *     NtAlpcOpenSenderProcess
 *     NtAlpcOpenSenderThread
 *     NtAlpcQueryInformationMessage
 *     NtSecureConnectPort
 * Callees:
 *     AlpcpEnterStateChangeEventMessageLog
 *     AlpcpUnlockBlob
 */

void __fastcall AlpcpUnlockMessage(ULONG_PTR BugCheckParameter2)
{
  if ( AlpcpMessageLogEnabled )
  {
    AlpcpEnterStateChangeEventMessageLog(BugCheckParameter2);
  }
  AlpcpUnlockBlob(BugCheckParameter2);
}

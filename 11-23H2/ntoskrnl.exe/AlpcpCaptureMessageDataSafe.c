/*
 * XREFs of AlpcpCaptureMessageDataSafe
 * Callers:
 *     AlpcpCompleteDispatchMessage
 *     AlpcpDispatchReplyToWaitingThread
 * Callees:
 *     AlpcpCaptureMessageData
 *     memset
 */

__int64 __fastcall AlpcpCaptureMessageDataSafe(__int64 a1)
{
  return AlpcpCaptureMessageData(a1, *(unsigned __int16 *)(a1 + 240), *(char **)(a1 + 176));
}

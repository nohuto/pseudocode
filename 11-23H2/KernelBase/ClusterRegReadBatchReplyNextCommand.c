/*
 * XREFs of ClusterRegReadBatchReplyNextCommand @ 0x180184280
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

LONG __stdcall ClusterRegReadBatchReplyNextCommand(
        HREGREADBATCHREPLY hRegReadBatchReply,
        CLUSTER_READ_BATCH_COMMAND *pBatchCommand)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}

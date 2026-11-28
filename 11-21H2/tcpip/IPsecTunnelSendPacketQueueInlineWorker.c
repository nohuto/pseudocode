/*
 * XREFs of IPsecTunnelSendPacketQueueInlineWorker @ 0x1C019C4F0
 * Callers:
 *     <none>
 * Callees:
 *     NetioExpandKernelStackAndCallout @ 0x1C007B760 (NetioExpandKernelStackAndCallout.c)
 */

NTSTATUS __fastcall IPsecTunnelSendPacketQueueInlineWorker(__int64 a1, void *a2)
{
  unsigned int LockArray_high; // ebx
  KIRQL CurrentIrql; // al
  __int64 v5; // r9

  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  CurrentIrql = KeGetCurrentIrql();
  return NetioExpandKernelStackAndCallout(
           gTunnelStackBlock,
           (PEXPAND_STACK_CALLOUT)IPSecNlSendTunnelDatagramBatched,
           a2,
           v5,
           LockArray_high,
           CurrentIrql);
}

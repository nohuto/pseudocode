/*
 * XREFs of IPsecTunnelSendPacketQueueInlineWorker @ 0x1C01A9BD0
 * Callers:
 *     <none>
 * Callees:
 *     NetioExpandKernelStackAndCallout @ 0x1C00855E0 (NetioExpandKernelStackAndCallout.c)
 */

__int64 __fastcall IPsecTunnelSendPacketQueueInlineWorker(__int64 a1, void *a2)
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

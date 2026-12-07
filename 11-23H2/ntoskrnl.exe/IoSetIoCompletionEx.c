/*
 * XREFs of IoSetIoCompletionEx
 * Callers:
 *     NtSetIoCompletionEx
 *     PspNotificationPacketCallback
 *     PspSendReliableJobNotification
 * Callees:
 *     IoSetIoCompletionEx3
 */

NTSTATUS IoSetIoCompletionEx(
        PVOID IoCompletion,
        PVOID KeyContext,
        PVOID ApcContext,
        NTSTATUS IoStatus,
        ULONG_PTR IoStatusInformation,
        BOOLEAN Quota,
        PIO_MINI_COMPLETION_PACKET_USER MiniPacket)
{
  return IoSetIoCompletionEx3(
           (__int64)IoCompletion,
           (__int64)KeyContext,
           (__int64)ApcContext,
           IoStatus,
           IoStatusInformation,
           Quota,
           MiniPacket,
           0,
           0);
}

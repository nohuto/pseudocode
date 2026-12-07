/*
 * XREFs of ZwReplyWaitReceivePort
 * Callers:
 *     SepRmCommandServerThread
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwReplyWaitReceivePort(
        HANDLE PortHandle,
        PVOID *PortContext,
        PPORT_MESSAGE ReplyMessage,
        PPORT_MESSAGE ReceiveMessage)
{
  NTSTATUS result; // eax

  _disable();
  __readeflags();
  KiServiceInternal();
  return result;
}

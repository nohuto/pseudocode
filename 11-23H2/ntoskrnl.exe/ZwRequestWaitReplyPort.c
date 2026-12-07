/*
 * XREFs of ZwRequestWaitReplyPort
 * Callers:
 *     DifZwRequestWaitReplyPortWrapper
 *     SepRmDispatchDataToLsa
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwRequestWaitReplyPort(HANDLE PortHandle, PPORT_MESSAGE RequestMessage, PPORT_MESSAGE ReplyMessage)
{
  NTSTATUS result; // eax

  _disable();
  __readeflags();
  KiServiceInternal();
  return result;
}

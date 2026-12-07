/*
 * XREFs of NtImpersonateClientOfPort
 * Callers:
 *     <none>
 * Callees:
 *     NtAlpcImpersonateClientOfPort
 */

NTSTATUS NtImpersonateClientOfPort(HANDLE PortHandle, PPORT_MESSAGE Message)
{
  NTSTATUS result; // eax

  result = NtAlpcImpersonateClientOfPort(PortHandle, Message, 0LL);
  if ( result == STATUS_INVALID_MESSAGE )
  {
    return STATUS_REPLY_MESSAGE_MISMATCH;
  }
  return result;
}

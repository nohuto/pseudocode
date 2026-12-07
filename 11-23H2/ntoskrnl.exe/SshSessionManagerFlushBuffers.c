/*
 * XREFs of SshSessionManagerFlushBuffers
 * Callers:
 *     PopGracefulShutdown
 * Callees:
 *     KeWaitForSingleObject
 *     SshpAlpcShutdownTraceSessions
 */

NTSTATUS SshSessionManagerFlushBuffers()
{
  NTSTATUS result; // eax
  LARGE_INTEGER Timeout; // [rsp+48h] [rbp+10h] BYREF

  Timeout.QuadPart = -100000LL;
  result = KeWaitForSingleObject(&stru_140C387A8, Executive, 0, 0, &Timeout);
  if ( result != STATUS_TIMEOUT )
  {
    return SshpAlpcShutdownTraceSessions();
  }
  return result;
}

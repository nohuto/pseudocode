/*
 * XREFs of SSHSupportEtwUnregister
 * Callers:
 *     SshInitialize
 * Callees:
 *     EtwUnregister
 */

NTSTATUS SSHSupportEtwUnregister()
{
  return EtwUnregister(SshpTraceHandle);
}

/*
 * XREFs of SSHSupportEtwRegister
 * Callers:
 *     SshInitialize
 * Callees:
 *     EtwRegister
 */

NTSTATUS SSHSupportEtwRegister()
{
  return EtwRegister(&SLEEPSTUDY_ETW_PROVIDER, 0LL, 0LL, &SshpTraceHandle);
}

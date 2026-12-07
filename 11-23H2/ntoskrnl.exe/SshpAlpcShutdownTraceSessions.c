/*
 * XREFs of SshpAlpcShutdownTraceSessions
 * Callers:
 *     SshSessionManagerFlushBuffers
 * Callees:
 *     ExAcquirePushLockExclusiveEx
 *     SshpAlpcSendMessage
 *     SSHSupportReleasePushLockExclusive
 */

signed __int32 SshpAlpcShutdownTraceSessions()
{
  __int64 v0; // rcx
  char *v1; // rax
  __int64 v2; // rdx

  ExAcquirePushLockExclusiveEx((PULONG_PTR)&stru_140C385A8, 0);
  v1 = &byte_140C385BC;
  v2 = 2LL;
  do
  {
    *v1 = 0;
    v1 += 192;
    --v2;
  }
  while ( v2 );
  SshpAlpcSendMessage(v0, 4, 0, 0LL, 1);
  return SSHSupportReleasePushLockExclusive((volatile signed __int64 *)&stru_140C385A8);
}

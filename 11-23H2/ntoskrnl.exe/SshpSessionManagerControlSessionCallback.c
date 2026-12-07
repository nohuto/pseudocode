/*
 * XREFs of SshpSessionManagerControlSessionCallback
 * Callers:
 *     <none>
 * Callees:
 *     ExAcquirePushLockExclusiveEx
 *     SshpSessionManagerFlushControlEventBuffer
 *     SSHSupportReleasePushLockExclusive
 */

signed __int32 SshpSessionManagerControlSessionCallback()
{
  __int64 v0; // rdx
  __int64 v1; // rcx
  __int64 v2; // r8

  ExAcquirePushLockExclusiveEx((PULONG_PTR)&SshpSessionManagerLock, 0);
  SshpSessionManagerFlushControlEventBuffer(v1, v0, v2);
  return SSHSupportReleasePushLockExclusive((volatile signed __int64 *)&SshpSessionManagerLock);
}

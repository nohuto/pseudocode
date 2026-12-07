/*
 * XREFs of SSHSupportAcquirePushLockExclusive
 * Callers:
 *     SshpSetCollectionActive
 * Callees:
 *     ExAcquirePushLockExclusiveEx
 */

void __fastcall SSHSupportAcquirePushLockExclusive(unsigned __int64 *a1)
{
  ExAcquirePushLockExclusiveEx(a1, 0);
}

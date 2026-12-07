/*
 * XREFs of SshpAlpcOpenGracePeriodWorker
 * Callers:
 *     <none>
 * Callees:
 *     ExAcquirePushLockExclusiveEx
 *     SshpAlpcSendMessage
 *     SSHSupportReleasePushLockExclusive
 */

signed __int32 __fastcall SshpAlpcOpenGracePeriodWorker(int a1)
{
  __int64 v2; // rcx
  int *v3; // rbx
  int v5; // [rsp+40h] [rbp+8h] BYREF

  v5 = a1;
  ExAcquirePushLockExclusiveEx((PULONG_PTR)&stru_140C385A8, 0);
  v3 = &dword_140C385B8[48 * a1];
  if ( *((_BYTE *)v3 + 4) && !*v3 )
  {
    SshpAlpcSendMessage(v2, 2, 4u, &v5, 0);
    *((_BYTE *)v3 + 4) = 0;
  }
  return SSHSupportReleasePushLockExclusive((volatile signed __int64 *)&stru_140C385A8);
}

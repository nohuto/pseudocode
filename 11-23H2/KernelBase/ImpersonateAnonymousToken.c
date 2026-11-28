/*
 * XREFs of ImpersonateAnonymousToken @ 0x180086AD0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18002BF60 (BaseSetLastNTError.c)
 */

BOOL __stdcall ImpersonateAnonymousToken(HANDLE ThreadHandle)
{
  int v1; // eax

  v1 = NtImpersonateAnonymousToken(ThreadHandle);
  if ( v1 >= 0 )
    return 1;
  BaseSetLastNTError(v1);
  return 0;
}

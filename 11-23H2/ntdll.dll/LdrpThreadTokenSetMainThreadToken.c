/*
 * XREFs of LdrpThreadTokenSetMainThreadToken
 * Callers:
 *     LdrpInitializeProcess
 *     LdrpLoadDllInternal
 * Callees:
 *     LdrpLogInternal
 *     NtOpenThreadToken
 */

__int64 LdrpThreadTokenSetMainThreadToken()
{
  unsigned __int32 v0; // ebx
  HANDLE TokenHandle; // [rsp+40h] [rbp+8h] BYREF

  TokenHandle = 0LL;
  v0 = NtOpenThreadToken((HANDLE)0xFFFFFFFFFFFFFFFELL, 0x2001Cu, 0, &TokenHandle);
  LdrpMainThreadToken = TokenHandle;
  if ( v0 != -1073741700 )
  {
    LdrpLogInternal(
      (__int64)"minkernel\\ntdll\\ldrapi.c",
      3529LL,
      "LdrpThreadTokenSetMainThreadToken",
      2,
      "Status: 0x%x\n",
      v0);
  }
  return v0;
}

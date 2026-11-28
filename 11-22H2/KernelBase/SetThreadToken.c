/*
 * XREFs of SetThreadToken @ 0x18005FB70
 * Callers:
 *     sub_1801530B8 @ 0x1801530B8 (sub_1801530B8.c)
 * Callees:
 *     sub_18002BF60 @ 0x18002BF60 (sub_18002BF60.c)
 */

BOOL __stdcall SetThreadToken(PHANDLE Thread, HANDLE Token)
{
  __int64 v2; // rcx
  int v3; // eax
  HANDLE ThreadInformation; // [rsp+38h] [rbp+10h] BYREF

  ThreadInformation = Token;
  if ( Thread )
    v2 = (__int64)*Thread;
  else
    v2 = -2LL;
  v3 = NtSetInformationThread((HANDLE)v2, ThreadImpersonationToken, &ThreadInformation, 8u);
  if ( v3 >= 0 )
    return 1;
  sub_18002BF60(v3);
  return 0;
}

/*
 * XREFs of SuspendThread @ 0x180089D10
 * Callers:
 *     <none>
 * Callees:
 *     sub_18002BF60 @ 0x18002BF60 (sub_18002BF60.c)
 */

DWORD __stdcall SuspendThread(HANDLE hThread)
{
  int v1; // eax
  ULONG PreviousSuspendCount; // [rsp+38h] [rbp+10h] BYREF

  v1 = NtSuspendThread(hThread, &PreviousSuspendCount);
  if ( v1 >= 0 )
    return PreviousSuspendCount;
  sub_18002BF60(v1);
  return -1;
}

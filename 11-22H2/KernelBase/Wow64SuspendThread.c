/*
 * XREFs of Wow64SuspendThread @ 0x18017D340
 * Callers:
 *     <none>
 * Callees:
 *     sub_18002BF60 @ 0x18002BF60 (sub_18002BF60.c)
 */

DWORD __stdcall Wow64SuspendThread(HANDLE hThread)
{
  NTSTATUS v1; // eax
  DWORD v3; // [rsp+38h] [rbp+10h] BYREF

  v1 = RtlWow64SuspendThread(hThread, &v3);
  if ( v1 >= 0 )
    return v3;
  sub_18002BF60(v1);
  return -1;
}

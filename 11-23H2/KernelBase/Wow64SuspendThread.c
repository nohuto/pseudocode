/*
 * XREFs of Wow64SuspendThread @ 0x180175CF0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18002BF60 (BaseSetLastNTError.c)
 */

DWORD __stdcall Wow64SuspendThread(HANDLE hThread)
{
  NTSTATUS v1; // eax
  DWORD v3; // [rsp+38h] [rbp+10h] BYREF

  v1 = RtlWow64SuspendThread(hThread, &v3);
  if ( v1 >= 0 )
    return v3;
  BaseSetLastNTError(v1);
  return -1;
}

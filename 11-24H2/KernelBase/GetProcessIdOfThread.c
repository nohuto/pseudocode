/*
 * XREFs of GetProcessIdOfThread @ 0x1800E68A0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 */

DWORD __stdcall GetProcessIdOfThread(HANDLE Thread)
{
  int v1; // eax
  __int128 ThreadInformation; // [rsp+30h] [rbp-38h] BYREF
  __int128 v4; // [rsp+40h] [rbp-28h]
  __int64 v5; // [rsp+50h] [rbp-18h]
  int v6; // [rsp+58h] [rbp-10h]

  v5 = 0LL;
  ThreadInformation = 0LL;
  v6 = 0;
  v4 = 0LL;
  v1 = NtQueryInformationThread(Thread, ThreadBasicInformation, &ThreadInformation, 0x30u, 0LL);
  if ( v1 >= 0 )
    return v4;
  BaseSetLastNTError(v1);
  return 0;
}

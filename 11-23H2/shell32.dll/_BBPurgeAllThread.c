/*
 * XREFs of ?_BBPurgeAllThread@@YAKPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     McGenEventWrite_EtwEventWriteTransfer
 *     SHEmptyRecycleBinW
 */

__int64 __fastcall _BBPurgeAllThread(HWND lpThreadParameter, __int64 a2, __int64 a3)
{
  __int64 v4; // rcx
  __int64 v5; // r8
  _EVENT_DATA_DESCRIPTOR v7; // [rsp+30h] [rbp-28h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer(
      (__int64)lpThreadParameter,
      &ShellTask_BitBucket_PurgeAllThread_Start,
      a3,
      1u,
      &v7);
  }
  SHEmptyRecycleBinW(lpThreadParameter, 0LL, 0);
  _InterlockedExchange(&g_bPurging, 0);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer(v4, &ShellTask_BitBucket_PurgeAllThread_Stop, v5, 1u, &v7);
  }
  return 0LL;
}

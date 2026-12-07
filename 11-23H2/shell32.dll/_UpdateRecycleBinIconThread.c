/*
 * XREFs of ?_UpdateRecycleBinIconThread@@YAKPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_UpdateRecycleBinIcon@@YAXXZ
 *     __security_check_cookie
 *     McGenEventWrite_EtwEventWriteTransfer
 */

__int64 __fastcall _UpdateRecycleBinIconThread(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rcx
  __int64 v4; // r8
  _EVENT_DATA_DESCRIPTOR v6; // [rsp+30h] [rbp-28h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer(a1, &ShellTask_BitBucket_UpdateRecycleBinIconThread_Start, a3, 1u, &v6);
  }
  _UpdateRecycleBinIcon();
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer(v3, &ShellTask_BitBucket_UpdateRecycleBinIconThread_Stop, v4, 1u, &v6);
  }
  return 0LL;
}

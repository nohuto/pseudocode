/*
 * XREFs of ?SQMAutoPlayAction@@YAXW4AUTOPLAY_ACTION@@@Z
 * Callers:
 *     ?_IsAutoplayAllowed@CAutoPlayParams@@AEAAHKK@Z
 *     ?_IsAutoRunDriveAndEnabledByPolicy@CMountPoint@@QEAAHXZ
 *     ?_QueryRunningObjectThreadProc@@YAKPEAX@Z
 *     ?_QueryRunningObjectThreadProcEx@@YAKPEAUHKEY__@@PEAUQUERRYRUNNINGOBJECTSTRUCT@@PEAUIRunningObjectTable@@@Z
 *     ?DoAutorun@CAutoPlayParams@@QEAAJXZ
 *     ?HandleEvent@CDeviceEventHandler@@UEAAJPEBG00@Z
 * Callees:
 *     __security_check_cookie
 */

__int64 __fastcall SQMAutoPlayAction(int a1)
{
  __int128 v2; // [rsp+20h] [rbp-28h] BYREF

  v2 = 0LL;
  DWORD2(v2) = a1;
  LODWORD(v2) = 1;
  return WinSqmAddToStream(0LL, 5108LL, 1LL, (__int64)&v2);
}

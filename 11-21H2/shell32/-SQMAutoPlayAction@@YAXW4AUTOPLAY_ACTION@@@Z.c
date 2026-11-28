/*
 * XREFs of ?SQMAutoPlayAction@@YAXW4AUTOPLAY_ACTION@@@Z @ 0x18025AC0C
 * Callers:
 *     ?DoAutorun@CAutoPlayParams@@QEAAJXZ @ 0x180307EA0 (-DoAutorun@CAutoPlayParams@@QEAAJXZ.c)
 *     ?HandleEvent@CDeviceEventHandler@@UEAAJPEBG00@Z @ 0x1803089F0 (-HandleEvent@CDeviceEventHandler@@UEAAJPEBG00@Z.c)
 *     ?_IsAutoplayAllowed@CAutoPlayParams@@AEAAHKK@Z @ 0x18030BE7C (-_IsAutoplayAllowed@CAutoPlayParams@@AEAAHKK@Z.c)
 *     ?_QueryRunningObjectThreadProc@@YAKPEAX@Z @ 0x18030CE70 (-_QueryRunningObjectThreadProc@@YAKPEAX@Z.c)
 *     ?_QueryRunningObjectThreadProcEx@@YAKPEAUHKEY__@@PEAUQUERRYRUNNINGOBJECTSTRUCT@@PEAUIRunningObjectTable@@@Z @ 0x18030D060 (-_QueryRunningObjectThreadProcEx@@YAKPEAUHKEY__@@PEAUQUERRYRUNNINGOBJECTSTRUCT@@PEAUIRunningObje.c)
 *     ?_IsAutoRunDriveAndEnabledByPolicy@CMountPoint@@QEAAHXZ @ 0x1804C09A0 (-_IsAutoRunDriveAndEnabledByPolicy@CMountPoint@@QEAAHXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 */

__int64 __fastcall SQMAutoPlayAction(int a1)
{
  __int128 v2; // [rsp+20h] [rbp-28h] BYREF

  v2 = 0LL;
  DWORD2(v2) = a1;
  LODWORD(v2) = 1;
  return WinSqmAddToStream(0LL, 5108LL, 1LL, &v2);
}

/*
 * XREFs of ??B?$HmgLockResultBase@VMETA@@@@QEBA_NXZ
 * Callers:
 *     ?OnDaemonTimer@ForegroundLaunch@@YAXXZ
 *     ?OnDaemonTimerRateChanged@ForegroundLaunch@@YAXW4RitTimerRate@@@Z
 *     ?PushForegroundPolicy@ForegroundLaunch@@YAXPEAXUtagProcessLaunchPolicy@@@Z
 *     GreDeleteServerMetaFile
 *     GreSelectFont
 *     GreSelectFontInternal
 *     NtGdiGetServerMetaFileBits
 *     xxxDestroyWindow
 *     xxxFreeWindow
 * Callees:
 *     <none>
 */

bool __fastcall HmgLockResultBase<META>::operator bool(_QWORD *a1)
{
  return *a1 != 0LL;
}

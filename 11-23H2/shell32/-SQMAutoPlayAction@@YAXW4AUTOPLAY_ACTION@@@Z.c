/*
 * XREFs of ?SQMAutoPlayAction@@YAXW4AUTOPLAY_ACTION@@@Z @ 0x1801A2DDC
 * Callers:
 *     ?_IsAutoRunDriveAndEnabledByPolicy@CMountPoint@@QEAAHXZ @ 0x1801D0F9C (-_IsAutoRunDriveAndEnabledByPolicy@CMountPoint@@QEAAHXZ.c)
 *     ?DoAutorun@CAutoPlayParams@@QEAAJXZ @ 0x18035B000 (-DoAutorun@CAutoPlayParams@@QEAAJXZ.c)
 *     ?HandleEvent@CDeviceEventHandler@@UEAAJPEBG00@Z @ 0x18035BB40 (-HandleEvent@CDeviceEventHandler@@UEAAJPEBG00@Z.c)
 *     ?_IsAutoplayAllowed@CAutoPlayParams@@AEAAHKK@Z @ 0x18035EEC8 (-_IsAutoplayAllowed@CAutoPlayParams@@AEAAHKK@Z.c)
 *     ?_QueryRunningObjectThreadProc@@YAKPEAX@Z @ 0x18035FEA0 (-_QueryRunningObjectThreadProc@@YAKPEAX@Z.c)
 *     ?_QueryRunningObjectThreadProcEx@@YAKPEAUHKEY__@@PEAUQUERRYRUNNINGOBJECTSTRUCT@@PEAUIRunningObjectTable@@@Z @ 0x180360090 (-_QueryRunningObjectThreadProcEx@@YAKPEAUHKEY__@@PEAUQUERRYRUNNINGOBJECTSTRUCT@@PEAUIRunningObje.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 */

__int64 __fastcall SQMAutoPlayAction(int a1)
{
  __int128 v2; // [rsp+20h] [rbp-28h] BYREF

  v2 = 0LL;
  DWORD2(v2) = a1;
  LODWORD(v2) = 1;
  return WinSqmAddToStream(0LL, 5108LL, 1LL, &v2);
}

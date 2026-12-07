/*
 * XREFs of ?EnforceConsistency@AtomicExecutionCheck@@AEAAXXZ
 * Callers:
 *     ?_SetCursorIconDataEx@@YA_NPEAUtagCURSOR@@PEAU_UNICODE_STRING@@1PEAUtagCURSORDATA@@KI@Z
 *     ?OnHideAppStartCursor@@YAXXZ
 *     ?xxxSetProcessInitState@@YAJPEAU_EPROCESS@@W4_PROCESS_INIT_HINT@@@Z
 *     ?zzzBltValidBits@@YA?AW4BltBitsResult@@PEAUtagSMWP@@@Z
 *     ?zzzChangeStates@@YAJPEAUtagWND@@PEAUtagSMWP@@@Z
 *     _GetClassInfoEx
 *     NtUserBuildHwndList
 *     NtUserDeferWindowPosAndBand
 *     NtUserDestroyCursor
 *     NtUserFindWindowEx
 *     NtUserGetIconInfo
 *     NtUserSetCursorIconDataEx
 *     NtUserSetThreadInputBlocked
 *     xxxCreateWindowEx
 *     xxxProcessNotifyWinEvent
 * Callees:
 *     ??B?$SGDCRITTYPEgpresUser@PEAU_ERESOURCE@@@@QEAAAEAPEAU_ERESOURCE@@XZ
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

void __fastcall AtomicExecutionCheck::EnforceConsistency(AtomicExecutionCheck *this)
{
  PERESOURCE *v1; // rax
  int v2; // [rsp+40h] [rbp-18h]

  if ( !*(_QWORD *)(SGDGetUserSessionState() + 8)
    || (v1 = (PERESOURCE *)SGDCRITTYPEgpresUser<_ERESOURCE *>::operator _ERESOURCE * &(),
        !ExIsResourceAcquiredSharedLite(*v1)) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 226);
    if ( (gdwExtraInstrumentations & 1) != 0 )
    {
      KeBugCheckEx(0x164u, 0x2AuLL, 0LL, 0LL, 0LL);
    }
    v2 = 0;
    DbgkWerCaptureLiveKernelDump((__int64)L"NTUSER", 400LL, 42LL, 0LL, 0LL, 0LL, 0LL, 0LL, v2);
  }
}

/*
 * XREFs of xxxKELocaleProcs
 * Callers:
 *     xxxProcessKeyEvent
 * Callees:
 *     ?DropInput@Keyboard@InputTraceLogging@@SAXW4DropReason@12@@Z
 *     ?xxxAltGr@@YAXPEAUtagKE@@@Z
 *     ?xxxShiftLock@@YAHPEAUtagKE@@@Z
 */

char __fastcall xxxKELocaleProcs(struct tagKE *a1)
{
  __int64 v2; // rcx
  __int64 v3; // rcx
  __int64 v4; // rcx

  if ( (*(_DWORD *)(*(_QWORD *)(SGDGetUserSessionState(a1) + 13840) + 80LL) & 1) != 0
    || *(_DWORD *)(SGDGetUserSessionState(v2) + 13920) )
  {
    xxxAltGr(a1);
  }
  v4 = *(unsigned int *)(SGDGetUserSessionState(v3) + 13856);
  if ( (v4 & 2) == 0 && (*(_DWORD *)(*(_QWORD *)(SGDGetUserSessionState(v4) + 13840) + 80LL) & 2) == 0
    || (unsigned int)xxxShiftLock(a1) )
  {
    return 1;
  }
  InputTraceLogging::Keyboard::DropInput(14LL);
  return 0;
}

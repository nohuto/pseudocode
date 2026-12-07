/*
 * XREFs of ?_ShouldGhostWindow@@YA_NPEBUtagWND@@@Z
 * Callers:
 *     ?ShouldProcessHungWindow@@YAPEAUtagWND@@PEAU1@@Z
 *     ?xxxRegisterGhostWindow@@YAHPEAUHWND__@@0@Z
 * Callees:
 *     _GetDesktopWindow
 *     _GetProp
 *     _IsTopLevelWindow
 *     IsWindowBeingDestroyed
 */

bool __fastcall _ShouldGhostWindow(const struct tagWND *a1)
{
  __int64 v1; // rdi
  __int64 *v3; // rsi
  __int64 v4; // rcx

  v1 = *((_QWORD *)a1 + 2);
  v3 = *(__int64 **)(v1 + 432);
  return !(unsigned int)IsWindowBeingDestroyed((__int64)a1)
      && (*(_BYTE *)(*(_QWORD *)(v4 + 40) + 31LL) & 0x10) != 0
      && IsTopLevelWindow(v4)
      && *(_QWORD *)(v1 + 464) == grpdeskRitInput
      && **(_WORD **)(*((_QWORD *)a1 + 17) + 8LL) != *(_WORD *)(gpsi + 900LL)
      && !GetProp((__int64)a1, *(unsigned __int16 *)(gpsi + 1378LL), 1u)
      && (*(_DWORD *)(*(_QWORD *)(v1 + 432) + 12LL) & 0x8000000) == 0
      && *v3 != gpepCSRSS
      && !(unsigned int)IsProcessDwm(*v3)
      && !PsGetProcessDebugPort(**(_QWORD **)(v1 + 432))
      && (*(_DWORD *)(v1 + 640) > 0x9900u || (*(_DWORD *)(v1 + 656) & 0x80000) == 0)
      && a1 != (const struct tagWND *)GetDesktopWindow((__int64)a1);
}

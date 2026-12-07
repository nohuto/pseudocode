/*
 * XREFs of ?_IsUpToDate@CachedShellState@@AEAAHXZ
 * Callers:
 *     ?Get@CachedShellState@@SAPEAV1@PEAH@Z
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall CachedShellState::_IsUpToDate(CachedShellState *this)
{
  return *(_DWORD *)this == SHGlobalCounterGetValue(GLOBALCOUNTER_SHELLSETTINGSCHANGED);
}

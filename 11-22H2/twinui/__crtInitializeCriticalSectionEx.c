/*
 * XREFs of __crtInitializeCriticalSectionEx @ 0x18009C5C0
 * Callers:
 *     _Mtxinit @ 0x18009C620 (_Mtxinit.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall _crtInitializeCriticalSectionEx(LPCRITICAL_SECTION lpCriticalSection, DWORD dwSpinCount, DWORD Flags)
{
  return InitializeCriticalSectionEx(lpCriticalSection, dwSpinCount, Flags);
}

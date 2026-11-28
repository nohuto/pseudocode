/*
 * XREFs of InitializeCriticalSectionEx @ 0x1800628D0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18002BF60 (BaseSetLastNTError.c)
 */

BOOL __stdcall InitializeCriticalSectionEx(LPCRITICAL_SECTION lpCriticalSection, DWORD dwSpinCount, DWORD Flags)
{
  int v3; // eax
  BOOL v4; // ebx

  v3 = RtlInitializeCriticalSectionEx(lpCriticalSection, dwSpinCount, Flags);
  v4 = 0;
  if ( v3 >= 0 )
    return 1;
  BaseSetLastNTError(v3);
  return v4;
}

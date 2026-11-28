/*
 * XREFs of InitializeCriticalSectionEx @ 0x1800629E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18002BF60 @ 0x18002BF60 (sub_18002BF60.c)
 */

BOOL __stdcall InitializeCriticalSectionEx(LPCRITICAL_SECTION lpCriticalSection, DWORD dwSpinCount, DWORD Flags)
{
  int v3; // eax
  BOOL v4; // ebx

  v3 = RtlInitializeCriticalSectionEx(lpCriticalSection, dwSpinCount, Flags);
  v4 = 0;
  if ( v3 >= 0 )
    return 1;
  sub_18002BF60(v3);
  return v4;
}

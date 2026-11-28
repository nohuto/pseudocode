/*
 * XREFs of ReleaseSemaphore @ 0x180065670
 * Callers:
 *     sub_18006553C @ 0x18006553C (sub_18006553C.c)
 * Callees:
 *     sub_18002BF60 @ 0x18002BF60 (sub_18002BF60.c)
 */

BOOL __stdcall ReleaseSemaphore(HANDLE hSemaphore, LONG lReleaseCount, LPLONG lpPreviousCount)
{
  int v3; // eax

  v3 = NtReleaseSemaphore(hSemaphore, lReleaseCount, lpPreviousCount);
  if ( v3 >= 0 )
    return 1;
  sub_18002BF60(v3);
  return 0;
}

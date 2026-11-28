/*
 * XREFs of ReleaseSemaphore @ 0x180016C20
 * Callers:
 *     ?GetValueFromSemaphore@SemaphoreValue@details_abi@wil@@CAJPEAXPEAJ@Z @ 0x180016AF4 (-GetValueFromSemaphore@SemaphoreValue@details_abi@wil@@CAJPEAXPEAJ@Z.c)
 * Callees:
 *     BaseSetLastNTError @ 0x180043BD0 (BaseSetLastNTError.c)
 */

BOOL __stdcall ReleaseSemaphore(HANDLE hSemaphore, LONG lReleaseCount, LPLONG lpPreviousCount)
{
  NTSTATUS v3; // eax

  v3 = NtReleaseSemaphore(hSemaphore, lReleaseCount, lpPreviousCount);
  if ( v3 >= 0 )
    return 1;
  BaseSetLastNTError((unsigned int)v3);
  return 0;
}

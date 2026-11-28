/*
 * XREFs of SetEvent @ 0x180062500
 * Callers:
 *     AppXPostSuccessExtension @ 0x1800177D0 (AppXPostSuccessExtension.c)
 *     OutputDebugStringA @ 0x180052050 (OutputDebugStringA.c)
 *     AppXReleaseAppXContext @ 0x180081F70 (AppXReleaseAppXContext.c)
 * Callees:
 *     BaseSetLastNTError @ 0x180043BD0 (BaseSetLastNTError.c)
 */

BOOL __stdcall SetEvent(HANDLE hEvent)
{
  int v1; // eax

  v1 = NtSetEvent(hEvent, 0LL);
  if ( v1 >= 0 )
    return 1;
  BaseSetLastNTError(v1);
  return 0;
}

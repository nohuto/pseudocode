/*
 * XREFs of SetEvent @ 0x180062800
 * Callers:
 *     OutputDebugStringA @ 0x180060060 (OutputDebugStringA.c)
 *     AppXPostSuccessExtension @ 0x180086410 (AppXPostSuccessExtension.c)
 *     AppXReleaseAppXContext @ 0x1800869B0 (AppXReleaseAppXContext.c)
 *     ?SetEvent@details@wil@@YAXPEAX@Z @ 0x1800E4E34 (-SetEvent@details@wil@@YAXPEAX@Z.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18002BF60 (BaseSetLastNTError.c)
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

/*
 * XREFs of SetEvent @ 0x180062910
 * Callers:
 *     OutputDebugStringA @ 0x180060170 (OutputDebugStringA.c)
 *     AppXPostSuccessExtension @ 0x180086520 (AppXPostSuccessExtension.c)
 *     AppXReleaseAppXContext @ 0x180086AC0 (AppXReleaseAppXContext.c)
 *     sub_1800EC644 @ 0x1800EC644 (sub_1800EC644.c)
 * Callees:
 *     sub_18002BF60 @ 0x18002BF60 (sub_18002BF60.c)
 */

BOOL __stdcall SetEvent(HANDLE hEvent)
{
  int v1; // eax

  v1 = NtSetEvent(hEvent, 0LL);
  if ( v1 >= 0 )
    return 1;
  sub_18002BF60(v1);
  return 0;
}

/*
 * XREFs of ReleaseMutex @ 0x18003BEC0
 * Callers:
 *     sub_18003BE90 @ 0x18003BE90 (sub_18003BE90.c)
 *     sub_18003E9C4 @ 0x18003E9C4 (sub_18003E9C4.c)
 *     OutputDebugStringA @ 0x180060170 (OutputDebugStringA.c)
 * Callees:
 *     sub_18002BF60 @ 0x18002BF60 (sub_18002BF60.c)
 */

BOOL __stdcall ReleaseMutex(HANDLE hMutex)
{
  int v1; // eax

  v1 = NtReleaseMutant(hMutex, 0LL);
  if ( v1 >= 0 )
    return 1;
  sub_18002BF60(v1);
  return 0;
}

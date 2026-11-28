/*
 * XREFs of PulseEvent @ 0x180079B20
 * Callers:
 *     <none>
 * Callees:
 *     sub_18002BF60 @ 0x18002BF60 (sub_18002BF60.c)
 */

BOOL __stdcall PulseEvent(HANDLE hEvent)
{
  int v1; // eax

  v1 = NtPulseEvent(hEvent, 0LL);
  if ( v1 >= 0 )
    return 1;
  sub_18002BF60(v1);
  return 0;
}

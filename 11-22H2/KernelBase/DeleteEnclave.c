/*
 * XREFs of DeleteEnclave @ 0x180178B80
 * Callers:
 *     <none>
 * Callees:
 *     sub_18002BF60 @ 0x18002BF60 (sub_18002BF60.c)
 */

BOOL __stdcall DeleteEnclave(LPVOID lpAddress)
{
  int v1; // eax

  v1 = LdrDeleteEnclave(lpAddress);
  if ( v1 >= 0 )
    return 1;
  sub_18002BF60(v1);
  return 0;
}

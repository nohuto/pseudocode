/*
 * XREFs of sub_1800879A4 @ 0x1800879A4
 * Callers:
 *     sub_1800B8C20 @ 0x1800B8C20 (sub_1800B8C20.c)
 *     sub_1800B8E24 @ 0x1800B8E24 (sub_1800B8E24.c)
 *     sub_1800EC6D4 @ 0x1800EC6D4 (sub_1800EC6D4.c)
 * Callees:
 *     <none>
 */

char __fastcall sub_1800879A4(_DWORD *a1)
{
  char result; // al

  result = 0;
  if ( !*a1 && !a1[1] && !a1[2] && !a1[3] )
    return 1;
  return result;
}

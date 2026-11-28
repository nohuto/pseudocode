/*
 * XREFs of sub_180138950 @ 0x180138950
 * Callers:
 *     <none>
 * Callees:
 *     sub_180138CF0 @ 0x180138CF0 (sub_180138CF0.c)
 */

void *sub_180138950()
{
  if ( !byte_180384F42 )
  {
    sub_180138CF0((LPCWSTR)sub_18008CC30);
    byte_180384F42 = 1;
  }
  return &unk_180384F50;
}

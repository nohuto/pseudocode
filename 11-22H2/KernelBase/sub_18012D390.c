/*
 * XREFs of sub_18012D390 @ 0x18012D390
 * Callers:
 *     sub_180050104 @ 0x180050104 (sub_180050104.c)
 *     sub_18012EAE4 @ 0x18012EAE4 (sub_18012EAE4.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18012D390(unsigned __int16 *a1)
{
  unsigned int v1; // r8d
  int v2; // r9d
  int v3; // eax

  v1 = 0;
  v2 = 26;
  do
  {
    v3 = *a1++;
    v1 = ((v3 + v1) >> 16) + (unsigned __int16)(v3 + v1);
    --v2;
  }
  while ( v2 );
  return (unsigned __int16)(v1 + HIWORD(v1));
}

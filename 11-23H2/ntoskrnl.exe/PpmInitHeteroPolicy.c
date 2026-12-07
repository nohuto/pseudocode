/*
 * XREFs of PpmInitHeteroPolicy
 * Callers:
 *     PoInitSystem
 * Callees:
 *     <none>
 */

__int64 PpmInitHeteroPolicy()
{
  char *v0; // rdx
  __int64 v1; // r9
  unsigned int v2; // r8d
  char v3; // cl
  char v4; // cl
  char v5; // cl
  __int64 result; // rax

  PpmHeteroMinRelativePerformance = 0x10000;
  v0 = (char *)&unk_140C39801;
  v1 = 2LL;
  do
  {
    v2 = 0;
    do
    {
      v3 = v2 != 0 ? 80 : 90;
      *(v0 - 440) = v3;
      *v0 = v3;
      v4 = -(v2++ != 0);
      v5 = (v4 & 0x14) + 30;
      *(v0 - 568) = v5;
      *(v0 - 128) = v5;
      ++v0;
    }
    while ( v2 < 0x40 );
    --v1;
  }
  while ( v1 );
  word_140C396DA = -1;
  result = 5LL;
  word_140C39892 = -1;
  dword_140C396D4 = 5;
  dword_140C3988C = 5;
  dword_140C396D0 = 5;
  dword_140C39888 = 5;
  byte_140C395C7 = 3;
  byte_140C3977F = 3;
  word_140C396C9 = 12850;
  word_140C39881 = 12850;
  return result;
}

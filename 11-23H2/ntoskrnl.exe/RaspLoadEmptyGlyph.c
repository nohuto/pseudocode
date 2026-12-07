/*
 * XREFs of RaspLoadEmptyGlyph
 * Callers:
 *     RaspLoadGlyphData
 * Callees:
 *     memset
 *     RaspAllocateMemory
 */

__int64 __fastcall RaspLoadEmptyGlyph(_QWORD *a1, __int64 *a2)
{
  char *Memory; // rax
  char *v4; // rbx

  Memory = (char *)RaspAllocateMemory(0x52uLL, a2);
  v4 = Memory;
  if ( !Memory )
  {
    return 3221225626LL;
  }
  memset(Memory, 0, 0x52uLL);
  *a1 = v4;
  *(_QWORD *)(v4 + 50) = v4 + 66;
  *(_QWORD *)(v4 + 58) = v4 + 74;
  return 0LL;
}

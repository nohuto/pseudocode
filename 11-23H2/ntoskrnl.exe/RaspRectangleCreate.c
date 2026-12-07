/*
 * XREFs of RaspRectangleCreate
 * Callers:
 *     BgpRasPrintGlyph
 *     RaspScanConvert
 * Callees:
 *     BgpGxInitializeRectangle
 *     RaspAllocateMemory
 */

__int64 __fastcall RaspRectangleCreate(int *a1, int a2, _QWORD *a3, __int64 *a4)
{
  unsigned int v7; // ebx
  __int64 Memory; // r8
  __int64 result; // rax
  __int64 v10; // r8

  v7 = ((unsigned int)(a2 * *a1 * a1[1] + 7) >> 3) + 72;
  Memory = RaspAllocateMemory(v7, a4);
  if ( !Memory )
  {
    return 3221225495LL;
  }
  result = BgpGxInitializeRectangle(a1, a2, Memory, v7);
  *a3 = v10;
  return result;
}

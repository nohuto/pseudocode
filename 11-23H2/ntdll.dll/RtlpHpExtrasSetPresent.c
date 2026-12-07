/*
 * XREFs of RtlpHpExtrasSetPresent
 * Callers:
 *     RtlpHpExtrasAppend
 *     RtlpHpReallocMove
 *     RtlpHpSegReAlloc
 * Callees:
 *     RtlCSparseBitmapBitmaskRead
 *     RtlpHpLargeAllocSetExtraPresent
 *     RtlpHpSegSetExtraPresent
 */

void __fastcall RtlpHpExtrasSetPresent(__int64 a1, unsigned __int64 a2, char a3)
{
  int v3; // ebx
  __int64 v7; // rax

  v3 = 0;
  if ( (_WORD)a2
    || (v7 = RtlCSparseBitmapBitmaskRead((__int64)&BaseAddress, 2 * ((a2 - qword_180188A88) >> 20))) != 0
    && (v3 = v7 - 1, (_DWORD)v7 != 3) )
  {
    RtlpHpSegSetExtraPresent(a1 + 192LL * v3 + 320, a2);
  }
  else
  {
    RtlpHpLargeAllocSetExtraPresent(a1, a2, a3);
  }
}

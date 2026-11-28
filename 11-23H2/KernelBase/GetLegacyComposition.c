/*
 * XREFs of GetLegacyComposition @ 0x1800ABC78
 * Callers:
 *     WideCharToMultiByte @ 0x18003A7E0 (WideCharToMultiByte.c)
 * Callees:
 *     SetLastError_0 @ 0x180032D80 (SetLastError_0.c)
 */

__int64 __fastcall GetLegacyComposition(unsigned __int16 *a1, int a2, unsigned __int16 **a3)
{
  int v4; // ebx
  unsigned __int16 *Heap; // rax
  unsigned __int16 *v7; // r9
  unsigned __int16 v8; // si
  int v9; // r8d
  unsigned __int16 v10; // r11
  int v11; // r10d
  int v12; // eax
  bool v13; // cf
  unsigned __int16 *v14; // rcx
  unsigned __int16 v15; // ax
  unsigned __int16 *v16; // rdx
  __int64 v17; // r8

  v4 = a2;
  Heap = (unsigned __int16 *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 2LL * a2);
  *a3 = Heap;
  v7 = Heap;
  if ( Heap )
  {
    if ( v4 > 1 )
    {
      do
      {
        v8 = a1[1];
        v9 = 0;
        v10 = *a1;
        v11 = 701;
        while ( 1 )
        {
          v12 = (v11 + v9) / 2;
          v13 = v10 < LegacyCompositionTable[3 * v12 + 1];
          if ( v10 == LegacyCompositionTable[3 * v12 + 1] )
          {
            v13 = v8 < LegacyCompositionTable[3 * v12 + 2];
            if ( v8 == LegacyCompositionTable[3 * v12 + 2] )
              break;
          }
          if ( v13 )
            v11 = v12 - 1;
          else
            v9 = v12 + 1;
          if ( v9 > v11 )
          {
            v14 = v7 + 1;
            v15 = 0;
            v16 = v7 + 1;
LABEL_9:
            --v4;
            v17 = 2LL;
            goto LABEL_10;
          }
        }
        v15 = LegacyCompositionTable[3 * v12];
        v14 = v7 + 1;
        v16 = v7 + 1;
        if ( !v15 )
          goto LABEL_9;
        v4 -= 2;
        v17 = 4LL;
LABEL_10:
        a1 = (unsigned __int16 *)((char *)a1 + v17);
        if ( v15 )
          v10 = v15;
        *v7 = v10;
        v7 = v14;
      }
      while ( v4 > 1 );
      v7 = v16;
    }
    if ( v4 > 0 )
      *v7++ = *a1;
    return (unsigned int)(v7 - *a3);
  }
  else
  {
    SetLastError_0(0xEu);
    return 0xFFFFFFFFLL;
  }
}

/*
 * XREFs of BaseRegQueryAndMergeValues @ 0x180194AD0
 * Callers:
 *     BaseRegQueryMultipleClassKeyValues @ 0x180194CF0 (BaseRegQueryMultipleClassKeyValues.c)
 * Callees:
 *     Wow64NtQueryValueKey @ 0x1800B7C30 (Wow64NtQueryValueKey.c)
 *     memcpy_0 @ 0x180199DC7 (memcpy_0.c)
 */

__int64 __fastcall BaseRegQueryAndMergeValues(
        void *a1,
        void *a2,
        __int64 a3,
        unsigned int a4,
        __int64 a5,
        unsigned int *a6,
        unsigned int *a7)
{
  __int64 v7; // rbx
  unsigned int v8; // esi
  unsigned int v9; // r14d
  int v10; // r12d
  ULONG v11; // r15d
  _DWORD *Heap; // rdi
  __int64 i; // rbp
  int v15; // eax
  int v16; // ebx
  int v17; // eax
  ULONG v18; // edx
  unsigned int v19; // ecx
  ULONG Size; // [rsp+30h] [rbp-58h] BYREF
  unsigned int Size_4; // [rsp+34h] [rbp-54h]

  v7 = a3;
  v8 = 0;
  v9 = 0;
  v10 = 0;
  v11 = *a6 + 16 * a4;
  Size_4 = *a6;
  Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, v11);
  if ( !Heap )
    return 3221225495LL;
  for ( i = 0LL; (unsigned int)i < a4; i = (unsigned int)(i + 1) )
  {
    Size = 0;
    v9 = (v9 + 3) & 0xFFFFFFFC;
    v8 = (v8 + 3) & 0xFFFFFFFC;
    v15 = Wow64NtQueryValueKey(a1, *(PUNICODE_STRING *)(v7 + 24 * i), KeyValuePartialInformation, Heap, v11, &Size);
    v16 = v15;
    if ( v15 < 0 )
    {
      if ( v15 == -2147483643 )
        goto LABEL_10;
      if ( v15 != -1073741772 )
        goto LABEL_20;
      v17 = Wow64NtQueryValueKey(a2, *(PUNICODE_STRING *)(a3 + 24 * i), KeyValuePartialInformation, Heap, v11, &Size);
      v16 = v17;
      if ( v17 < 0 )
      {
        if ( v17 != -2147483643 )
          goto LABEL_20;
LABEL_10:
        v18 = Size;
        goto LABEL_12;
      }
    }
    v18 = Heap[2];
    Size = v18;
LABEL_12:
    v19 = v9 + Heap[2];
    if ( v19 < v9 )
    {
      v16 = -1073741801;
      goto LABEL_20;
    }
    if ( v19 > Size_4 || v10 )
    {
      v7 = a3;
      v10 = 1;
    }
    else
    {
      v7 = a3;
      *(_DWORD *)(a3 + 24 * i + 8) = v18;
      *(_DWORD *)(a3 + 24 * i + 12) = v8;
      *(_DWORD *)(a3 + 24 * i + 16) = Heap[1];
      memcpy_0((void *)(a5 + v8), Heap + 3, v18);
      v9 += Heap[2];
      v18 = Size;
    }
    v8 += v18;
  }
  v16 = 0;
LABEL_20:
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
  if ( v16 >= 0 )
  {
    *a7 = v8;
    if ( v10 )
      return 2147483653LL;
    *a6 = v9;
  }
  return (unsigned int)v16;
}

/*
 * XREFs of RtlpUpcaseUnicodeStringPrivate
 * Callers:
 *     RtlIsNameInExpression
 *     RtlIsNameInUnUpcasedExpression
 * Callees:
 *     NLS_UPCASE
 *     RtlAllocateHeap
 *     RtlFreeHeap
 */

__int64 __fastcall RtlpUpcaseUnicodeStringPrivate(_UNICODE_STRING *a1, unsigned __int16 *a2)
{
  __int64 v4; // r14
  unsigned int v5; // eax
  wchar_t *Heap; // rax
  unsigned int v7; // r11d
  unsigned int v9; // ebx
  wchar_t v10; // ax
  __int64 v11; // r10
  int v12; // r11d

  v4 = qword_180184808;
  v5 = *a2;
  a1->MaximumLength = v5;
  Heap = (wchar_t *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, v5);
  a1->Buffer = Heap;
  v7 = 0;
  if ( !Heap )
  {
    return 3221225495LL;
  }
  v9 = *a2 >> 1;
  while ( v7 < v9 )
  {
    v10 = NLS_UPCASE(v4, *(unsigned __int16 *)(*((_QWORD *)a2 + 1) + 2LL * v7));
    a1->Buffer[v11] = v10;
    v7 = v12 + 1;
  }
  a1->Length = *a2;
  return 0LL;
}

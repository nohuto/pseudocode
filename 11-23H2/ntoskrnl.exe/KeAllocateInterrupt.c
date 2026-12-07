/*
 * XREFs of KeAllocateInterrupt
 * Callers:
 *     IopConnectInterrupt
 * Callees:
 *     MmAllocateIndependentPages
 *     RtlpInterlockedPopEntrySList
 *     RtlpInterlockedPushEntrySList
 */

__int64 __fastcall KeAllocateInterrupt(_SLIST_HEADER *a1)
{
  _SLIST_HEADER *v1; // rbp
  int v3; // ebx
  __int64 result; // rax
  int v5; // r14d
  _SLIST_ENTRY *v6; // rbx
  __int64 v7; // rsi

  v1 = a1 + 816;
  v3 = *(unsigned __int16 *)(a1[12].Alignment + 138);
  result = (__int64)RtlpInterlockedPopEntrySList(a1 + 816);
  if ( result )
  {
LABEL_2:
    *(_QWORD *)(result + 288) = a1;
  }
  else
  {
    v5 = v3;
    while ( 1 )
    {
      result = MmAllocateIndependentPages(0x1000uLL, v5);
      v6 = (_SLIST_ENTRY *)result;
      if ( !result )
      {
        break;
      }
      v7 = 12LL;
      do
      {
        RtlpInterlockedPushEntrySList(v1, v6);
        v6 += 20;
        --v7;
      }
      while ( v7 );
      result = (__int64)RtlpInterlockedPopEntrySList(v1);
      if ( result )
      {
        goto LABEL_2;
      }
    }
  }
  return result;
}

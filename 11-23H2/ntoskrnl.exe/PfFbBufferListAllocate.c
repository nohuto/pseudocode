/*
 * XREFs of PfFbBufferListAllocate
 * Callers:
 *     PfTStart
 * Callees:
 *     ExAllocatePool2
 *     PfFbBufferListInsertInFree
 *     RtlpInterlockedPushEntrySList
 */

__int64 __fastcall PfFbBufferListAllocate(_SLIST_ENTRY *RunRef, signed int a2, unsigned int a3)
{
  __int64 v3; // rbx
  __int64 v6; // rbp
  _SLIST_ENTRY *Pool2; // rax
  _SLIST_ENTRY *v8; // rsi
  char *v9; // r15
  _SLIST_ENTRY *v10; // rbx
  __int64 result; // rax

  v3 = a2;
  if ( a2 + _InterlockedExchangeAdd((volatile signed __int32 *)&RunRef[7], a2) > *((_DWORD *)&RunRef[5].Next + 2) )
  {
    result = 3221225773LL;
LABEL_9:
    _InterlockedExchangeAdd((volatile signed __int32 *)&RunRef[7], -(int)v3);
    return result;
  }
  v6 = ((a2 - 32) / a3) & 0xFFFFFFF0;
  Pool2 = (_SLIST_ENTRY *)ExAllocatePool2(*((POOL_FLAGS *)&RunRef[4].Next + 1), a2, HIDWORD(RunRef[4].Next));
  v8 = Pool2;
  if ( !Pool2 )
  {
    result = 3221225626LL;
    goto LABEL_9;
  }
  Pool2->Next = 0LL;
  *((_QWORD *)&Pool2->Next + 1) = 0LL;
  *((_DWORD *)&Pool2[1].Next + 3) = 0;
  LODWORD(Pool2[1].Next) = a3;
  v9 = (char *)Pool2 + v3;
  *((_DWORD *)&Pool2[1].Next + 2) = v3;
  v10 = Pool2 + 2;
  HIDWORD(Pool2[1].Next) = v6;
  while ( (char *)v10 + v6 <= v9 )
  {
    PfFbBufferListInsertInFree(RunRef, v10, v6, 0, 0);
    v10 = (_SLIST_ENTRY *)((char *)v10 + (unsigned int)v6);
  }
  RtlpInterlockedPushEntrySList((PSLIST_HEADER)&RunRef[3], v8);
  return 0LL;
}

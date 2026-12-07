/*
 * XREFs of RtlpWakeConditionVariable
 * Callers:
 *     RtlpOptimizeConditionVariableWaitList
 *     RtlpWakeSingle
 *     RtlWakeConditionVariable
 * Callees:
 *     RtlpQueueWaitBlockToSRWLock
 *     ZwAlertThreadByThreadId
 */

char __fastcall RtlpWakeConditionVariable(volatile __int64 *a1, signed __int64 a2, int a3)
{
  __int64 *v3; // rbx
  char v5; // al
  signed __int64 v7; // r9
  unsigned int v8; // edi
  signed __int64 v9; // r10
  _QWORD *v10; // r10
  _QWORD *v11; // rsi
  unsigned __int64 v12; // rax
  unsigned int v13; // r8d
  __int64 *v14; // rcx
  __int64 *v15; // rax
  __int64 v16; // rbx
  __int64 v17; // rdi
  unsigned __int64 *v18; // rdx
  _QWORD *v19; // rax
  __int64 v21; // [rsp+48h] [rbp+10h] BYREF

  v3 = &v21;
  v21 = 0LL;
  v5 = a2;
  v7 = a2;
  v8 = 0;
  v9 = a2;
  while ( 1 )
  {
    v10 = (_QWORD *)(v9 & 0xFFFFFFFFFFFFFFF0uLL);
    v11 = v10;
    if ( (v5 & 7) == 7 )
    {
      v12 = _InterlockedExchange64(a1, 0LL) & 0xFFFFFFFFFFFFFFF0uLL;
      *v3 = v12;
      goto LABEL_11;
    }
    v13 = a3 + (a2 & 7);
    while ( !v10[1] )
    {
      v19 = v10;
      v10 = (_QWORD *)*v10;
      v10[2] = v19;
    }
    v14 = (__int64 *)v10[1];
    if ( v13 > v8 )
    {
      do
      {
        v15 = (__int64 *)v14[2];
        if ( !v15 )
        {
          break;
        }
        *v3 = (__int64)v14;
        ++v8;
        *v14 = 0LL;
        v3 = v14;
        v11[1] = v15;
        v14 = v15;
        *v15 = 0LL;
      }
      while ( v13 > v8 );
      if ( v13 > v8 )
      {
        break;
      }
    }
    v12 = _InterlockedCompareExchange64(a1, v7 & 0xFFFFFFFFFFFFFFF0uLL, a2);
    v7 = v12;
    if ( a2 == v12 )
    {
      goto LABEL_11;
    }
LABEL_19:
    a2 = v7;
    v9 = v7;
    v5 = v7;
  }
  v12 = _InterlockedCompareExchange64(a1, 0LL, a2);
  v7 = v12;
  if ( a2 != v12 )
  {
    goto LABEL_19;
  }
  *v3 = (__int64)v14;
  *v14 = 0LL;
LABEL_11:
  v16 = v21;
  if ( v21 )
  {
    do
    {
      v17 = *(_QWORD *)v16;
      if ( !_interlockedbittestandreset((volatile signed __int32 *)(v16 + 36), 1u) )
      {
        v18 = *(unsigned __int64 **)(v21 + 40);
        if ( !v18 || (LOBYTE(v12) = RtlpQueueWaitBlockToSRWLock(v21, v18), !(_BYTE)v12) )
        {
          _InterlockedOr((volatile signed __int32 *)(v16 + 36), 4u);
          LOBYTE(v12) = ZwAlertThreadByThreadId(*(HANDLE *)(v21 + 24));
        }
      }
      v16 = v17;
      v21 = v17;
    }
    while ( v17 );
  }
  return v12;
}

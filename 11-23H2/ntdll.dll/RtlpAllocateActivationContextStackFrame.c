/*
 * XREFs of RtlpAllocateActivationContextStackFrame
 * Callers:
 *     RtlActivateActivationContextEx
 * Callees:
 *     __security_check_cookie
 *     RtlAllocateHeap
 *     RtlRaiseException
 */

__int64 __fastcall RtlpAllocateActivationContextStackFrame(__int64 a1, _ACTIVATION_CONTEXT_STACK *a2, __int64 *a3)
{
  unsigned int v3; // ebx
  _LIST_ENTRY *p_FrameListCache; // rdi
  _LIST_ENTRY *Flink; // rsi
  __int64 v7; // r15
  _LIST_ENTRY **p_Blink; // rbp
  int v9; // edx
  unsigned int v10; // ecx
  _BYTE *v11; // rax
  __int64 v12; // rdx
  _DWORD *Heap; // rax
  _DWORD *v15; // rcx
  _LIST_ENTRY *v16; // rax
  _LIST_ENTRY *v17; // rcx
  EXCEPTION_RECORD ExceptionRecord; // [rsp+20h] [rbp-D8h] BYREF

  v3 = 0;
  if ( a3 && (*a3 = 0LL, a2) )
  {
    p_FrameListCache = &a2->FrameListCache;
    Flink = a2->FrameListCache.Flink;
    v7 = 32LL;
    while ( Flink != p_FrameListCache )
    {
      p_Blink = &Flink[-1].Blink;
      if ( LODWORD(Flink[-1].Blink) != 1953721414 )
      {
        *(__m128i *)ExceptionRecord.ExceptionInformation = _mm_load_si128((const __m128i *)&_xmm);
        ExceptionRecord.ExceptionRecord = 0LL;
        ExceptionRecord.NumberParameters = 4;
        ExceptionRecord.ExceptionInformation[2] = (unsigned __int64)p_FrameListCache;
        ExceptionRecord.ExceptionInformation[3] = (unsigned __int64)&Flink[-1].Blink;
        ExceptionRecord.ExceptionCode = -1072365547;
        ExceptionRecord.ExceptionFlags = 1;
        RtlRaiseException(&ExceptionRecord);
      }
      v9 = *((_DWORD *)p_Blink + 1);
      if ( v9 != 32 )
      {
        v10 = 0;
        v11 = p_Blink + 6;
        while ( (*v11 & 4) == 0 )
        {
          ++v10;
          v11 += 96;
          if ( v10 >= 0x20 )
          {
            goto LABEL_20;
          }
        }
        *((_DWORD *)p_Blink + 1) = v9 + 1;
        *((_DWORD *)p_Blink + 7) = ~(v9 + 1);
        v12 = (__int64)&p_Blink[12 * v10 + 4];
        if ( v12 )
        {
          goto LABEL_11;
        }
      }
LABEL_20:
      Flink = Flink->Flink;
    }
    Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 0xC20uLL);
    if ( Heap )
    {
      *Heap = 1953721414;
      v15 = Heap + 10;
      Heap[6] = 0;
      do
      {
        *((_QWORD *)v15 - 1) = 0LL;
        *(_QWORD *)v15 = 0LL;
        v15[2] = 12;
        *((_QWORD *)v15 + 2) = 0LL;
        v15 += 24;
        --v7;
      }
      while ( v7 );
      Heap[1] = 1;
      v12 = (__int64)(Heap + 8);
      Heap[7] = -2;
      v16 = (_LIST_ENTRY *)(Heap + 2);
      v17 = p_FrameListCache->Flink;
      if ( p_FrameListCache->Flink->Blink != p_FrameListCache )
      {
        __fastfail(3u);
      }
      v16->Flink = v17;
      v16->Blink = p_FrameListCache;
      v17->Blink = v16;
      p_FrameListCache->Flink = v16;
LABEL_11:
      *(_DWORD *)(v12 + 16) = 8;
      *a3 = v12;
      return v3;
    }
    return (unsigned int)-1073741801;
  }
  else
  {
    return (unsigned int)-1073741811;
  }
}

/*
 * XREFs of RtlpHpMetadataAlloc
 * Callers:
 *     RtlpHpCustomVaCallbacksRegistrarRegister
 *     RtlpHpHeapAllocate
 *     RtlpHpLargeAlloc
 *     RtlpHpPerHeapStackTraceInitialize
 *     RtlpHpStackDbAllocRoutine
 *     RtlpHpStackTraceAddStack
 *     RtlpHpStackTraceAllocAdd
 *     RtlpHpStackTraceEtwCallback
 *     RtlpHpTagContextAllocateTag
 *     RtlpHpTagRunOnceInit
 * Callees:
 *     RtlpHpAllocateHeap
 *     RtlpHpMetadataHeapCtxGet
 *     RtlpHpMetadataHeapStart
 *     RtlpHpSegAlloc
 */

_OWORD *__fastcall RtlpHpMetadataAlloc(unsigned __int64 a1, unsigned __int64 a2, int a3, __int128 *a4)
{
  __int64 v4; // xmm0_8
  char *v8; // rax
  char v9; // r8
  __int64 v10; // rbx
  char *v11; // r14
  __int128 v14; // [rsp+30h] [rbp-18h] BYREF

  v14 = *a4;
  v4 = v14;
  v8 = RtlpHpMetadataHeapCtxGet(&v14);
  *(_QWORD *)&v14 = v4;
  v9 = BYTE1(v4);
  v10 = 0LL;
  v11 = v8;
  BYTE3(v14) = 0;
  *((_QWORD *)&v14 + 1) = 0LL;
  if ( BYTE1(v4) >= 3u )
  {
    v9 = 3;
  }
  BYTE1(v14) = v9;
  if ( RtlpHpMetadataHeapStart((_RTL_RUN_ONCE *)v8, &v14) >= 0 )
  {
    if ( a3 )
    {
      return RtlpHpSegAlloc(
               *(_QWORD *)v11 + 320LL + (*(unsigned int *)(*(_QWORD *)v11 + 336LL) < a1 ? 0xC0 : 0),
               a1,
               a1,
               a2,
               a2 < a1 ? 83886080 : 0x1000000);
    }
    else
    {
      return (_OWORD *)RtlpHpAllocateHeap(*(_DWORD **)v11, a1, 0x1000000, 0);
    }
  }
  return (_OWORD *)v10;
}

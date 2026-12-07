/*
 * XREFs of RtlpHpAllocateHeap
 * Callers:
 *     RtlpHpMetadataAlloc
 * Callees:
 *     RtlGetCurrentServiceSessionId
 *     RtlpCallInterceptRoutine
 *     RtlpHpAllocateHeapInternal
 *     RtlpHpCalculateAllocSize
 *     RtlpHpCheckAllocationSizeLimit
 *     RtlpHpExtrasAppend
 *     RtlpHpFreeHeap
 *     RtlpLogHeapAllocateEvent
 */

unsigned __int64 __fastcall RtlpHpAllocateHeap(_DWORD *BaseAddress, unsigned __int64 a2, int a3, __int16 a4)
{
  unsigned int v6; // ebx
  unsigned __int64 v8; // rax
  int v9; // ebp
  int v10; // esi
  unsigned __int64 v11; // r14
  unsigned __int64 HeapInternal; // rax
  __int64 v13; // r9
  unsigned __int64 v14; // rbx
  _BYTE *v15; // rcx
  unsigned __int64 v17; // rax
  unsigned __int64 v18; // [rsp+80h] [rbp+8h] BYREF
  __int64 v19; // [rsp+90h] [rbp+18h] BYREF

  v6 = (BaseAddress[5] | a3) & 0x93000F0B;
  if ( !(unsigned int)RtlpHpCheckAllocationSizeLimit(a2, (__int64)BaseAddress, (__int64)(BaseAddress + 8)) )
  {
    goto LABEL_14;
  }
  v8 = 0LL;
  v9 = 0;
  v18 = 0LL;
  if ( (v6 & 0x1000000) == 0 )
  {
    v9 = BaseAddress[6];
    if ( v9 )
    {
      v6 |= 8u;
      if ( (int)RtlpCallInterceptRoutine(v9, BaseAddress, 0LL, 1, (__int64)&v18) >= 0 )
      {
        v8 = v18;
        goto LABEL_3;
      }
LABEL_14:
      v11 = 0LL;
LABEL_13:
      LODWORD(v19) = 0;
      goto LABEL_21;
    }
  }
LABEL_3:
  v10 = v6 | 8;
  if ( !a4 )
  {
    v10 = v6;
  }
  v11 = RtlpHpCalculateAllocSize(v8 + a2, v10);
  if ( v11 < a2 || a2 > 0x7FFFFFFFFFFFFFFFLL )
  {
    goto LABEL_13;
  }
  HeapInternal = RtlpHpAllocateHeapInternal(BaseAddress, a2, v11, v10 & 0x13000003, (int *)&v19);
  v14 = HeapInternal;
  if ( !HeapInternal )
  {
    goto LABEL_9;
  }
  if ( (v10 & 0x30000F08) == 0 )
  {
    goto LABEL_9;
  }
  v17 = RtlpHpExtrasAppend((__int64)BaseAddress, HeapInternal, a2, v13, v18, v10, a4);
  if ( !v9 )
  {
    goto LABEL_9;
  }
  *(_BYTE *)(v17 + 2) ^= (*(_BYTE *)(v17 + 2) ^ v9) & 0xF;
  if ( (int)RtlpCallInterceptRoutine(v9, BaseAddress, v14, 2, v17 + 16) >= 0 )
  {
    goto LABEL_9;
  }
  RtlpHpFreeHeap(BaseAddress, v14, v10, 0LL, 0LL);
LABEL_21:
  v14 = 0LL;
LABEL_9:
  if ( RtlGetCurrentServiceSessionId() )
  {
    v15 = (char *)NtCurrentPeb()->SharedData + 550;
  }
  else
  {
    v15 = (_BYTE *)(&SharedUserData + 896);
  }
  if ( *v15 && (NtCurrentPeb()->TracingFlags & 1) != 0 )
  {
    RtlpLogHeapAllocateEvent((__int64)BaseAddress, v14, v11, v19);
  }
  return v14;
}

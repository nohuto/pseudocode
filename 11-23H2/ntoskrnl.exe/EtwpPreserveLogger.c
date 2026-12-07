/*
 * XREFs of EtwpPreserveLogger
 * Callers:
 *     EtwpKsrCallback
 *     EtwpSetSoftRestartInformation
 * Callees:
 *     EtwpAddLogHeader
 *     EtwpAllocateTraceBuffer
 *     EtwpBuildMdlForTraceBuffer
 *     EtwpFreeTraceBuffer
 *     EtwpInitializeBufferHeader
 *     EtwpPreserveMdlList
 *     EtwpResetBufferHeader
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memmove
 */

__int64 __fastcall EtwpPreserveLogger(__int64 a1)
{
  __int64 v1; // rbp
  __int64 v4; // r14
  _QWORD *v5; // r15
  __m128i v6; // xmm7
  unsigned __int16 v7; // ax
  unsigned int v8; // edi
  _DWORD *Pool2; // rsi
  int v10; // edi
  _DWORD *TraceBuffer; // rax
  __int64 v12; // r13
  __int128 v13; // xmm6
  __int64 *v14; // r14
  PVOID *v15; // rcx
  unsigned int v16; // [rsp+90h] [rbp+8h]
  PVOID P; // [rsp+98h] [rbp+10h] BYREF
  PVOID *v18; // [rsp+A0h] [rbp+18h]

  v1 = *(_QWORD *)(a1 + 1088);
  P = 0LL;
  if ( *(_BYTE *)(v1 + 33) )
  {
    return 0LL;
  }
  v4 = *(unsigned int *)(a1 + 4);
  v5 = 0LL;
  v6 = *(__m128i *)(v1 + 16);
  if ( ((v4 * (unsigned int)(*(_DWORD *)(a1 + 232) + 1)) & 0xFFFFFFFFFFFFF000uLL) > 0xFFFFFFFF000LL )
  {
    return 3221225659LL;
  }
  v7 = _mm_cvtsi128_si32(v6);
  v8 = v7 + 2;
  v16 = v7 + 18;
  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, v16, 'KwtE');
  if ( Pool2 )
  {
    Pool2[2] = *(_DWORD *)(a1 + 4);
    Pool2[3] = 16;
    memmove(Pool2 + 4, (const void *)_mm_srli_si128(v6, 8).m128i_i64[0], v8);
    TraceBuffer = EtwpAllocateTraceBuffer(a1, v4);
    v12 = (__int64)TraceBuffer;
    if ( !TraceBuffer )
    {
      v10 = -1073741801;
LABEL_22:
      ExFreePoolWithTag(Pool2, 0);
      return (unsigned int)v10;
    }
    EtwpInitializeBufferHeader((__int16 *)a1, TraceBuffer);
    EtwpResetBufferHeader(v12, 4);
    v13 = *(_OWORD *)(a1 + 152);
    *(__m128i *)(a1 + 152) = v6;
    EtwpAddLogHeader(a1, v12);
    *(_DWORD *)(v12 + 8) = *(_DWORD *)(v12 + 48);
    *(_OWORD *)(a1 + 152) = v13;
    v10 = EtwpBuildMdlForTraceBuffer(a1, (char *)v12, (struct _MDL **)&P);
    if ( v10 >= 0 )
    {
      ++Pool2[1];
      v14 = *(__int64 **)(a1 + 80);
      v5 = P;
      if ( v14 == (__int64 *)(a1 + 80) || !v14 )
      {
LABEL_17:
        v10 = EtwpPreserveMdlList(v5, (__int64)Pool2, v16, v1);
        if ( v10 >= 0 )
        {
          *(_QWORD *)(v1 + 8) = v12;
          *(_BYTE *)(v1 + 33) = 1;
          goto LABEL_20;
        }
      }
      else
      {
        v18 = (PVOID *)P;
        while ( 1 )
        {
          v10 = EtwpBuildMdlForTraceBuffer(a1, (char *)v14[2], (struct _MDL **)&P);
          if ( v10 < 0 )
          {
            break;
          }
          v15 = v18;
          v18 = (PVOID *)P;
          *v15 = P;
          ++Pool2[1];
          v14 = (__int64 *)*v14;
          if ( v14 == (__int64 *)(a1 + 80) )
          {
            v14 = 0LL;
          }
          if ( !v14 )
          {
            goto LABEL_17;
          }
        }
      }
    }
    EtwpFreeTraceBuffer(a1, (char *)v12);
LABEL_20:
    if ( v5 )
    {
      ExFreePoolWithTag(v5, 0);
    }
    goto LABEL_22;
  }
  return (unsigned int)-1073741670;
}

/*
 * XREFs of EtwpFreeTraceBufferPool
 * Callers:
 *     EtwpFreeLoggerContext
 *     EtwpStartLogger
 * Callees:
 *     EtwpDequeueBuffer
 *     EtwpFreePlaceholderList
 *     EtwpFreeTraceBuffer
 *     EtwpQueryUsedProcessorCount
 *     ExFreePoolWithTag
 *     Feature_150895928__private_IsEnabledDeviceUsage
 *     KeGetPrcb
 */

__int64 __fastcall EtwpFreeTraceBufferPool(unsigned int *a1)
{
  __int64 v1; // r12
  int v2; // esi
  char *v4; // rax
  char *v5; // rax
  unsigned int v6; // ebp
  unsigned int UsedProcessorCount; // r15d
  __int64 v8; // r14
  volatile __int64 *v9; // rcx
  __int64 v10; // rax
  __int64 v11; // rax
  unsigned __int64 v12; // rdx
  unsigned __int64 v13; // rbx
  _QWORD *v14; // rcx
  _QWORD **v15; // rbx
  _QWORD *v16; // rcx
  _QWORD *v17; // rax

  v1 = *a1;
  v2 = 0;
  if ( (a1[3] & 0x40000) == 0 )
  {
    while ( 1 )
    {
      v4 = (char *)EtwpDequeueBuffer((_SLIST_HEADER *)a1, (_QWORD *)a1 + 6);
      if ( !v4 )
      {
        break;
      }
      _InterlockedDecrement((volatile signed __int32 *)a1 + 58);
      ++v2;
      _InterlockedDecrement((volatile signed __int32 *)a1 + 57);
      EtwpFreeTraceBuffer((__int64)a1, v4);
    }
    while ( 1 )
    {
      v5 = (char *)EtwpDequeueBuffer((_SLIST_HEADER *)a1, (_QWORD *)a1 + 8);
      if ( !v5 )
      {
        break;
      }
      _InterlockedDecrement((volatile signed __int32 *)a1 + 58);
      ++v2;
      _InterlockedDecrement((volatile signed __int32 *)a1 + 57);
      EtwpFreeTraceBuffer((__int64)a1, v5);
    }
    v6 = 0;
    UsedProcessorCount = EtwpQueryUsedProcessorCount((__int64)a1);
    if ( UsedProcessorCount )
    {
      v8 = 0LL;
      do
      {
        if ( (a1[3] & 0x10000000) != 0 )
        {
          v9 = (volatile __int64 *)(a1 + 32);
        }
        else
        {
          v10 = *((_QWORD *)a1 + 137);
          if ( v10 == EtwpHostSiloState )
          {
            v9 = (volatile __int64 *)(*(_QWORD *)(*(_QWORD *)(KeGetPrcb(v6) + 34472) + 320LL) + 8 * v1);
          }
          else
          {
            v9 = (volatile __int64 *)(*(_QWORD *)(*(_QWORD *)(v10 + 4144) + v8) + 8 * v1);
          }
        }
        v11 = _InterlockedExchange64(v9, 0LL);
        v12 = v11 & 0xFFFFFFFFFFFFFFF0uLL;
        if ( (v11 & 0xFFFFFFFFFFFFFFF0uLL) != 0 )
        {
          _InterlockedExchangeAdd((volatile signed __int32 *)(v12 + 12), -(v11 & 0xF));
          do
          {
            v13 = *(_QWORD *)(v12 + 32);
            _InterlockedDecrement((volatile signed __int32 *)a1 + 58);
            ++v2;
            EtwpFreeTraceBuffer((__int64)a1, (char *)v12);
            v12 = v13;
          }
          while ( v13 );
        }
        ++v6;
        v8 += 64LL;
      }
      while ( v6 < UsedProcessorCount );
    }
    if ( *((_QWORD *)a1 + 144) && (a1[3] & 0x400) != 0 )
    {
      _InterlockedDecrement((volatile signed __int32 *)a1 + 58);
      ++v2;
      EtwpFreeTraceBuffer((__int64)a1, *((char **)a1 + 144));
    }
    if ( (unsigned int)Feature_150895928__private_IsEnabledDeviceUsage() )
    {
      EtwpFreePlaceholderList((__int64)a1);
    }
    else
    {
      while ( 1 )
      {
        v14 = (_QWORD *)*((_QWORD *)a1 + 148);
        if ( !v14 )
        {
          break;
        }
        *((_QWORD *)a1 + 148) = *v14;
        ExFreePoolWithTag(v14 - 4, 0);
      }
    }
    v15 = (_QWORD **)(a1 + 20);
    while ( 1 )
    {
      v16 = *v15;
      if ( *v15 == v15 )
      {
        break;
      }
      if ( (_QWORD **)v16[1] != v15 || (v17 = (_QWORD *)*v16, *(_QWORD **)(*v16 + 8LL) != v16) )
      {
        __fastfail(3u);
      }
      *v15 = v17;
      v17[1] = v15;
      ExFreePoolWithTag(v16, 0);
    }
    _InterlockedExchangeAdd(
      (volatile signed __int32 *)(*((_QWORD *)a1 + 137) + 4LL * (a1[75] & 1) + 4124),
      -(a1[1] * v2));
  }
  return 0LL;
}

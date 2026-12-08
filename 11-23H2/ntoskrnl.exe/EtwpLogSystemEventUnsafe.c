/*
 * XREFs of EtwpLogSystemEventUnsafe
 * Callers:
 *     EtwpLogRegistryEvent
 *     EtwpSetMark
 *     EtwpTraceThreadRundown
 *     NtTraceEvent
 * Callees:
 *     EtwEventEnabled
 *     EtwpCloseLogger
 *     EtwpCopyEventData
 *     EtwpGetReserveTraceBufferStatus
 *     EtwpInvokeEventCallback
 *     EtwpOpenLogger
 *     EtwpReleaseTraceBuffer
 *     EtwpReserveTraceBuffer
 *     EtwpSendTraceEvent
 *     EtwpStackTraceDispatcher
 *     EtwpTraceLastBranchRecord
 *     EtwpTraceLostSystemEvent
 *     EtwpTraceProcessorTrace
 *     EtwpUpdateEventsLostCount
 *     memset
 */

_QWORD *__fastcall EtwpLogSystemEventUnsafe(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        unsigned int a5,
        __int16 a6,
        unsigned int a7)
{
  unsigned int v9; // edi
  _QWORD *result; // rax
  __int64 v11; // rbx
  unsigned int v12; // esi
  _DWORD *v13; // rax
  __int64 v14; // rcx
  __int64 v15; // r9
  int v16; // edx
  char *v17; // r12
  int v18; // r15d
  unsigned int v19; // edx
  __int64 v20; // r8
  __int64 v21; // rdx
  int ReserveTraceBufferStatus; // esi
  char v23[4]; // [rsp+30h] [rbp-78h] BYREF
  unsigned int v24; // [rsp+34h] [rbp-74h]
  int v25; // [rsp+38h] [rbp-70h]
  _QWORD v26[3]; // [rsp+40h] [rbp-68h] BYREF
  __int128 v27; // [rsp+58h] [rbp-50h] BYREF
  __int64 v28; // [rsp+68h] [rbp-40h]

  v27 = 0LL;
  v28 = 0LL;
  v9 = 0;
  v23[0] = 0;
  v26[0] = 0LL;
  result = (_QWORD *)EtwpOpenLogger(a4, a1, 1, v23);
  v11 = (__int64)result;
  v26[2] = result;
  if ( result )
  {
    v12 = 0;
    v24 = 0;
    if ( a5 )
    {
      v13 = (_DWORD *)(a2 + 8);
      v14 = a5;
      do
      {
        v12 += *v13;
        v13 += 4;
        --v14;
      }
      while ( v14 );
      v24 = v12;
    }
    v15 = EtwpReserveTraceBuffer(v11, v12 + 32, (unsigned int)&v27, (unsigned int)v26, a7);
    if ( !v15 )
    {
      goto LABEL_37;
    }
    v16 = -1073676288;
    if ( (a7 & 0xC0000000) != 0x80000000 )
    {
      v16 = -1073610752;
    }
    *(_DWORD *)v15 = (unsigned __int8)a7 | v16;
    *(_QWORD *)(v15 + 16) = v26[0];
    *(_WORD *)(v15 + 4) = v12 + 32;
    *(_WORD *)(v15 + 6) = a6;
    *(_DWORD *)(v15 + 8) = *(_DWORD *)(a3 + 1232);
    *(_DWORD *)(v15 + 12) = *(_DWORD *)(a3 + 1224);
    *(_DWORD *)(v15 + 24) = *(_DWORD *)(a3 + 652);
    *(_DWORD *)(v15 + 28) = *(_DWORD *)(a3 + 732);
    v17 = (char *)(v15 + 32);
    v26[1] = v15 + 32;
    if ( v15 == -32 )
    {
LABEL_37:
      ReserveTraceBufferStatus = EtwpGetReserveTraceBufferStatus(v11, v12);
      if ( EtwEventEnabled(EtwpEventTracingProvRegHandle, &ETW_EVENT_LOST_SYSTEM_EVENT) )
      {
        EtwpTraceLostSystemEvent(a6, (unsigned __int16 *)(v11 + 136), a7, ReserveTraceBufferStatus);
      }
    }
    else
    {
      v18 = EtwpCopyEventData(v17, a2, a5, v12);
      v25 = v18;
      if ( v18 )
      {
        memset(v17, 0, v12);
        EtwpUpdateEventsLostCount(v11);
        if ( EtwEventEnabled(EtwpEventTracingProvRegHandle, &ETW_EVENT_LOST_SYSTEM_EVENT) )
        {
          EtwpTraceLostSystemEvent(a6, (unsigned __int16 *)(v11 + 136), a7, v18);
        }
      }
      if ( (*(_DWORD *)(v11 + 12) & 0x80000) != 0
        && (!(_BYTE)KdDebuggerNotPresent && !KdPitchDebugger || KdEventLoggingPresent) )
      {
        EtwpSendTraceEvent(v11, (__int64)&v27);
      }
      if ( *(_QWORD *)(v11 + 1312) )
      {
        EtwpInvokeEventCallback(v11, (__int64)&v27, 0LL);
      }
      EtwpReleaseTraceBuffer((signed __int64 *)&v27);
      if ( (*(_DWORD *)(v11 + 816) & 0x80u) != 0
        && ((*(char *)(((unsigned __int64)(a6 & 0x1FFF) >> 3) + *(_QWORD *)(v11 + 1000)) >> (a6 & 7)) & 1) != 0 )
      {
        EtwpStackTraceDispatcher(v11, v26, a3, a7);
      }
      if ( (*(_DWORD *)(v11 + 816) & 0x8000) != 0 )
      {
        v19 = 0;
        if ( *(_DWORD *)(*(_QWORD *)(v11 + 1024) + 8LL) )
        {
          while ( 1 )
          {
            v20 = *(_QWORD *)(v11 + 1024);
            if ( *(_WORD *)(v20 + 2LL * v19 + 12) == a6 )
            {
              break;
            }
            if ( ++v19 >= *(_DWORD *)(v20 + 8) )
            {
              goto LABEL_16;
            }
          }
          EtwpTraceLastBranchRecord((int *)v11, v26, (struct _KTHREAD *)a3, a7);
        }
      }
LABEL_16:
      if ( (*(_DWORD *)(v11 + 816) & 0x4000000) != 0 && *(_DWORD *)(*(_QWORD *)(v11 + 1032) + 24LL) )
      {
        while ( 1 )
        {
          v21 = *(_QWORD *)(v11 + 1032);
          if ( *(_WORD *)(v21 + 2LL * v9 + 28) == a6 )
          {
            break;
          }
          if ( ++v9 >= *(_DWORD *)(v21 + 24) )
          {
            return EtwpCloseLogger(a4, a1, v23[0]);
          }
        }
        EtwpTraceProcessorTrace(v11, v26, (struct _KTHREAD *)a3, a7);
      }
    }
    return EtwpCloseLogger(a4, a1, v23[0]);
  }
  return result;
}

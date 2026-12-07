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
        unsigned int a7,
        char a8)
{
  unsigned int v10; // edi
  _QWORD *result; // rax
  __int64 v12; // rbx
  unsigned int v13; // esi
  _DWORD *v14; // rax
  __int64 v15; // rcx
  __int64 v16; // r9
  int v17; // edx
  char *v18; // r12
  __int64 v19; // r9
  int v20; // r15d
  unsigned int v21; // edx
  __int64 v22; // r8
  __int64 v23; // rdx
  int ReserveTraceBufferStatus; // esi
  char v25[4]; // [rsp+30h] [rbp-78h] BYREF
  unsigned int v26; // [rsp+34h] [rbp-74h]
  int v27; // [rsp+38h] [rbp-70h]
  _QWORD v28[3]; // [rsp+40h] [rbp-68h] BYREF
  __int128 v29; // [rsp+58h] [rbp-50h] BYREF
  __int64 v30; // [rsp+68h] [rbp-40h]

  v29 = 0LL;
  v30 = 0LL;
  v10 = 0;
  v25[0] = 0;
  v28[0] = 0LL;
  result = (_QWORD *)EtwpOpenLogger(a4, a1, 1, v25);
  v12 = (__int64)result;
  v28[2] = result;
  if ( result )
  {
    v13 = 0;
    v26 = 0;
    if ( a5 )
    {
      v14 = (_DWORD *)(a2 + 8);
      v15 = a5;
      do
      {
        v13 += *v14;
        v14 += 4;
        --v15;
      }
      while ( v15 );
      v26 = v13;
    }
    v16 = EtwpReserveTraceBuffer(v12, v13 + 32, (unsigned int)&v29, (unsigned int)v28, a7);
    if ( !v16 )
    {
      goto LABEL_37;
    }
    v17 = -1073676288;
    if ( (a7 & 0xC0000000) != 0x80000000 )
    {
      v17 = -1073610752;
    }
    *(_DWORD *)v16 = (unsigned __int8)a7 | v17;
    *(_QWORD *)(v16 + 16) = v28[0];
    *(_WORD *)(v16 + 4) = v13 + 32;
    *(_WORD *)(v16 + 6) = a6;
    *(_DWORD *)(v16 + 8) = *(_DWORD *)(a3 + 1232);
    *(_DWORD *)(v16 + 12) = *(_DWORD *)(a3 + 1224);
    *(_DWORD *)(v16 + 24) = *(_DWORD *)(a3 + 652);
    *(_DWORD *)(v16 + 28) = *(_DWORD *)(a3 + 732);
    v18 = (char *)(v16 + 32);
    v28[1] = v16 + 32;
    if ( v16 == -32 )
    {
LABEL_37:
      ReserveTraceBufferStatus = EtwpGetReserveTraceBufferStatus(v12, v13);
      if ( EtwEventEnabled(EtwpEventTracingProvRegHandle, &ETW_EVENT_LOST_SYSTEM_EVENT) )
      {
        EtwpTraceLostSystemEvent(a6, (unsigned __int16 *)(v12 + 136), a7, ReserveTraceBufferStatus);
      }
    }
    else
    {
      v20 = EtwpCopyEventData(v18, a2, a5, v13);
      v27 = v20;
      if ( v20 )
      {
        memset(v18, 0, v13);
        EtwpUpdateEventsLostCount(v12);
        if ( EtwEventEnabled(EtwpEventTracingProvRegHandle, &ETW_EVENT_LOST_SYSTEM_EVENT) )
        {
          EtwpTraceLostSystemEvent(a6, (unsigned __int16 *)(v12 + 136), a7, v20);
        }
      }
      if ( (*(_DWORD *)(v12 + 12) & 0x80000) != 0
        && (!(_BYTE)KdDebuggerNotPresent && !KdPitchDebugger || KdEventLoggingPresent) )
      {
        EtwpSendTraceEvent(v12, (__int64)&v29);
      }
      if ( *(_QWORD *)(v12 + 1312) )
      {
        LOBYTE(v19) = a8;
        EtwpInvokeEventCallback(v12, (__int64)&v29, 0LL, v19);
      }
      EtwpReleaseTraceBuffer((signed __int64 *)&v29);
      if ( (*(_DWORD *)(v12 + 816) & 0x80u) != 0
        && ((*(char *)(((unsigned __int64)(a6 & 0x1FFF) >> 3) + *(_QWORD *)(v12 + 1000)) >> (a6 & 7)) & 1) != 0 )
      {
        EtwpStackTraceDispatcher(v12, v28, a3, a7);
      }
      if ( (*(_DWORD *)(v12 + 816) & 0x8000) != 0 )
      {
        v21 = 0;
        if ( *(_DWORD *)(*(_QWORD *)(v12 + 1024) + 8LL) )
        {
          while ( 1 )
          {
            v22 = *(_QWORD *)(v12 + 1024);
            if ( *(_WORD *)(v22 + 2LL * v21 + 12) == a6 )
            {
              break;
            }
            if ( ++v21 >= *(_DWORD *)(v22 + 8) )
            {
              goto LABEL_16;
            }
          }
          EtwpTraceLastBranchRecord((int *)v12, v28, (struct _KTHREAD *)a3, a7);
        }
      }
LABEL_16:
      if ( (*(_DWORD *)(v12 + 816) & 0x4000000) != 0 && *(_DWORD *)(*(_QWORD *)(v12 + 1032) + 24LL) )
      {
        while ( 1 )
        {
          v23 = *(_QWORD *)(v12 + 1032);
          if ( *(_WORD *)(v23 + 2LL * v10 + 28) == a6 )
          {
            break;
          }
          if ( ++v10 >= *(_DWORD *)(v23 + 24) )
          {
            return EtwpCloseLogger(a4, a1, v25[0]);
          }
        }
        EtwpTraceProcessorTrace(v12, v28, (struct _KTHREAD *)a3, a7);
      }
    }
    return EtwpCloseLogger(a4, a1, v25[0]);
  }
  return result;
}

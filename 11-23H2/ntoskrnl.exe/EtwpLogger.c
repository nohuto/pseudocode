/*
 * XREFs of EtwpLogger
 * Callers:
 *     <none>
 * Callees:
 *     EtwEventEnabled
 *     EtwpAdjustFreeBuffers
 *     EtwpCreateLogFile
 *     EtwpEventWriteTemplateAdmin
 *     EtwpEventWriteTemplateSession
 *     EtwpEventWriteTemplateSessionEnd
 *     EtwpFinalizeHeader
 *     EtwpFlushActiveBuffers
 *     EtwpFreeLoggerContext
 *     EtwpRealtimeCreateLogfile
 *     EtwpRealtimeDisconnectAllConsumers
 *     EtwpRealtimeFlushSavedBuffers
 *     EtwpRealtimeNotifyConsumers
 *     EtwpRealtimeSaveState
 *     EtwpRealtimeUpdateConsumers
 *     EtwpRequestFlushTimer
 *     EtwpResetFlushTimer
 *     EtwpStopLoggerInstance
 *     KeResetEvent
 *     KeSetActualBasePriorityThread
 *     KeSetEvent
 *     KeWaitForMultipleObjects
 *     KeWaitForSingleObject
 *     PsAttachSiloToCurrentThread
 *     PsDetachSiloFromCurrentThread
 *     PsTerminateSystemThread
 *     ZwClose
 */

NTSTATUS __fastcall EtwpLogger(__int64 a1)
{
  __int64 v1; // rbx
  _EJOB *v2; // r14
  _KEVENT *v3; // rsi
  _KEVENT *v4; // rbp
  volatile signed __int32 *v5; // r15
  int v6; // r12d
  int v7; // r13d
  int Logfile; // edi
  int *v9; // r14
  int active; // eax
  int v11; // esi
  int v12; // eax
  NTSTATUS v13; // edi
  bool v15; // si
  int v16; // eax
  __int64 v17; // rdx
  __int64 v18; // r8
  int v19; // ebp
  __int64 v20; // rcx
  __int64 v21; // r8
  NTSTATUS v22; // eax
  __int64 v23; // rcx
  PVOID Object[2]; // [rsp+40h] [rbp-38h] BYREF
  _EJOB *v25; // [rsp+80h] [rbp+8h]

  v1 = *(_QWORD *)(a1 + 8);
  *(_QWORD *)(v1 + 32) = KeGetCurrentThread();
  v2 = PsAttachSiloToCurrentThread(*(PESILO *)a1);
  v25 = v2;
  KeSetActualBasePriorityThread((ULONG_PTR)KeGetCurrentThread(), 15);
  v3 = (_KEVENT *)(v1 + 456);
  KeSetEvent((PRKEVENT)(v1 + 456), 0, 0);
  v4 = (_KEVENT *)(v1 + 480);
  Object[1] = (PVOID)(v1 + 504);
  v5 = (volatile signed __int32 *)(v1 + 816);
  Object[0] = (PVOID)(v1 + 480);
  if ( *(_DWORD *)(v1 + 320) )
  {
    while ( 1 )
    {
      v6 = 0;
      if ( KeWaitForMultipleObjects((*(_DWORD *)(v1 + 208) != 0) + 1, Object, WaitAny, Executive, 0, 0, 0LL, 0LL) == STATUS_WAIT_1 )
      {
        if ( (*(_DWORD *)(v1 + 824) & 0x400) != 0 )
        {
          _interlockedbittestandreset((volatile signed __int32 *)(v1 + 824), 0xAu);
        }
        KeResetEvent(v4);
        v6 = 1;
      }
      if ( (unsigned __int8)EtwpBootPhase > 3u )
      {
        _InterlockedOr(v5, 4u);
      }
      EtwpAdjustFreeBuffers(v1);
      v7 = *(_DWORD *)(v1 + 824) & 4;
      if ( v7 )
      {
        Logfile = 0;
        if ( *(_DWORD *)(v1 + 208) )
        {
          EtwpResetFlushTimer(v1, 1);
        }
        v6 = 1;
      }
      else
      {
        Logfile = 0;
      }
      if ( (*v5 & 4) != 0 )
      {
        break;
      }
      EtwpFlushActiveBuffers((unsigned int *)v1, v6);
LABEL_31:
      if ( !*(_DWORD *)(v1 + 320) )
      {
        v2 = v25;
        goto LABEL_33;
      }
    }
    if ( (*(_DWORD *)(v1 + 824) & 0x80u) != 0 )
    {
      _InterlockedAnd((volatile signed __int32 *)(v1 + 824), 0xFFFFFF7F);
      if ( *(_QWORD *)(v1 + 800) )
      {
        EtwpFinalizeHeader(v1, 1);
      }
    }
    if ( (*(_DWORD *)(v1 + 12) & 0x100) != 0 )
    {
      _InterlockedOr(v5, 8u);
    }
    else
    {
      _InterlockedAnd(v5, 0xFFFFFFF7);
    }
    if ( (*v5 & 8) != 0 )
    {
      Logfile = EtwpRealtimeCreateLogfile(v1);
      if ( Logfile < 0 && (*(_DWORD *)(v1 + 12) & 0x40) == 0 )
      {
        v9 = (int *)(v1 + 40);
LABEL_60:
        if ( EtwEventEnabled(EtwpEventTracingProvRegHandle, &ETW_EVENT_SESSION_END_FAILED) )
        {
          EtwpEventWriteTemplateSessionEnd(
            v1 + 152,
            v17,
            v18,
            (unsigned __int16 *)(v1 + 136),
            (unsigned __int16 *)(v1 + 152),
            Logfile,
            *(_DWORD *)(v1 + 12),
            *(_DWORD *)(v1 + 44));
        }
        *v9 = Logfile;
        EtwpStopLoggerInstance(v1);
        goto LABEL_31;
      }
      EtwpRealtimeUpdateConsumers(v1);
      EtwpRealtimeFlushSavedBuffers(v1);
      Logfile = 0;
      if ( *(_DWORD *)(v1 + 344) && *(_DWORD *)(v1 + 424) )
      {
        EtwpRequestFlushTimer(v1, 0);
      }
    }
    if ( (*(_DWORD *)(v1 + 824) & 0x40) != 0 )
    {
      _InterlockedAnd((volatile signed __int32 *)(v1 + 824), 0xFFFFFFBF);
      EtwpRealtimeNotifyConsumers(v1);
    }
    if ( (*(_DWORD *)(v1 + 824) & 8) != 0 )
    {
      EtwpRealtimeDisconnectAllConsumers(v1);
      _InterlockedAnd((volatile signed __int32 *)(v1 + 824), 0xFFFFFFF7);
      v9 = (int *)(v1 + 40);
      *(_DWORD *)(v1 + 40) = 0;
      KeSetEvent(v3, 0, 0);
    }
    else
    {
      v9 = (int *)(v1 + 40);
    }
    if ( (*(_DWORD *)(v1 + 824) & 3) != 0 )
    {
      v15 = 1;
      if ( (*(_DWORD *)(v1 + 824) & 2) != 0 )
      {
        v15 = *(_QWORD *)(v1 + 800) == 0LL;
      }
      v16 = EtwpCreateLogFile(v1, 1, 0LL);
      *v9 = v16;
      Logfile = v16;
      if ( v16 < 0 )
      {
        v19 = *(_DWORD *)(v1 + 12);
        if ( (v19 & 8) != 0 && EtwEventEnabled(EtwpEventTracingProvRegHandle, &ETW_EVENT_SWITCH_TO_NEW_FILE_FAILED) )
        {
          EtwpEventWriteTemplateAdmin(
            v20,
            &ETW_EVENT_SWITCH_TO_NEW_FILE_FAILED,
            v21,
            (unsigned __int16 *)(v1 + 136),
            (unsigned __int16 *)(v1 + 152),
            Logfile,
            v19);
        }
        v4 = (_KEVENT *)(v1 + 480);
      }
      KeSetEvent((PRKEVENT)(v1 + 456), 0, 0);
      if ( Logfile < 0 && v15 )
      {
        v3 = (_KEVENT *)(v1 + 456);
        goto LABEL_60;
      }
      Logfile = 0;
    }
    active = EtwpFlushActiveBuffers((unsigned int *)v1, v6);
    v11 = active;
    if ( (*(_DWORD *)(v1 + 824) & 1) != 0 && active >= 0 && !v6 )
    {
      v11 = EtwpFlushActiveBuffers((unsigned int *)v1, 1);
    }
    if ( (*(_DWORD *)(v1 + 824) & 0x1000) != 0 )
    {
      _InterlockedAnd((volatile signed __int32 *)(v1 + 824), 0xFFFFEFFF);
      if ( *(_QWORD *)(v1 + 800) )
      {
        v22 = EtwpFinalizeHeader(v1, 0);
        v11 = v22;
        if ( v22 >= 0 )
        {
          ZwClose(*(HANDLE *)(v1 + 800));
          *(_QWORD *)(v1 + 800) = 0LL;
        }
        else
        {
          *v9 = v22;
        }
      }
    }
    if ( (*(_DWORD *)(v1 + 12) & 0x40) == 0 )
    {
      Logfile = v11;
    }
    v3 = (_KEVENT *)(v1 + 456);
    if ( v7 )
    {
      _InterlockedAnd((volatile signed __int32 *)(v1 + 824), 0xFFFFFFFB);
      *v9 = Logfile;
      KeSetEvent((PRKEVENT)(v1 + 456), 0, 0);
    }
    if ( Logfile >= 0 )
    {
      goto LABEL_31;
    }
    goto LABEL_60;
  }
LABEL_33:
  while ( 1 )
  {
    v12 = EtwpFlushActiveBuffers((unsigned int *)v1, 1);
    v13 = v12;
    if ( v12 < 0 )
    {
      break;
    }
    if ( v12 == 259 )
    {
      if ( (*v5 & 8) == 0 || (v13 = 0, *(_QWORD *)(v1 + 360)) )
      {
        v13 = STATUS_UNSUCCESSFUL;
      }
      break;
    }
    if ( *(int *)(v1 + 232) <= 0 || *(_DWORD *)(v1 + 232) <= *(_DWORD *)(v1 + 228) )
    {
      break;
    }
    KeWaitForSingleObject(v4, Executive, 0, 0, (PLARGE_INTEGER)&EtwpOneSecond);
  }
  if ( *(_QWORD *)(v1 + 800) )
  {
    EtwpFinalizeHeader(v1, 0);
    ZwClose(*(HANDLE *)(v1 + 800));
    *(_QWORD *)(v1 + 800) = 0LL;
  }
  if ( *(_QWORD *)(v1 + 360) )
  {
    EtwpRealtimeSaveState(v1);
    ZwClose(*(HANDLE *)(v1 + 360));
    *(_QWORD *)(v1 + 360) = 0LL;
  }
  *(_DWORD *)(v1 + 40) = v13;
  KeSetEvent(v3, 0, 0);
  if ( v13 < 0 && EtwEventEnabled(EtwpEventTracingProvRegHandle, &ETW_EVENT_STOP_TRACE) )
  {
    EtwpEventWriteTemplateSession(v23, &ETW_EVENT_STOP_TRACE, v1);
  }
  EtwpFreeLoggerContext((char *)v1);
  PsDetachSiloFromCurrentThread(v2);
  return PsTerminateSystemThread(v13);
}

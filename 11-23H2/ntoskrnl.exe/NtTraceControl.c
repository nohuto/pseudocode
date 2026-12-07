/*
 * XREFs of NtTraceControl
 * Callers:
 *     PerfDiagpProxyWorker
 *     PerfDiagpSaveActiveDCLLogFileName
 *     PerfDiagpUpdatePerfDiagLoggerEnableFlags
 * Callees:
 *     EtwpAcquireLoggerContextByLoggerId
 *     EtwpAddNotificationEvent
 *     EtwpCreateActivityId
 *     EtwpEnableGuid
 *     EtwpEnumerateTraceGuids
 *     EtwpFlushTrace
 *     EtwpGetCompressionSettings
 *     EtwpGetDisallowList
 *     EtwpGetGuidList
 *     EtwpGetPmcOwnership
 *     EtwpGetPmcSessions
 *     EtwpGetPrivateSessionTraceHandle
 *     EtwpGetTraceGroupInfo
 *     EtwpGetTraceGuidInfo
 *     EtwpGetTraceGuidList
 *     EtwpIncrementTraceFile
 *     EtwpNotifyGuid
 *     EtwpQueryReferenceTime
 *     EtwpQuerySessionDemuxObject
 *     EtwpQueryTrace
 *     EtwpQueryUsedProcessorCount
 *     EtwpRealtimeConnect
 *     EtwpRealtimeDisconnectConsumerByHandle
 *     EtwpReceiveNotification
 *     EtwpReceiveReplyDataBlock
 *     EtwpRegisterPrivateSession
 *     EtwpRegisterUMProvider
 *     EtwpReleaseLoggerContext
 *     EtwpSendReplyDataBlock
 *     EtwpSetCompressionSettings
 *     EtwpSetProviderBinaryTracking
 *     EtwpSetProviderTraitsUm
 *     EtwpStartTrace
 *     EtwpStopTrace
 *     EtwpTrackProviderBinary
 *     EtwpTransitionToRealtime
 *     EtwpUpdateDisallowList
 *     EtwpUpdatePeriodicCaptureState
 *     EtwpUpdateTrace
 *     EtwpUseDescriptorTypeUm
 *     EtwpValidateLoggerInfo
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memmove
 *     ProbeForWrite
 *     PsGetCurrentServerSiloGlobals
 *     PsGetCurrentThreadProcessId
 *     WdiDispatchControl
 *     WdiUpdateSem
 */

NTSTATUS NtTraceControl(
        ETWTRACECONTROLCODE FunctionCode,
        PVOID InputBuffer,
        ULONG InputBufferLength,
        PVOID OutputBuffer,
        ULONG OutputBufferLength,
        PULONG ReturnLength)
{
  unsigned __int64 v6; // rbx
  char *Pool2; // r13
  unsigned __int64 v8; // rdx
  volatile void *v9; // r9
  unsigned int v10; // r10d
  ULONG v11; // r11d
  NTSTATUS Trace; // edi
  unsigned int v13; // r14d
  char v14; // r8
  PULONG v15; // rsi
  __int64 v16; // rcx
  int v17; // eax
  ULONG v18; // r15d
  ULONG v19; // r12d
  PVOID v20; // rcx
  __int64 v21; // rcx
  NTSTATUS updated; // eax
  ULONG v24; // eax
  __int64 v25; // rdx
  void *v27; // rcx
  int v28; // eax
  unsigned int v29; // edx
  unsigned int *v30; // rax
  unsigned int *v31; // r14
  void *v32; // rcx
  unsigned int v33; // edx
  const void *v34; // r9
  __int64 v35; // r8
  unsigned int v36; // edx
  const void *v37; // rcx
  unsigned int v38; // [rsp+30h] [rbp-68h] BYREF
  ULONG Size; // [rsp+34h] [rbp-64h] BYREF
  int Size_4; // [rsp+38h] [rbp-60h]
  volatile signed __int32 *v41; // [rsp+40h] [rbp-58h]
  char *v42; // [rsp+48h] [rbp-50h]
  void *v43; // [rsp+50h] [rbp-48h]
  void *v44; // [rsp+58h] [rbp-40h]

  v6 = (unsigned int)FunctionCode;
  Pool2 = 0LL;
  v42 = 0LL;
  Size = 0;
  v41 = (volatile signed __int32 *)*((_QWORD *)PsGetCurrentServerSiloGlobals() + 108);
  Trace = v11;
  Size_4 = v11;
  LOBYTE(v13) = 0;
  if ( v14 )
  {
    v13 = (unsigned int)v6 >> 31;
    LODWORD(v6) = v6 & 0x7FFFFFFF;
    if ( !(_BYTE)v13 )
    {
      v6 = v10;
    }
    if ( v8 )
    {
      if ( InputBufferLength && (v8 + InputBufferLength > 0x7FFFFFFF0000LL || v8 + InputBufferLength < v8) )
      {
        MEMORY[0x7FFFFFFF0000] = 0;
      }
    }
    else
    {
      InputBufferLength = v11;
    }
    if ( v9 )
    {
      ProbeForWrite(v9, OutputBufferLength, 1u);
    }
    else
    {
      OutputBufferLength = v11;
    }
    v15 = ReturnLength;
    if ( !ReturnLength )
    {
      Trace = STATUS_INVALID_PARAMETER;
      Size_4 = -1073741811;
      goto LABEL_38;
    }
    v16 = (__int64)ReturnLength;
    if ( (unsigned __int64)ReturnLength >= 0x7FFFFFFF0000LL )
    {
      v16 = 0x7FFFFFFF0000LL;
    }
    *(_DWORD *)v16 = *(_DWORD *)v16;
    Trace = Size_4;
  }
  else
  {
    v15 = ReturnLength;
  }
  if ( (unsigned int)v6 <= 0x1B && (v17 = 134238208, _bittest(&v17, v6)) )
  {
    v18 = OutputBufferLength;
    v19 = InputBufferLength;
  }
  else
  {
    v19 = InputBufferLength;
    v18 = OutputBufferLength;
    if ( InputBufferLength || OutputBufferLength )
    {
      if ( InputBufferLength > OutputBufferLength )
      {
        v24 = InputBufferLength;
      }
      else
      {
        v24 = OutputBufferLength;
      }
      Pool2 = (char *)ExAllocatePool2(POOL_FLAG_USE_QUOTA|POOL_FLAG_PAGED, v24, 'PwtE');
      v42 = Pool2;
      if ( !Pool2 )
      {
        Trace = STATUS_NO_MEMORY;
        goto LABEL_38;
      }
      if ( InputBuffer )
      {
        memmove(Pool2, InputBuffer, InputBufferLength);
      }
    }
  }
  if ( (_DWORD)v6 != 12 )
  {
    if ( (_DWORD)v6 == 15 )
    {
      if ( v19 != 160 || v18 - 160 > 0xFF60 )
      {
        goto LABEL_117;
      }
      updated = EtwpRegisterUMProvider((__int64)v41, (ULONGLONG)Pool2, v18, v13, &Size);
LABEL_45:
      Trace = updated;
    }
    else
    {
      if ( (_DWORD)v6 == 30 )
      {
        if ( v19 == 24 && v18 - 120 <= 0xFF88 )
        {
          Trace = EtwpSetProviderTraitsUm((__int64)Pool2, v18, &Size);
          v20 = OutputBuffer;
          goto LABEL_24;
        }
LABEL_117:
        Trace = STATUS_INVALID_PARAMETER;
        v20 = OutputBuffer;
        goto LABEL_24;
      }
      switch ( (int)v6 )
      {
        case 1:
        case 2:
        case 3:
        case 4:
        case 5:
        case 6:
        case 7:
          if ( v19 < 0xB0 || v18 < 0xB0 )
          {
            goto LABEL_119;
          }
          Trace = EtwpValidateLoggerInfo(Pool2);
          if ( Trace < 0 )
          {
            goto LABEL_69;
          }
          if ( *(_DWORD *)Pool2 > v19 )
          {
LABEL_119:
            Trace = STATUS_INVALID_BUFFER_SIZE;
            break;
          }
          Trace = 0;
LABEL_69:
          if ( Trace < 0 )
          {
            break;
          }
          if ( (_DWORD)v6 == 3 )
          {
            Trace = EtwpQueryTrace((__int64)v41, Pool2);
          }
          else if ( (unsigned int)v25 <= 6 )
          {
            __asm { jmp     rdx }
          }
          Size = 176;
          v20 = OutputBuffer;
          goto LABEL_24;
        case 11:
          if ( v19 != 96 || v18 != 96 )
          {
            goto LABEL_117;
          }
          Size = 96;
          Trace = EtwpRealtimeConnect((__int64)Pool2);
          v20 = OutputBuffer;
          goto LABEL_24;
        case 13:
          if ( v19 != 48 || v18 )
          {
            goto LABEL_117;
          }
          Trace = WdiDispatchControl((unsigned int *)Pool2);
          v20 = OutputBuffer;
          goto LABEL_24;
        case 14:
          if ( v19 != 8 || v18 )
          {
            goto LABEL_117;
          }
          v32 = (void *)*(unsigned int *)InputBuffer;
          v43 = v32;
          Trace = EtwpRealtimeDisconnectConsumerByHandle(v32);
          v20 = OutputBuffer;
          goto LABEL_24;
        case 16:
          if ( v19 || v18 - 72 > 0xFFB8 )
          {
            goto LABEL_117;
          }
          Trace = EtwpReceiveNotification(Pool2, v18, v13, &Size);
          v20 = OutputBuffer;
          goto LABEL_24;
        case 17:
          if ( v19 < 0x48 || v18 != 72 || *((_DWORD *)Pool2 + 1) != v19 )
          {
            goto LABEL_117;
          }
          if ( *(_DWORD *)Pool2 == 3 )
          {
            if ( v19 < 0x78 )
            {
              goto LABEL_117;
            }
            updated = EtwpEnableGuid(v41, (__int64)Pool2, 1);
            Size = 72;
          }
          else
          {
            updated = EtwpNotifyGuid((__int64)v41, (__int64)Pool2, 1);
            Size = 72;
          }
          goto LABEL_45;
        case 18:
          if ( v19 < 0x48 || *((_DWORD *)Pool2 + 1) != v19 )
          {
            goto LABEL_117;
          }
          *((_DWORD *)Pool2 + 9) = PsGetCurrentThreadProcessId();
          Trace = EtwpSendReplyDataBlock((__int64)Pool2);
          v20 = OutputBuffer;
          goto LABEL_24;
        case 19:
          if ( v19 != 8 )
          {
            goto LABEL_117;
          }
          v38 = 0;
          Trace = EtwpReceiveReplyDataBlock((unsigned int *)Pool2, v18, &v38);
          Size = v38;
          v20 = OutputBuffer;
          goto LABEL_24;
        case 20:
          if ( v19 || v18 )
          {
            goto LABEL_117;
          }
          updated = WdiUpdateSem();
          goto LABEL_45;
        case 21:
          updated = EtwpGetTraceGuidList((__int64)v41, (__int64)Pool2, v18 >> 4, &Size);
          Size *= 16;
          goto LABEL_45;
        case 22:
          if ( v19 != 16 )
          {
            goto LABEL_117;
          }
          Size = v18;
          Trace = EtwpGetTraceGuidInfo((__int64)v41, Pool2, (int *)Pool2, &Size);
          v20 = OutputBuffer;
          goto LABEL_24;
        case 23:
          Trace = EtwpEnumerateTraceGuids((__int64)v41, (__int64)Pool2, v18 / 0x24, &Size);
          Size *= 36;
          break;
        case 24:
          if ( v19 || v18 )
          {
            goto LABEL_117;
          }
          if ( !*((_DWORD *)v41 + 1018) )
          {
            *((_DWORD *)v41 + 1018) = PsGetCurrentThreadProcessId();
            Trace = 0;
            v20 = OutputBuffer;
            goto LABEL_24;
          }
          Trace = STATUS_ACCESS_DENIED;
          break;
        case 25:
          if ( v19 != 4 || v18 != 16 )
          {
            goto LABEL_117;
          }
          updated = EtwpQueryReferenceTime((__int64)v41, *(_DWORD *)Pool2, Pool2);
          Size = 16;
          goto LABEL_45;
        case 26:
          if ( v19 != 8 )
          {
            goto LABEL_117;
          }
          Trace = EtwpTrackProviderBinary((__int64)v41, (void **)Pool2);
          v20 = OutputBuffer;
          goto LABEL_24;
        case 27:
          if ( v19 != 4 )
          {
            goto LABEL_117;
          }
          v27 = (void *)*(unsigned int *)InputBuffer;
          v44 = v27;
          if ( !v27 )
          {
            goto LABEL_117;
          }
          Trace = EtwpAddNotificationEvent(v27, v13);
          v20 = OutputBuffer;
          goto LABEL_24;
        case 28:
          if ( v19 < 8 )
          {
            goto LABEL_117;
          }
          v33 = *((_DWORD *)Pool2 + 1);
          if ( 16LL * v33 + 8 != v19 )
          {
            goto LABEL_117;
          }
          v34 = 0LL;
          if ( v33 )
          {
            v34 = Pool2 + 8;
          }
          updated = EtwpUpdateDisallowList((__int64)v41, *(_DWORD *)Pool2, v33, v34);
          goto LABEL_45;
        case 31:
          if ( v19 != 16 || v18 )
          {
            goto LABEL_117;
          }
          updated = EtwpUseDescriptorTypeUm((__int64)Pool2);
          goto LABEL_45;
        case 32:
          updated = EtwpGetGuidList((__int64)v41, 2, (__int64)Pool2, v18 >> 4, &Size);
          Size *= 16;
          goto LABEL_45;
        case 33:
          if ( v19 != 16 )
          {
            goto LABEL_117;
          }
          Size = v18;
          updated = EtwpGetTraceGroupInfo((__int64)v41, Pool2, Pool2, &Size);
          goto LABEL_45;
        case 34:
          if ( v19 != 8 )
          {
            goto LABEL_117;
          }
          Size = v18;
          updated = EtwpGetDisallowList((__int64)v41, (unsigned __int16 *)Pool2, Pool2, &Size);
          goto LABEL_45;
        case 35:
          if ( v19 != 16 || v18 )
          {
            goto LABEL_117;
          }
          updated = EtwpSetCompressionSettings((unsigned int *)Pool2);
          goto LABEL_45;
        case 36:
          if ( v19 != 8 || v18 != 16 )
          {
            goto LABEL_117;
          }
          Size = 16;
          updated = EtwpGetCompressionSettings((unsigned __int16 *)Pool2, (unsigned int *)Pool2);
          goto LABEL_45;
        case 37:
          if ( v19 < 0xC )
          {
            goto LABEL_117;
          }
          v35 = *((unsigned __int16 *)Pool2 + 4);
          if ( (unsigned int)v35 > 0x10 )
          {
            Trace = STATUS_INVALID_PARAMETER;
            break;
          }
          v36 = *((_DWORD *)Pool2 + 1);
          if ( v36 - 1 <= 3 )
          {
            Trace = STATUS_INVALID_PARAMETER;
            break;
          }
          if ( (_WORD)v35 )
          {
            if ( !v36 )
            {
              Trace = STATUS_INVALID_PARAMETER;
              break;
            }
          }
          else if ( v36 )
          {
            goto LABEL_117;
          }
          if ( 16 * v35 + 12 != v19 )
          {
            goto LABEL_117;
          }
          if ( (_WORD)v35 )
          {
            v37 = Pool2 + 12;
          }
          else
          {
            v37 = 0LL;
          }
          updated = EtwpUpdatePeriodicCaptureState(*(unsigned int *)Pool2, v36, v35, v37);
          goto LABEL_45;
        case 38:
          if ( v19 < 8 || (v19 & 7) != 0 || v18 < 2 )
          {
            goto LABEL_117;
          }
          LOWORD(v38) = 0;
          Trace = EtwpGetPrivateSessionTraceHandle(Pool2, v19 >> 3, (unsigned __int16 *)&v38);
          if ( !Trace )
          {
            Size = 2;
            *(_WORD *)Pool2 = v38;
          }
          break;
        case 39:
          if ( v19 < 2 || v18 < 8 )
          {
            goto LABEL_117;
          }
          Trace = EtwpRegisterPrivateSession((__int64)v41, *(_WORD *)Pool2, (_WORD *)Pool2 + 2, Pool2);
          if ( !Trace )
          {
            Size = 8;
          }
          break;
        case 40:
          if ( v19 < 8 || v18 < 2 )
          {
            goto LABEL_117;
          }
          Trace = EtwpQuerySessionDemuxObject(*(void **)Pool2, Pool2);
          if ( !Trace )
          {
            Size = 2;
          }
          break;
        case 41:
          if ( v19 < 8 )
          {
            goto LABEL_117;
          }
          updated = EtwpSetProviderBinaryTracking((__int64)v41, *(_DWORD *)Pool2, Pool2[4]);
          goto LABEL_45;
        case 42:
          if ( v18 < 4 )
          {
            goto LABEL_117;
          }
          v28 = *((_DWORD *)v41 + 4);
          goto LABEL_84;
        case 43:
          if ( v18 < 4 )
          {
            goto LABEL_117;
          }
          v28 = *(_DWORD *)((char *)&NlsMbCodePageTag + 6);
LABEL_84:
          *(_DWORD *)Pool2 = v28;
          Size = 4;
          Trace = 0;
          v20 = OutputBuffer;
          goto LABEL_24;
        case 44:
          if ( v19 != 8 || v18 < 4 )
          {
            goto LABEL_117;
          }
          v29 = *(unsigned __int16 *)Pool2;
          if ( v29 == 0xFFFF )
          {
            v29 = *((unsigned __int8 *)v41 + 4232);
          }
          v30 = EtwpAcquireLoggerContextByLoggerId((__int64)v41, v29, 0);
          v31 = v30;
          if ( v30 )
          {
            Size = 4;
            *(_DWORD *)Pool2 = EtwpQueryUsedProcessorCount((__int64)v30);
            EtwpReleaseLoggerContext(v31, 0);
            v20 = OutputBuffer;
            goto LABEL_24;
          }
          Trace = STATUS_INVALID_PARAMETER;
          break;
        case 45:
          Size = v18;
          updated = EtwpGetPmcOwnership(Pool2, &Size);
          goto LABEL_45;
        case 46:
          Size = v18;
          updated = EtwpGetPmcSessions((__int64)Pool2, &Size);
          goto LABEL_45;
        default:
          Trace = STATUS_INVALID_DEVICE_REQUEST;
          break;
      }
    }
    v20 = OutputBuffer;
    goto LABEL_24;
  }
  if ( v18 != 16 )
  {
    goto LABEL_117;
  }
  Trace = 0;
  EtwpCreateActivityId((volatile signed __int64 *)OutputBuffer);
LABEL_24:
  if ( Trace >= 0 )
  {
    if ( Size )
    {
      if ( Size > v18 )
      {
        Trace = STATUS_BUFFER_TOO_SMALL;
        Size_4 = -1073741789;
      }
      else
      {
        memmove(v20, Pool2, Size);
      }
    }
    *v15 = Size;
  }
  if ( Trace == STATUS_BUFFER_TOO_SMALL && ((unsigned int)(v6 - 15) <= 1 || (unsigned int)(v6 - 21) <= 1)
    || (unsigned int)v6 <= 0x2E && (v21 = 0x41D700880000LL, _bittest64(&v21, v6)) )
  {
    *v15 = Size;
  }
LABEL_38:
  if ( Pool2 )
  {
    ExFreePoolWithTag(Pool2, 0);
  }
  return Trace;
}

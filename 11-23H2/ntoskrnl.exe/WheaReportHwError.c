/*
 * XREFs of WheaReportHwError
 * Callers:
 *     HalHandleNMI
 *     HalpCheckAndReportGhes
 *     HalpMcaReportError
 *     WheaHwErrorReportSubmitDeviceDriver
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     KeBugCheckEx
 *     WheaIsCriticalState
 *     WheaLogInternalEvent
 *     WheapAddToDumpFile
 *     WheapAllocErrorRecord
 *     WheapApplyThresholdChecks
 *     WheapAttemptErrorRecovery
 *     WheapCompressErrorRecord
 *     WheapFreeErrorRecord
 *     WheapGenerateETWEvents
 *     WheapGetErrorSource
 *     WheapGetErrorSourceFunction
 *     WheapPersistPageForMemoryError
 *     WheapWorkQueueAddItem
 *     WheaRecoveryBugCheck
 */

NTSTATUS WheaReportHwError(PWHEA_ERROR_PACKET ErrorPacket)
{
  _WHEA_ERROR_SEVERITY ErrorSeverity; // r11d
  NTSTATUS v2; // ebx
  char v4; // r12
  _QWORD *WheaInfo; // rax
  __int64 v7; // rcx
  __int64 *ErrorSource; // rax
  __int64 v9; // rdx
  unsigned int v10; // r11d
  __int64 v11; // r14
  _WHEA_EVENT_LOG_ENTRY *p_Entry; // rcx
  _QWORD *v13; // rax
  __int64 v14; // r15
  unsigned int v15; // ecx
  __int64 (__fastcall *ErrorSourceFunction)(__int64, PWHEA_ERROR_PACKET, __int64, _QWORD, _QWORD); // rax
  int v17; // eax
  _WHEA_ERROR_SEVERITY v18; // edx
  char v19; // [rsp+30h] [rbp-39h]
  int v20; // [rsp+34h] [rbp-35h] BYREF
  NTSTATUS v21; // [rsp+38h] [rbp-31h]
  _QWORD *v22; // [rsp+40h] [rbp-29h]
  unsigned __int64 v23; // [rsp+48h] [rbp-21h]
  _WHEA_EVENT_LOG_ENTRY Entry; // [rsp+50h] [rbp-19h] BYREF
  _DWORD v25[10]; // [rsp+70h] [rbp+7h] BYREF

  ErrorSeverity = ErrorPacket->ErrorSeverity;
  v2 = 0;
  v20 = 0;
  v19 = 0;
  v23 = 0LL;
  v4 = 0;
  if ( (ErrorSeverity & 0xC0000000) == 0xC0000000 )
  {
    return STATUS_INVALID_PARAMETER;
  }
  if ( (ErrorSeverity & 0x40000000) != 0 )
  {
    v19 = 1;
    ErrorSeverity &= ~0x40000000u;
    v23 = ((unsigned __int64)&ErrorPacket->Version + ErrorPacket->Length + 3) & 0xFFFFFFFFFFFFFFF8uLL;
LABEL_7:
    ErrorPacket->ErrorSeverity = ErrorSeverity;
    goto LABEL_8;
  }
  if ( ErrorSeverity < WheaErrSevRecoverable )
  {
    ErrorSeverity &= ~0x80000000;
    v4 = 1;
    goto LABEL_7;
  }
LABEL_8:
  if ( ErrorSeverity == WheaErrSevInformational && !v4 )
  {
    return 0;
  }
  WheaInfo = KeGetPcr()->Prcb.WheaInfo;
  v22 = WheaInfo;
  if ( !WheaInfo || (v7 = WheaInfo[1]) == 0 || !*(_DWORD *)(v7 + 4) )
  {
    if ( (unsigned int)ErrorSeverity <= WheaErrSevFatal && (*(_BYTE *)&ErrorPacket->Flags.0 & 1) == 0 && !v4 )
    {
      KeBugCheckEx(0x124u, ErrorPacket->ErrorSourceType, 0LL, 0LL, 0LL);
    }
    Entry.Header.Signature = 1733060695;
    p_Entry = &Entry;
    Entry.Header.Version = 1;
    Entry.Header.Length = 32;
    Entry.Header.Type = WheaEventLogEntryTypeWarning;
    Entry.Header.Id = WheaEventLogEntryEarlyError;
    Entry.Header.OwnerTag = 1280201291;
    *(_QWORD *)&Entry.Header.Flags.0 = 2LL;
    goto LABEL_75;
  }
  ErrorSource = WheapGetErrorSource(v7, ErrorPacket->ErrorSourceId);
  v11 = (__int64)ErrorSource;
  if ( !ErrorSource )
  {
    if ( v10 <= 1 && (*(_BYTE *)&ErrorPacket->Flags.0 & 1) == 0 && !v4 )
    {
      KeBugCheckEx(0x122u, 9uLL, ErrorPacket->ErrorSourceType, (unsigned int)v9, 0LL);
    }
    return STATUS_DEVICE_DOES_NOT_EXIST;
  }
  _InterlockedAdd((volatile signed __int32 *)ErrorSource + 6, 1u);
  if ( ErrorPacket->ErrorSeverity == WheaErrSevCorrected && WheapApplyThresholdChecks((__int64)ErrorSource, v9) )
  {
    p_Entry = (_WHEA_EVENT_LOG_ENTRY *)v25;
    v25[8] = ErrorPacket->ErrorSourceType;
    v25[9] = ErrorPacket->ErrorSourceId;
    v25[0] = 1733060695;
    v25[1] = 1;
    v25[2] = 40;
    v25[3] = 1;
    v25[5] = -2147483644;
    v25[4] = 1280201291;
    v25[6] = 2;
    v25[7] = 8;
LABEL_75:
    WheaLogInternalEvent(p_Entry);
    return 0;
  }
  v13 = WheapAllocErrorRecord(v11, &v20);
  v14 = (__int64)v13;
  if ( !v13 )
  {
    ++*(_DWORD *)(v11 + 16);
    if ( ErrorPacket->ErrorSeverity <= (unsigned int)WheaErrSevFatal
      && (*(_BYTE *)&ErrorPacket->Flags.0 & 1) == 0
      && !v4 )
    {
      KeBugCheckEx(0x122u, 0xAuLL, ErrorPacket->ErrorSourceType, ErrorPacket->ErrorSourceId, 0LL);
    }
    return STATUS_INSUFFICIENT_RESOURCES;
  }
  v15 = *((_DWORD *)v13 + 6) ^ (*((_DWORD *)v13 + 6) ^ (ErrorPacket->Flags.AsULONG >> 2)) & 4;
  *((_DWORD *)v13 + 6) = v15;
  *((_DWORD *)v13 + 6) = v15 ^ ((unsigned __int8)v15 ^ (unsigned __int8)(ErrorPacket->Flags.AsULONG >> 2)) & 8;
  ErrorSourceFunction = (__int64 (__fastcall *)(__int64, PWHEA_ERROR_PACKET, __int64, _QWORD, _QWORD))WheapGetErrorSourceFunction(v11, 2, 0);
  if ( ErrorSourceFunction )
  {
    v17 = ErrorSourceFunction(v11 + 96, ErrorPacket, v14 + 40, (unsigned int)(v20 - 40), *(_QWORD *)(v11 + 56));
  }
  else
  {
    v17 = -1073741822;
  }
  v21 = v17;
  _InterlockedDecrement((volatile signed __int32 *)(v11 + 92));
  if ( v17 >= 0 )
  {
    if ( v4 || v19 )
    {
      *(_DWORD *)(v14 + 144) |= 8u;
    }
    if ( (*(_BYTE *)(v14 + 144) & 2) != 0 )
    {
      if ( (*(_DWORD *)(v14 + 24) & 1) != 0 && !WheaIsCriticalState() )
      {
        if ( WheapEventingInitialized != 1 )
        {
LABEL_45:
          WheapFreeErrorRecord(v14);
          return v2;
        }
LABEL_44:
        WheapGenerateETWEvents(v14 + 40);
        goto LABEL_45;
      }
LABEL_68:
      WheapWorkQueueAddItem(v22[2], (_LIST_ENTRY *)v14);
      return v2;
    }
    if ( !WheapPolicyIgnoreDummyWrite && !v4 )
    {
      WheapCompressErrorRecord(0, v14 + 40);
      if ( (int)PshedWriteErrorRecord(1LL, *(unsigned int *)(v14 + 60), v14 + 40) < 0 )
      {
        WheapPolicyIgnoreDummyWrite = 1;
      }
    }
    v18 = ErrorPacket->ErrorSeverity;
    if ( v18 == WheaErrSevFatal )
    {
      if ( !v4 )
      {
        PshedFinalizeErrorRecord(v14 + 40, v11 + 96);
        WheapPersistPageForMemoryError(v14 + 40);
        WheapCompressErrorRecord(3, v14 + 40);
        PshedWriteErrorRecord(0LL, *(unsigned int *)(v14 + 60), v14 + 40);
        WheapAddToDumpFile(v14 + 40, *(_DWORD *)(v14 + 60));
        if ( v19 )
        {
          KeBugCheckEx(0x124u, *(int *)(v11 + 104), v14 + 40, *(_QWORD *)(v23 + 72), *(_QWORD *)(v23 + 80));
        }
        PshedBugCheckSystem(v11 + 96, v14 + 40);
        return v2;
      }
    }
    else if ( (unsigned int)(v18 - 2) > 1 )
    {
      if ( v18 )
      {
        WheapFreeErrorRecord(v14);
        return STATUS_INVALID_PARAMETER;
      }
      PshedFinalizeErrorRecord(v14 + 40, v11 + 96);
      WheapAttemptErrorRecovery(v14 + 40);
      if ( *(_DWORD *)(v14 + 52) == 2 )
      {
        *(_DWORD *)(v14 + 144) |= 1u;
      }
      else if ( !v4 )
      {
        WheaRecoveryBugCheck(v14 + 40, v11 + 96, (__int64)ErrorPacket);
        return v2;
      }
      if ( (*(_DWORD *)(v14 + 24) & 1) != 0
        && WheapEventingInitialized == 1
        && !WheaIsCriticalState()
        && *(char *)(v14 + 144) >= 0 )
      {
        goto LABEL_44;
      }
      goto LABEL_68;
    }
    PshedFinalizeErrorRecord(v14 + 40, v11 + 96);
    goto LABEL_68;
  }
  if ( ErrorPacket->ErrorSeverity <= (unsigned int)WheaErrSevFatal && (*(_BYTE *)&ErrorPacket->Flags.0 & 1) == 0 && !v4 )
  {
    KeBugCheckEx(0x122u, 0xBuLL, ErrorPacket->ErrorSourceType, ErrorPacket->ErrorSourceId, 0LL);
  }
  WheapFreeErrorRecord(v14);
  return v21;
}

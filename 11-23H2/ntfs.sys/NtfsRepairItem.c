/*
 * XREFs of NtfsRepairItem
 * Callers:
 *     NtfsProcessRepairQueue
 * Callees:
 *     __security_check_cookie
 *     McTemplateU0ppwwd_EtwWriteTransfer
 *     memset
 *     MicrosoftTelemetryAssertTriggeredMsgKM
 *     NtfsAcquireSharedVcb
 *     NtfsBuildCorruptionCtx_SelfHealingResult
 *     NtfsCheckpointForLogFileFull
 *     NtfsCleanupIrpContext
 *     NtfsDecideCorruption
 *     NtfsExceptionFilter
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsInitializeIrpContextInternal
 *     NtfsInitializeTopLevelIrp
 *     NtfsProcessException
 *     NtfsProcessRepairVerbBadFRS
 *     NtfsProcessRepairVerbConnect
 *     NtfsProcessRepairVerbFRSAllocate
 *     NtfsProcessRepairVerbIndexEntry
 *     NtfsProcessRepairVerbInvalidSid
 *     NtfsProcessRepairVerbOrphanChildFRS
 *     NtfsRaiseStatusInternal
 *     NtfsReleaseVcb
 *     NtfsRepairAllocateEventLogBuffer
 *     NtfsRepairCleanupChangeContext
 *     NtfsRepairGetVolumeId
 *     NtfsRepairLogAddMsg
 *     NtfsRepairPrepareEventLogData
 *     NtfsRepairRedirect
 *     NtfsRepairWriteEventWithLimit
 *     NtfsSetIrpContextVcb
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUpdateIrpContextWithTopLevel
 */

void __fastcall NtfsRepairItem(__int64 a1, __int64 a2)
{
  ULONG_PTR v4; // rsi
  int v5; // eax
  int v6; // esi
  __int64 v7; // rax
  int v8; // r9d
  int v9; // eax
  int v10; // r9d
  bool v11; // si
  char v12; // cl
  UNICODE_STRING *p_Destination; // rsi
  __int16 v14; // cx
  _DWORD *v15; // r14
  wchar_t *v16; // r12
  const EVENT_DESCRIPTOR *v17; // rdx
  WCHAR *v18; // r12
  unsigned int v19; // r14d
  WCHAR *PoolWithTag; // rax
  UNICODE_STRING *p_Source; // rax
  __int64 v22; // rdx
  unsigned __int16 v23; // ax
  unsigned __int16 v24; // cx
  __int64 v25; // [rsp+20h] [rbp-5C8h]
  __int64 v26; // [rsp+30h] [rbp-5B8h]
  __int64 v27; // [rsp+40h] [rbp-5A8h]
  int v28; // [rsp+54h] [rbp-594h]
  unsigned int v29; // [rsp+54h] [rbp-594h]
  __int16 v30; // [rsp+58h] [rbp-590h]
  unsigned int v31; // [rsp+5Ch] [rbp-58Ch] BYREF
  bool v32; // [rsp+60h] [rbp-588h]
  char v33; // [rsp+61h] [rbp-587h]
  __int64 v34; // [rsp+68h] [rbp-580h] BYREF
  int v35; // [rsp+70h] [rbp-578h]
  __int64 v36; // [rsp+78h] [rbp-570h]
  _LIST_ENTRY *v37; // [rsp+80h] [rbp-568h]
  UNICODE_STRING Source; // [rsp+88h] [rbp-560h] BYREF
  UNICODE_STRING Destination; // [rsp+98h] [rbp-550h] BYREF
  int v40; // [rsp+A8h] [rbp-540h]
  __int64 *v41; // [rsp+B0h] [rbp-538h]
  _OWORD v42[8]; // [rsp+C0h] [rbp-528h] BYREF
  _LIST_ENTRY *v43; // [rsp+140h] [rbp-4A8h] BYREF
  LARGE_INTEGER LocalTime; // [rsp+148h] [rbp-4A0h] BYREF
  __int128 v45; // [rsp+150h] [rbp-498h]
  __int128 v46; // [rsp+170h] [rbp-478h]
  LARGE_INTEGER SystemTime; // [rsp+180h] [rbp-468h] BYREF
  struct _KTHREAD *CurrentThread; // [rsp+188h] [rbp-460h]
  _OWORD v49[2]; // [rsp+1A0h] [rbp-448h] BYREF
  __int64 v50; // [rsp+1C0h] [rbp-428h]
  TIME_FIELDS TimeFields; // [rsp+1C8h] [rbp-420h] BYREF
  int v52[40]; // [rsp+1E0h] [rbp-408h] BYREF
  _LIST_ENTRY v53[41]; // [rsp+280h] [rbp-368h] BYREF
  _BYTE v54[160]; // [rsp+510h] [rbp-D8h] BYREF

  *(_QWORD *)&Source.Length = a1;
  v34 = a2;
  *(_QWORD *)&Destination.Length = a2;
  memset(v49, 0, sizeof(v49));
  v50 = 0LL;
  memset(v53, 0, 0x288uLL);
  v37 = v53;
  v41 = (__int64 *)(a2 + 96);
  v36 = *(_QWORD *)(a2 + 96);
  v30 = *(_WORD *)(v36 + 2) & 2;
  LOWORD(v31) = v30;
  memset(v42, 0, 0x78uLL);
  memset(v54, 0, 0x98uLL);
  memset(v52, 0, 0x98uLL);
  LocalTime.QuadPart = 0LL;
  TimeFields = 0LL;
  v4 = NtfsInitializeTopLevelIrp((__int64)v49, 0, a1);
  v43 = v53;
  memset(v53, 0, 0x220uLL);
  v5 = NtfsInitializeIrpContextInternal(0LL, 1, 0, (__int64 *)&v43);
  if ( !v5 )
  {
    WORD1(v43->Flink) = 648;
  }
  v28 = v5;
  NtfsSetIrpContextVcb((__int64)v53, a1);
  NtfsUpdateIrpContextWithTopLevel((__int64)v53, v4);
  HIDWORD(v53[0].Blink) |= 0x10000u;
  *(_QWORD *)&v42[7] = v54;
  SystemTime = *(LARGE_INTEGER *)&SharedUserData.SystemTime.LowPart;
  ExSystemTimeToLocalTime(&SystemTime, &LocalTime);
  RtlTimeToTimeFields(&LocalTime, &TimeFields);
  v6 = v28;
  if ( *((_QWORD *)&v42[3] + 1) )
  {
    if ( (BYTE12(v42[0]) & 8) != 0 )
    {
LABEL_7:
      v7 = *(_QWORD *)&v42[7];
      v42[0] = **(_OWORD **)&v42[7];
      v42[1] = *(_OWORD *)(*(_QWORD *)&v42[7] + 16LL);
      v42[2] = *(_OWORD *)(*(_QWORD *)&v42[7] + 32LL);
      v42[3] = *(_OWORD *)(*(_QWORD *)&v42[7] + 48LL);
      v42[4] = *(_OWORD *)(*(_QWORD *)&v42[7] + 64LL);
      v42[5] = *(_OWORD *)(*(_QWORD *)&v42[7] + 80LL);
      v42[6] = *(_OWORD *)(*(_QWORD *)&v42[7] + 96LL);
      *(_OWORD *)(a2 + 112) = *(_OWORD *)(*(_QWORD *)&v42[7] + 120LL);
      *(_OWORD *)(a2 + 128) = *(_OWORD *)(v7 + 136);
      goto LABEL_9;
    }
    ExFreePoolWithTag(*((PVOID *)&v42[3] + 1), 0);
  }
  if ( (BYTE12(v42[0]) & 8) != 0 )
  {
    goto LABEL_7;
  }
  memset(v42, 0, 0x70uLL);
  memset(*(void **)&v42[7], 0, 0x98uLL);
LABEL_9:
  memset(v52, 0, 0x98uLL);
  *((_QWORD *)&v42[2] + 1) = v52;
  *(_QWORD *)&v46 = v36;
  v52[0] = *(unsigned __int16 *)(v36 + 24);
  *(_QWORD *)&v52[1] = *(_QWORD *)(a2 + 56);
  v52[3] = *(_DWORD *)(a2 + 152);
  if ( !WORD2(v42[3]) )
  {
    if ( !*((_QWORD *)&v42[3] + 1)
      || !WORD3(v42[3])
      || LOWORD(v42[3]) >= 0x200u && LOWORD(v42[3]) - WORD3(v42[3]) >= 512 )
    {
      WORD1(v42[3]) = 512;
    }
    v40 = 25008;
    NtfsRepairLogAddMsg(
      (__int64)v42,
      0x61B0u,
      L"%04d%02d%02d%02d%02d%02d%03d",
      (unsigned int)TimeFields.Year,
      TimeFields.Month,
      TimeFields.Day,
      TimeFields.Hour,
      TimeFields.Minute,
      TimeFields.Second,
      TimeFields.Milliseconds,
      0);
    WORD2(v42[3]) = WORD3(v42[3]);
  }
  if ( v6 == -1073741432 )
  {
    NtfsCheckpointForLogFileFull(v53);
  }
  if ( ((__int64)v53[1].Flink & 0x8000000) != 0 )
  {
    KeDelayExecutionThread(0, 0, &NtfsShortDelay);
    LODWORD(v53[1].Flink) &= ~0x8000000u;
  }
  NtfsAcquireSharedVcb((__int64)v53, a1, 0);
  v8 = *(_DWORD *)(a1 + 4);
  if ( (v8 & 0x8000823) != 1 )
  {
    if ( (v8 & 2) != 0 )
    {
      if ( ((__int64)v53[1].Flink & 0x100000) == 0
        && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x20) != 0 )
      {
        v22 = *(_QWORD *)(a1 + 248);
        v23 = *(_WORD *)(v22 + 6);
        if ( v23 > 0x40u || (v23 & 1) != 0 )
        {
          v24 = 0;
          v35 = 0;
        }
        else
        {
          v24 = *(_WORD *)(v22 + 6);
          v35 = v24;
        }
        *(_QWORD *)&v45 = v24;
        *((_QWORD *)&v45 + 1) = v22 + 32;
        v46 = v45;
        CurrentThread = KeGetCurrentThread();
        LODWORD(v27) = v8;
        LODWORD(v26) = (unsigned __int16)v35 >> 1;
        LODWORD(v25) = *(unsigned __int16 *)(a1 + 7952) >> 1;
        McTemplateU0ppwwd_EtwWriteTransfer(
          (unsigned int)v26,
          &selfheal_c2875,
          CurrentThread,
          a1,
          v25,
          *(_QWORD *)(a1 + 7960),
          v26,
          v22 + 32,
          v27);
      }
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0x2E0B46u);
      }
      v29 = -1073741790;
    }
    else if ( (v8 & 0x20) != 0 )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000189, 0x2E0B4Au);
      }
      v29 = -1073741431;
    }
    else
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x2E0B4Eu);
      }
      v29 = -1073741202;
    }
    *(_DWORD *)(a2 + 16) |= 0x1000u;
    if ( NtfsStatusDebugFlags && v29 - 298 > 1 && v29 + 2147483643 > 1 )
    {
      NtfsStatusTraceAndDebugInternal(v53, v29, 0x2E0B54u);
    }
    NtfsRaiseStatusInternal((__int64)v53, v29, 0LL, 0LL, 3017556LL);
  }
  if ( (v8 & 0x2000000) != 0 )
  {
    *(_DWORD *)(a2 + 16) |= 0x1000u;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(v53, 0xC00000A2, 0x2E0B5Fu);
    }
    NtfsRaiseStatusInternal((__int64)v53, 0xC00000A2, 0LL, 0LL, 3017567LL);
  }
  if ( (*(_DWORD *)(a1 + 5644) & 2) == 0 )
  {
    v9 = *(_DWORD *)(a2 + 16);
    if ( (v9 & 0x800) == 0 || v30 )
    {
      *(_DWORD *)(a2 + 16) = v9 | 0x1000;
      *(_QWORD *)(a2 + 112) |= 0x80uLL;
      NtfsRepairRedirect((__int64)v53, a2, (__int64 *)v42, 0);
    }
  }
  switch ( *(_WORD *)(v46 + 24) )
  {
    case 3:
      NtfsProcessRepairVerbBadFRS((__int64)v53, a2, (__int64)v42);
      break;
    case 4:
      NtfsProcessRepairVerbOrphanChildFRS((__int64)v53, a2, (__int64)v42);
      break;
    case 9:
      NtfsProcessRepairVerbInvalidSid((__int64)v53, a2, (__int64)v42);
      break;
    case 0xD:
      NtfsProcessRepairVerbIndexEntry(v53, a2, (__int64)v42);
      break;
    case 0xF:
      NtfsProcessRepairVerbConnect((__int64)v53, a2, (__int64)v42);
      break;
    case 0x11:
      NtfsProcessRepairVerbFRSAllocate((__int64)v53, a2, (__int64)v42);
      break;
    default:
      *(_QWORD *)(a2 + 112) |= 0x60uLL;
      NtfsRepairRedirect((__int64)v53, a2, (__int64 *)v42, 0);
      break;
  }
  NtfsExtendedCompleteRequestInternal((__int64)v53, 0LL, 0, 0, 1);
  v52[4] = 2;
  _InterlockedAdd((_DWORD *)&xmmword_1C00A77A0 + 1, 1u);
  if ( (BYTE12(v42[0]) & 1) != 0 )
  {
    *(_QWORD *)(a2 + 112) |= 0x400uLL;
    NtfsBuildCorruptionCtx_SelfHealingResult(
      (__int64)v41,
      *(__int64 *)&v42[5],
      *((__int64 *)&v42[5] + 1),
      *(__int64 *)&v42[6],
      *((__int64 *)&v42[6] + 1));
    v10 = 1;
LABEL_53:
    v36 = 0LL;
    NtfsDecideCorruption((__int64)v53, a1, v41, v10, 0x10000000, 0LL, 0);
    goto LABEL_54;
  }
  v11 = 0;
  v32 = 0;
  v12 = 0;
  v33 = 0;
  if ( *(_WORD *)(v46 + 24) == 13 )
  {
    v11 = (*(_DWORD *)(a2 + 112) & 0x4000LL) != 0;
    v32 = v11;
  }
  if ( !*(_QWORD *)(a2 + 112) )
  {
    if ( !*(_QWORD *)(a2 + 120) )
    {
      v12 = 1;
    }
    v33 = v12;
  }
  if ( v12 && (*(_BYTE *)(v36 + 2) & 4) != 0 )
  {
    MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"Proscan reported a corruption that Ntfs couldn't self heal");
    *(_QWORD *)(a2 + 112) |= 0x40uLL;
    NtfsRepairRedirect((__int64)v53, a2, (__int64 *)v42, 0);
  }
  if ( v11 && (*(_BYTE *)(v36 + 2) & 4) != 0 )
  {
    NtfsBuildCorruptionCtx_SelfHealingResult(
      (__int64)v41,
      *(__int64 *)&v42[5],
      *((__int64 *)&v42[5] + 1),
      *(__int64 *)&v42[6],
      *((__int64 *)&v42[6] + 1));
    v10 = 12;
    goto LABEL_53;
  }
LABEL_54:
  *(_DWORD *)(a2 + 136) = 0;
  if ( (v41[1] & 1) != 0 && (*(_DWORD *)(a2 + 16) & 0x8000) == 0 )
  {
    NtfsRepairRedirect((__int64)v37, a2, (__int64 *)v42, 1);
  }
  p_Destination = (UNICODE_STRING *)(a2 + 160);
  v14 = *(_WORD *)(a2 + 160);
  if ( v14 )
  {
    v15 = (_DWORD *)(a2 + 16);
    if ( (*(_DWORD *)(a2 + 16) & 0x2000) != 0 )
    {
      goto LABEL_65;
    }
  }
  else
  {
    v15 = (_DWORD *)(*(_QWORD *)&Destination.Length + 16LL);
  }
  if ( WORD4(v42[1]) )
  {
    p_Destination = (UNICODE_STRING *)((char *)&v42[1] + 8);
  }
  else if ( !v14 )
  {
    p_Destination = (UNICODE_STRING *)&NtfsEmptyString;
  }
LABEL_65:
  if ( WORD2(v42[3]) != WORD3(v42[3]) && (*v15 & 0x1000) == 0 )
  {
    v31 = 0;
    LODWORD(v34) = 0;
    v52[4] |= 4u;
    if ( p_Destination != &NtfsEmptyString && p_Destination->Length < p_Destination->MaximumLength )
    {
      p_Destination->Buffer[(unsigned __int64)p_Destination->Length >> 1] = 0;
      NtfsRepairLogAddMsg((__int64)v42, 0x6A9Du, L"!%I64x%ls", *(_QWORD *)&v52[1], p_Destination->Buffer);
    }
    v16 = (wchar_t *)NtfsRepairAllocateEventLogBuffer(&v31);
    NtfsRepairPrepareEventLogData(v42, v31, v16, &v34, (__int64)v52);
    v17 = (const EVENT_DESCRIPTOR *)&NTFS_ETW_REPAIR_SUCCESS;
    if ( (v52[4] & 2) == 0 )
    {
      v17 = (const EVENT_DESCRIPTOR *)&NTFS_ETW_REPAIR_FAILED;
    }
    NtfsRepairWriteEventWithLimit((__int64)v37, v17, v52, v16, v34);
    if ( v16 )
    {
      ExFreePoolWithTag(v16, 0);
    }
  }
  if ( (WORD6(v42[0]) & 0x1000) != 0
    && (*(_DWORD *)(a1 + 5644) & 8) != 0
    && ((*v15 & 0x800) == 0 || v30)
    && (v52[4] & 2) != 0 )
  {
    v18 = 0LL;
    LOBYTE(v31) = 0;
    Source = 0LL;
    Destination = 0LL;
    NtfsRepairGetVolumeId((__int64)v37, (__int64)v53[6].Flink, 0, (__int64)&Source, &v31);
    if ( !Source.Length || p_Destination == &NtfsEmptyString )
    {
      p_Source = &Source;
      if ( !Source.Length )
      {
        p_Source = p_Destination;
      }
      p_Destination = p_Source;
    }
    else
    {
      v19 = Source.Length + p_Destination->Length;
      if ( v19 > 0xFFFF )
      {
        v19 = 65534;
      }
      PoolWithTag = (WCHAR *)ExAllocatePoolWithTag(NonPagedPoolNx, v19, 'HFtN');
      v18 = PoolWithTag;
      if ( PoolWithTag )
      {
        Destination.Buffer = PoolWithTag;
        Destination.Length = 0;
        Destination.MaximumLength = v19;
        RtlAppendUnicodeStringToString(&Destination, &Source);
        RtlAppendUnicodeStringToString(&Destination, p_Destination);
        p_Destination = &Destination;
      }
    }
    IoRaiseInformationalHardError(STATUS_DATA_LOST_REPAIR, p_Destination, *(PKTHREAD *)(a2 + 144));
    if ( (_BYTE)v31 )
    {
      ExFreePoolWithTag(Source.Buffer, 0);
    }
    if ( v18 )
    {
      ExFreePoolWithTag(v18, 0);
    }
  }
  NtfsReleaseVcb((__int64)v37, a1);
  HIDWORD(v53[0].Blink) &= ~0x10000u;
  NtfsCleanupIrpContext((__int64)v37, 0);
  NtfsRepairCleanupChangeContext((__int64)v42);
}

/*
 * XREFs of NtfsRepairItem @ 0x1C025B474
 * Callers:
 *     NtfsProcessRepairQueue @ 0x1C005A220 (NtfsProcessRepairQueue.c)
 * Callees:
 *     NtfsExceptionFilter @ 0x1C00063F0 (NtfsExceptionFilter.c)
 *     NtfsProcessException @ 0x1C00066F4 (NtfsProcessException.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C000AFD0 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C000B060 (NtfsInitializeTopLevelIrp.c)
 *     NtfsInitializeIrpContextInternal @ 0x1C000B200 (NtfsInitializeIrpContextInternal.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000BAD0 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsCleanupIrpContext @ 0x1C000BE20 (NtfsCleanupIrpContext.c)
 *     NtfsReleaseVcb @ 0x1C000CD48 (NtfsReleaseVcb.c)
 *     NtfsSetIrpContextVcb @ 0x1C0010664 (NtfsSetIrpContextVcb.c)
 *     NtfsRaiseStatusInternal @ 0x1C001CCC4 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C0037950 (__security_check_cookie.c)
 *     memset @ 0x1C0038780 (memset.c)
 *     McTemplateU0ppwwd_EtwWriteTransfer @ 0x1C00494C4 (McTemplateU0ppwwd_EtwWriteTransfer.c)
 *     MicrosoftTelemetryAssertTriggeredMsgKM @ 0x1C006FE7C (MicrosoftTelemetryAssertTriggeredMsgKM.c)
 *     NtfsAcquireSharedVcb @ 0x1C0129F60 (NtfsAcquireSharedVcb.c)
 *     NtfsRepairGetVolumeId @ 0x1C015BE1C (NtfsRepairGetVolumeId.c)
 *     NtfsCheckpointForLogFileFull @ 0x1C0188D9C (NtfsCheckpointForLogFileFull.c)
 *     NtfsBuildCorruptionCtx_SelfHealingResult @ 0x1C02083CC (NtfsBuildCorruptionCtx_SelfHealingResult.c)
 *     NtfsDecideCorruption @ 0x1C020A4AC (NtfsDecideCorruption.c)
 *     NtfsProcessRepairVerbBadFRS @ 0x1C025348C (NtfsProcessRepairVerbBadFRS.c)
 *     NtfsProcessRepairVerbConnect @ 0x1C0254400 (NtfsProcessRepairVerbConnect.c)
 *     NtfsProcessRepairVerbFRSAllocate @ 0x1C0256484 (NtfsProcessRepairVerbFRSAllocate.c)
 *     NtfsProcessRepairVerbIndexEntry @ 0x1C0257614 (NtfsProcessRepairVerbIndexEntry.c)
 *     NtfsProcessRepairVerbInvalidSid @ 0x1C025824C (NtfsProcessRepairVerbInvalidSid.c)
 *     NtfsProcessRepairVerbOrphanChildFRS @ 0x1C0259094 (NtfsProcessRepairVerbOrphanChildFRS.c)
 *     NtfsRepairAllocateEventLogBuffer @ 0x1C0259EC4 (NtfsRepairAllocateEventLogBuffer.c)
 *     NtfsRepairCleanupChangeContext @ 0x1C0259F9C (NtfsRepairCleanupChangeContext.c)
 *     NtfsRepairLogAddMsg @ 0x1C025C41C (NtfsRepairLogAddMsg.c)
 *     NtfsRepairPrepareEventLogData @ 0x1C025D820 (NtfsRepairPrepareEventLogData.c)
 *     NtfsRepairRedirect @ 0x1C025D8B8 (NtfsRepairRedirect.c)
 *     NtfsRepairWriteEventWithLimit @ 0x1C025E5F0 (NtfsRepairWriteEventWithLimit.c)
 */

void __fastcall NtfsRepairItem(__int64 a1, __int64 a2)
{
  ULONG_PTR v4; // rsi
  int v5; // eax
  int v6; // esi
  __int64 v7; // rax
  __int64 v8; // r12
  int v9; // r9d
  int v10; // eax
  __int64 v11; // r9
  int v12; // r9d
  bool v13; // si
  char v14; // cl
  __int16 v15; // r12
  _UNICODE_STRING *p_Destination; // rsi
  __int64 v17; // rcx
  const UNICODE_STRING *v18; // rax
  PVOID v19; // r12
  void *v20; // rdx
  WCHAR *v21; // r12
  unsigned int v22; // r14d
  WCHAR *PoolWithTag; // rax
  UNICODE_STRING *p_Source; // rax
  __int64 v25; // rdx
  unsigned __int16 v26; // ax
  __int64 v27; // [rsp+20h] [rbp-598h]
  __int64 v28; // [rsp+30h] [rbp-588h]
  __int64 v29; // [rsp+40h] [rbp-578h]
  __int16 v30; // [rsp+52h] [rbp-566h]
  int v31; // [rsp+54h] [rbp-564h]
  unsigned int v32; // [rsp+54h] [rbp-564h]
  __int64 v33; // [rsp+58h] [rbp-560h] BYREF
  __int64 v34; // [rsp+60h] [rbp-558h] BYREF
  int v35; // [rsp+68h] [rbp-550h]
  __int64 v36; // [rsp+70h] [rbp-548h]
  int *v37; // [rsp+78h] [rbp-540h]
  _UNICODE_STRING Destination; // [rsp+80h] [rbp-538h] BYREF
  UNICODE_STRING Source; // [rsp+90h] [rbp-528h] BYREF
  int v40; // [rsp+A0h] [rbp-518h]
  __int64 *v41; // [rsp+A8h] [rbp-510h]
  _OWORD v42[8]; // [rsp+B0h] [rbp-508h] BYREF
  LARGE_INTEGER LocalTime; // [rsp+130h] [rbp-488h] BYREF
  __int128 v44; // [rsp+140h] [rbp-478h]
  LARGE_INTEGER SystemTime; // [rsp+158h] [rbp-460h] BYREF
  struct _KTHREAD *CurrentThread; // [rsp+160h] [rbp-458h]
  _OWORD v47[2]; // [rsp+178h] [rbp-440h] BYREF
  __int64 v48; // [rsp+198h] [rbp-420h]
  __int128 v49; // [rsp+1A0h] [rbp-418h]
  _TIME_FIELDS TimeFields; // [rsp+1B0h] [rbp-408h] BYREF
  _DWORD v51[40]; // [rsp+1C0h] [rbp-3F8h] BYREF
  int v52[160]; // [rsp+260h] [rbp-358h] BYREF
  _BYTE v53[160]; // [rsp+4E0h] [rbp-D8h] BYREF

  *(_QWORD *)&Destination.Length = a1;
  v34 = a2;
  memset(v47, 0, sizeof(v47));
  v48 = 0LL;
  memset(v52, 0, sizeof(v52));
  v37 = v52;
  v41 = (__int64 *)(a2 + 96);
  v36 = *(_QWORD *)(a2 + 96);
  v30 = *(_WORD *)(v36 + 2) & 2;
  LOWORD(v33) = v30;
  memset(v42, 0, 0x78uLL);
  memset(v53, 0, 0x98uLL);
  memset(v51, 0, 0x98uLL);
  LocalTime.QuadPart = 0LL;
  TimeFields = 0LL;
  v4 = NtfsInitializeTopLevelIrp((__int64)v47, 0, a1);
  *(_QWORD *)&Source.Length = v52;
  memset(v52, 0, 0x218uLL);
  v5 = NtfsInitializeIrpContextInternal(0LL, 1, 0, (unsigned __int64 *)&Source.Length);
  if ( !v5 )
    *(_WORD *)(*(_QWORD *)&Source.Length + 2LL) = 640;
  v31 = v5;
  NtfsSetIrpContextVcb((__int64)v52, a1);
  NtfsUpdateIrpContextWithTopLevel((__int64)v52, v4);
  v52[3] |= 0x10000u;
  *(_QWORD *)&v42[7] = v53;
  SystemTime.QuadPart = MEMORY[0xFFFFF78000000014];
  ExSystemTimeToLocalTime(&SystemTime, &LocalTime);
  RtlTimeToTimeFields(&LocalTime, &TimeFields);
  v6 = v31;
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
    goto LABEL_7;
  memset(v42, 0, 0x70uLL);
  memset(*(void **)&v42[7], 0, 0x98uLL);
LABEL_9:
  memset(v51, 0, 0x98uLL);
  *((_QWORD *)&v42[2] + 1) = v51;
  v8 = v36;
  v51[0] = *(unsigned __int16 *)(v36 + 24);
  *(_QWORD *)&v51[1] = *(_QWORD *)(a2 + 56);
  v51[3] = *(_DWORD *)(a2 + 152);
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
      v42,
      25008LL,
      L"%04d%02d%02d%02d%02d%02d%03d",
      (unsigned int)TimeFields.Year,
      TimeFields.Month,
      TimeFields.Day,
      TimeFields.Hour,
      TimeFields.Minute,
      TimeFields.Second,
      TimeFields.Milliseconds,
      0,
      v33,
      v34);
    WORD2(v42[3]) = WORD3(v42[3]);
  }
  if ( v6 == -1073741432 )
    NtfsCheckpointForLogFileFull((__int64)v52);
  if ( (v52[4] & 0x8000000) != 0 )
  {
    KeDelayExecutionThread(0, 0, &NtfsShortDelay);
    v52[4] &= ~0x8000000u;
  }
  NtfsAcquireSharedVcb((__int64)v52, a1, 0);
  v9 = *(_DWORD *)(a1 + 4);
  if ( (v9 & 0x8000823) != 1 )
  {
    if ( (v9 & 2) != 0 )
    {
      if ( (v52[4] & 0x100000) == 0
        && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x20) != 0 )
      {
        v25 = *(_QWORD *)(a1 + 248);
        v26 = *(_WORD *)(v25 + 6);
        if ( v26 > 0x40u || (v26 & 1) != 0 )
        {
          v26 = 0;
          v35 = 0;
        }
        else
        {
          v35 = *(unsigned __int16 *)(v25 + 6);
        }
        *(_QWORD *)&v44 = v26;
        *((_QWORD *)&v44 + 1) = v25 + 32;
        v49 = v44;
        CurrentThread = KeGetCurrentThread();
        LODWORD(v29) = v9;
        LODWORD(v28) = (unsigned __int16)v35 >> 1;
        LODWORD(v27) = *(unsigned __int16 *)(a1 + 7936) >> 1;
        McTemplateU0ppwwd_EtwWriteTransfer(
          (unsigned int)v27,
          &selfheal_c2876,
          CurrentThread,
          a1,
          v27,
          *(_QWORD *)(a1 + 7944),
          v28,
          v25 + 32,
          v29);
      }
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0x2E0B47u);
      v32 = -1073741790;
    }
    else if ( (v9 & 0x20) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000189, 0x2E0B4Bu);
      v32 = -1073741431;
    }
    else
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x2E0B4Fu);
      v32 = -1073741202;
    }
    *(_DWORD *)(a2 + 16) |= 0x1000u;
    if ( NtfsStatusDebugFlags && v32 - 298 > 1 && v32 + 2147483643 > 1 )
      NtfsStatusTraceAndDebugInternal((__int64)v52, v32, 0x2E0B55u);
    NtfsRaiseStatusInternal((__int64)v52, v32, 0, 0, 3017557LL);
  }
  if ( (v9 & 0x2000000) != 0 )
  {
    *(_DWORD *)(a2 + 16) |= 0x1000u;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)v52, 0xC00000A2, 0x2E0B60u);
    NtfsRaiseStatusInternal((__int64)v52, -1073741662, 0, 0, 3017568LL);
  }
  if ( (*(_DWORD *)(a1 + 5628) & 2) == 0 )
  {
    v10 = *(_DWORD *)(a2 + 16);
    if ( (v10 & 0x800) == 0 || v30 )
    {
      *(_DWORD *)(a2 + 16) = v10 | 0x1000;
      *(_QWORD *)(a2 + 112) |= 0x80uLL;
      NtfsRepairRedirect(v52, a2, v42, 0LL);
    }
  }
  switch ( *(_WORD *)(v8 + 24) )
  {
    case 3:
      NtfsProcessRepairVerbBadFRS((__int64)v52, a2, (__int64)v42);
      break;
    case 4:
      NtfsProcessRepairVerbOrphanChildFRS((__int64)v52, a2, (__int64)v42);
      break;
    case 9:
      NtfsProcessRepairVerbInvalidSid((__int64)v52, a2, (__int64)v42);
      break;
    case 0xD:
      NtfsProcessRepairVerbIndexEntry(v52, a2, (__int64)v42);
      break;
    case 0xF:
      NtfsProcessRepairVerbConnect((__int64)v52, a2, (__int64)v42);
      break;
    case 0x11:
      NtfsProcessRepairVerbFRSAllocate((__int64)v52, a2, (__int64)v42);
      break;
    default:
      *(_QWORD *)(a2 + 112) |= 0x60uLL;
      NtfsRepairRedirect(v52, a2, v42, 0LL);
      break;
  }
  NtfsExtendedCompleteRequestInternal((__int64)v52, 0LL, 0, 0LL, 1);
  v51[4] = 2;
  _InterlockedAdd((_DWORD *)&xmmword_1C00A37C0 + 1, 1u);
  if ( (BYTE12(v42[0]) & 1) != 0 )
  {
    *(_QWORD *)(a2 + 112) |= 0x400uLL;
    NtfsBuildCorruptionCtx_SelfHealingResult(
      v41,
      *(__int64 *)&v42[5],
      *((__int64 *)&v42[5] + 1),
      *(__int64 *)&v42[6],
      *((__int64 *)&v42[6] + 1));
    v12 = 1;
LABEL_53:
    v36 = 0LL;
    NtfsDecideCorruption((__int64)v52, a1, v41, v12, 0x10000000, 0LL, 0);
    goto LABEL_54;
  }
  v13 = 0;
  WORD2(v33) = 0;
  v14 = 0;
  if ( *(_WORD *)(v8 + 24) == 13 )
  {
    v13 = (*(_DWORD *)(a2 + 112) & 0x4000LL) != 0;
    BYTE4(v33) = v13;
  }
  if ( !*(_QWORD *)(a2 + 112) )
  {
    if ( !*(_QWORD *)(a2 + 120) )
      v14 = 1;
    BYTE5(v33) = v14;
  }
  if ( v14 && (*(_BYTE *)(v36 + 2) & 4) != 0 )
  {
    MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"Proscan reported a corruption that Ntfs couldn't self heal");
    *(_QWORD *)(a2 + 112) |= 0x40uLL;
    NtfsRepairRedirect(v52, a2, v42, 0LL);
  }
  if ( v13 && (*(_BYTE *)(v36 + 2) & 4) != 0 )
  {
    NtfsBuildCorruptionCtx_SelfHealingResult(
      v41,
      *(__int64 *)&v42[5],
      *((__int64 *)&v42[5] + 1),
      *(__int64 *)&v42[6],
      *((__int64 *)&v42[6] + 1));
    v12 = 12;
    goto LABEL_53;
  }
LABEL_54:
  v15 = v30;
  *(_DWORD *)(a2 + 136) = 0;
  if ( (v41[1] & 1) != 0 && (*(_DWORD *)(a2 + 16) & 0x8000) == 0 )
  {
    LOBYTE(v11) = 1;
    NtfsRepairRedirect(v37, a2, v42, v11);
  }
  p_Destination = (_UNICODE_STRING *)(a2 + 160);
  v17 = *(unsigned __int16 *)(a2 + 160);
  if ( !(_WORD)v17 || (*(_DWORD *)(a2 + 16) & 0x2000) == 0 )
  {
    if ( WORD4(v42[1]) )
    {
      p_Destination = (_UNICODE_STRING *)((char *)&v42[1] + 8);
    }
    else
    {
      v18 = &NtfsEmptyString;
      if ( (_WORD)v17 )
        v18 = (const UNICODE_STRING *)(a2 + 160);
      p_Destination = (_UNICODE_STRING *)v18;
    }
  }
  if ( WORD2(v42[3]) != WORD3(v42[3]) && (*(_DWORD *)(a2 + 16) & 0x1000) == 0 )
  {
    LODWORD(v33) = 0;
    LODWORD(v34) = 0;
    v51[4] |= 4u;
    if ( p_Destination != &NtfsEmptyString && p_Destination->Length < p_Destination->MaximumLength )
    {
      p_Destination->Buffer[(unsigned __int64)p_Destination->Length >> 1] = 0;
      NtfsRepairLogAddMsg(v42, 27293LL, L"!%I64x%ls", *(_QWORD *)&v51[1], p_Destination->Buffer);
    }
    v19 = NtfsRepairAllocateEventLogBuffer(&v33);
    NtfsRepairPrepareEventLogData((unsigned int)v42, v33, (_DWORD)v19, (unsigned int)&v34, (__int64)v51);
    v20 = &NTFS_ETW_REPAIR_SUCCESS;
    if ( (v51[4] & 2) == 0 )
      v20 = &NTFS_ETW_REPAIR_FAILED;
    NtfsRepairWriteEventWithLimit((_DWORD)v37, (_DWORD)v20, (unsigned int)v51, (_DWORD)v19, v34);
    if ( v19 )
      ExFreePoolWithTag(v19, 0);
    v15 = v30;
  }
  if ( (WORD6(v42[0]) & 0x1000) != 0
    && (*(_DWORD *)(a1 + 5628) & 8) != 0
    && ((*(_DWORD *)(a2 + 16) & 0x800) == 0 || v15)
    && (v51[4] & 2) != 0 )
  {
    v21 = 0LL;
    LOBYTE(v33) = 0;
    Source = 0LL;
    Destination = 0LL;
    NtfsRepairGetVolumeId((__int64)v37, *(__int64 *)&v52[24], 0, (__int64)&Source, &v33);
    if ( !Source.Length || p_Destination == &NtfsEmptyString )
    {
      p_Source = &Source;
      if ( !Source.Length )
        p_Source = p_Destination;
      p_Destination = p_Source;
    }
    else
    {
      v22 = Source.Length + p_Destination->Length;
      if ( v22 > 0xFFFF )
        v22 = 65534;
      PoolWithTag = (WCHAR *)ExAllocatePoolWithTag((POOL_TYPE)512, v22, 0x4846744Eu);
      v21 = PoolWithTag;
      if ( PoolWithTag )
      {
        Destination.Buffer = PoolWithTag;
        Destination.Length = 0;
        Destination.MaximumLength = v22;
        RtlAppendUnicodeStringToString(&Destination, &Source);
        RtlAppendUnicodeStringToString(&Destination, p_Destination);
        p_Destination = &Destination;
      }
    }
    IoRaiseInformationalHardError(-2147481597, p_Destination, *(PKTHREAD *)(a2 + 144));
    if ( (_BYTE)v33 )
      ExFreePoolWithTag(Source.Buffer, 0);
    if ( v21 )
      ExFreePoolWithTag(v21, 0);
  }
  NtfsReleaseVcb(v17, a1);
  v52[3] &= ~0x10000u;
  NtfsCleanupIrpContext((__int64)v37, 0);
  NtfsRepairCleanupChangeContext((__int64)v42);
}

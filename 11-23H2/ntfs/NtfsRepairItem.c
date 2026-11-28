/*
 * XREFs of NtfsRepairItem @ 0x1C026302C
 * Callers:
 *     NtfsProcessRepairQueue @ 0x1C005C3D0 (NtfsProcessRepairQueue.c)
 * Callees:
 *     NtfsSetIrpContextVcb @ 0x1C0005828 (NtfsSetIrpContextVcb.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C000A460 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C000A830 (NtfsInitializeTopLevelIrp.c)
 *     NtfsInitializeIrpContextInternal @ 0x1C000A9A0 (NtfsInitializeIrpContextInternal.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000B230 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsCleanupIrpContext @ 0x1C000B630 (NtfsCleanupIrpContext.c)
 *     NtfsReleaseVcb @ 0x1C000C570 (NtfsReleaseVcb.c)
 *     NtfsRaiseStatusInternal @ 0x1C0015D0C (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsExceptionFilter @ 0x1C0022EF8 (NtfsExceptionFilter.c)
 *     NtfsProcessException @ 0x1C00231C0 (NtfsProcessException.c)
 *     __security_check_cookie @ 0x1C00372A0 (__security_check_cookie.c)
 *     memset @ 0x1C0037E80 (memset.c)
 *     McTemplateU0ppwwd_EtwWriteTransfer @ 0x1C004C1B8 (McTemplateU0ppwwd_EtwWriteTransfer.c)
 *     MicrosoftTelemetryAssertTriggeredMsgKM @ 0x1C0072C34 (MicrosoftTelemetryAssertTriggeredMsgKM.c)
 *     NtfsAcquireSharedVcb @ 0x1C01367EC (NtfsAcquireSharedVcb.c)
 *     NtfsRepairGetVolumeId @ 0x1C016BF88 (NtfsRepairGetVolumeId.c)
 *     NtfsCheckpointForLogFileFull @ 0x1C0189ECC (NtfsCheckpointForLogFileFull.c)
 *     NtfsBuildCorruptionCtx_SelfHealingResult @ 0x1C0211994 (NtfsBuildCorruptionCtx_SelfHealingResult.c)
 *     NtfsDecideCorruption @ 0x1C0213A84 (NtfsDecideCorruption.c)
 *     NtfsProcessRepairVerbBadFRS @ 0x1C025AC18 (NtfsProcessRepairVerbBadFRS.c)
 *     NtfsProcessRepairVerbConnect @ 0x1C025BC4C (NtfsProcessRepairVerbConnect.c)
 *     NtfsProcessRepairVerbFRSAllocate @ 0x1C025DE30 (NtfsProcessRepairVerbFRSAllocate.c)
 *     NtfsProcessRepairVerbIndexEntry @ 0x1C025F07C (NtfsProcessRepairVerbIndexEntry.c)
 *     NtfsProcessRepairVerbInvalidSid @ 0x1C025FCC0 (NtfsProcessRepairVerbInvalidSid.c)
 *     NtfsProcessRepairVerbOrphanChildFRS @ 0x1C0260BC0 (NtfsProcessRepairVerbOrphanChildFRS.c)
 *     NtfsRepairAllocateEventLogBuffer @ 0x1C0261A70 (NtfsRepairAllocateEventLogBuffer.c)
 *     NtfsRepairCleanupChangeContext @ 0x1C0261B48 (NtfsRepairCleanupChangeContext.c)
 *     NtfsRepairLogAddMsg @ 0x1C0264040 (NtfsRepairLogAddMsg.c)
 *     NtfsRepairPrepareEventLogData @ 0x1C02653C8 (NtfsRepairPrepareEventLogData.c)
 *     NtfsRepairRedirect @ 0x1C0265460 (NtfsRepairRedirect.c)
 *     NtfsRepairWriteEventWithLimit @ 0x1C0266194 (NtfsRepairWriteEventWithLimit.c)
 */

void __fastcall NtfsRepairItem(__int64 a1, __int64 a2)
{
  ULONG_PTR v4; // rsi
  int v5; // eax
  int v6; // esi
  __int64 v7; // rax
  int v8; // r9d
  int v9; // eax
  __int64 v10; // r9
  int v11; // r9d
  bool v12; // si
  char v13; // cl
  _UNICODE_STRING *p_Destination; // rsi
  __int16 v15; // cx
  _DWORD *v16; // r14
  PVOID v17; // r12
  void *v18; // rdx
  WCHAR *v19; // r12
  unsigned int v20; // r14d
  WCHAR *PoolWithTag; // rax
  UNICODE_STRING *p_Source; // rax
  __int64 v23; // rdx
  unsigned __int16 v24; // ax
  unsigned __int16 v25; // cx
  __int64 v26; // [rsp+20h] [rbp-5C8h]
  __int64 v27; // [rsp+30h] [rbp-5B8h]
  __int64 v28; // [rsp+40h] [rbp-5A8h]
  int v29; // [rsp+54h] [rbp-594h]
  unsigned int v30; // [rsp+54h] [rbp-594h]
  __int16 v31; // [rsp+58h] [rbp-590h]
  int v32; // [rsp+5Ch] [rbp-58Ch] BYREF
  bool v33; // [rsp+60h] [rbp-588h]
  char v34; // [rsp+61h] [rbp-587h]
  __int64 v35; // [rsp+68h] [rbp-580h] BYREF
  int v36; // [rsp+70h] [rbp-578h]
  __int64 v37; // [rsp+78h] [rbp-570h]
  int *v38; // [rsp+80h] [rbp-568h]
  UNICODE_STRING Source; // [rsp+88h] [rbp-560h] BYREF
  _UNICODE_STRING Destination; // [rsp+98h] [rbp-550h] BYREF
  int v41; // [rsp+A8h] [rbp-540h]
  __int64 *v42; // [rsp+B0h] [rbp-538h]
  _OWORD v43[8]; // [rsp+C0h] [rbp-528h] BYREF
  int *v44; // [rsp+140h] [rbp-4A8h] BYREF
  LARGE_INTEGER LocalTime; // [rsp+148h] [rbp-4A0h] BYREF
  __int128 v46; // [rsp+150h] [rbp-498h]
  __int128 v47; // [rsp+170h] [rbp-478h]
  LARGE_INTEGER SystemTime; // [rsp+180h] [rbp-468h] BYREF
  struct _KTHREAD *CurrentThread; // [rsp+188h] [rbp-460h]
  _OWORD v50[2]; // [rsp+1A0h] [rbp-448h] BYREF
  __int64 v51; // [rsp+1C0h] [rbp-428h]
  _TIME_FIELDS TimeFields; // [rsp+1C8h] [rbp-420h] BYREF
  _DWORD v53[40]; // [rsp+1E0h] [rbp-408h] BYREF
  int v54[164]; // [rsp+280h] [rbp-368h] BYREF
  _BYTE v55[160]; // [rsp+510h] [rbp-D8h] BYREF

  *(_QWORD *)&Source.Length = a1;
  v35 = a2;
  *(_QWORD *)&Destination.Length = a2;
  memset(v50, 0, sizeof(v50));
  v51 = 0LL;
  memset(v54, 0, 0x288uLL);
  v38 = v54;
  v42 = (__int64 *)(a2 + 96);
  v37 = *(_QWORD *)(a2 + 96);
  v31 = *(_WORD *)(v37 + 2) & 2;
  LOWORD(v32) = v31;
  memset(v43, 0, 0x78uLL);
  memset(v55, 0, 0x98uLL);
  memset(v53, 0, 0x98uLL);
  LocalTime.QuadPart = 0LL;
  TimeFields = 0LL;
  v4 = NtfsInitializeTopLevelIrp((__int64)v50, 0, a1);
  v44 = v54;
  memset(v54, 0, 0x220uLL);
  v5 = NtfsInitializeIrpContextInternal(0LL, 1, 0, (__int64 *)&v44);
  if ( !v5 )
    *((_WORD *)v44 + 1) = 648;
  v29 = v5;
  NtfsSetIrpContextVcb((__int64)v54, a1);
  NtfsUpdateIrpContextWithTopLevel((__int64)v54, v4);
  v54[3] |= 0x10000u;
  *(_QWORD *)&v43[7] = v55;
  SystemTime.QuadPart = MEMORY[0xFFFFF78000000014];
  ExSystemTimeToLocalTime(&SystemTime, &LocalTime);
  RtlTimeToTimeFields(&LocalTime, &TimeFields);
  v6 = v29;
  if ( *((_QWORD *)&v43[3] + 1) )
  {
    if ( (BYTE12(v43[0]) & 8) != 0 )
    {
LABEL_7:
      v7 = *(_QWORD *)&v43[7];
      v43[0] = **(_OWORD **)&v43[7];
      v43[1] = *(_OWORD *)(*(_QWORD *)&v43[7] + 16LL);
      v43[2] = *(_OWORD *)(*(_QWORD *)&v43[7] + 32LL);
      v43[3] = *(_OWORD *)(*(_QWORD *)&v43[7] + 48LL);
      v43[4] = *(_OWORD *)(*(_QWORD *)&v43[7] + 64LL);
      v43[5] = *(_OWORD *)(*(_QWORD *)&v43[7] + 80LL);
      v43[6] = *(_OWORD *)(*(_QWORD *)&v43[7] + 96LL);
      *(_OWORD *)(a2 + 112) = *(_OWORD *)(*(_QWORD *)&v43[7] + 120LL);
      *(_OWORD *)(a2 + 128) = *(_OWORD *)(v7 + 136);
      goto LABEL_9;
    }
    ExFreePoolWithTag(*((PVOID *)&v43[3] + 1), 0);
  }
  if ( (BYTE12(v43[0]) & 8) != 0 )
    goto LABEL_7;
  memset(v43, 0, 0x70uLL);
  memset(*(void **)&v43[7], 0, 0x98uLL);
LABEL_9:
  memset(v53, 0, 0x98uLL);
  *((_QWORD *)&v43[2] + 1) = v53;
  *(_QWORD *)&v47 = v37;
  v53[0] = *(unsigned __int16 *)(v37 + 24);
  *(_QWORD *)&v53[1] = *(_QWORD *)(a2 + 56);
  v53[3] = *(_DWORD *)(a2 + 152);
  if ( !WORD2(v43[3]) )
  {
    if ( !*((_QWORD *)&v43[3] + 1)
      || !WORD3(v43[3])
      || LOWORD(v43[3]) >= 0x200u && LOWORD(v43[3]) - WORD3(v43[3]) >= 512 )
    {
      WORD1(v43[3]) = 512;
    }
    v41 = 25008;
    NtfsRepairLogAddMsg(
      v43,
      25008LL,
      L"%04d%02d%02d%02d%02d%02d%03d",
      (unsigned int)TimeFields.Year,
      TimeFields.Month,
      TimeFields.Day,
      TimeFields.Hour,
      TimeFields.Minute,
      TimeFields.Second,
      TimeFields.Milliseconds,
      0);
    WORD2(v43[3]) = WORD3(v43[3]);
  }
  if ( v6 == -1073741432 )
    NtfsCheckpointForLogFileFull((__int64)v54);
  if ( (v54[4] & 0x8000000) != 0 )
  {
    KeDelayExecutionThread(0, 0, &NtfsShortDelay);
    v54[4] &= ~0x8000000u;
  }
  NtfsAcquireSharedVcb((__int64)v54, a1, 0);
  v8 = *(_DWORD *)(a1 + 4);
  if ( (v8 & 0x8000823) != 1 )
  {
    if ( (v8 & 2) != 0 )
    {
      if ( (v54[4] & 0x100000) == 0
        && (Microsoft_Windows_NtfsLog_3d2d318d30b039163fc0c49044ffdb87EnableBits & 0x20) != 0 )
      {
        v23 = *(_QWORD *)(a1 + 248);
        v24 = *(_WORD *)(v23 + 6);
        if ( v24 > 0x40u || (v24 & 1) != 0 )
        {
          v25 = 0;
          v36 = 0;
        }
        else
        {
          v25 = *(_WORD *)(v23 + 6);
          v36 = v25;
        }
        *(_QWORD *)&v46 = v25;
        *((_QWORD *)&v46 + 1) = v23 + 32;
        v47 = v46;
        CurrentThread = KeGetCurrentThread();
        LODWORD(v28) = v8;
        LODWORD(v27) = (unsigned __int16)v36 >> 1;
        LODWORD(v26) = *(unsigned __int16 *)(a1 + 7952) >> 1;
        McTemplateU0ppwwd_EtwWriteTransfer(
          (unsigned int)v27,
          &selfheal_c2875,
          CurrentThread,
          a1,
          v26,
          *(_QWORD *)(a1 + 7960),
          v27,
          v23 + 32,
          v28);
      }
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0x2E0B46u);
      v30 = -1073741790;
    }
    else if ( (v8 & 0x20) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000189, 0x2E0B4Au);
      v30 = -1073741431;
    }
    else
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x2E0B4Eu);
      v30 = -1073741202;
    }
    *(_DWORD *)(a2 + 16) |= 0x1000u;
    if ( NtfsStatusDebugFlags && v30 - 298 > 1 && v30 + 2147483643 > 1 )
      NtfsStatusTraceAndDebugInternal((__int64)v54, v30, 0x2E0B54u);
    NtfsRaiseStatusInternal((__int64)v54, v30, 0, 0, 3017556LL);
  }
  if ( (v8 & 0x2000000) != 0 )
  {
    *(_DWORD *)(a2 + 16) |= 0x1000u;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)v54, 0xC00000A2, 0x2E0B5Fu);
    NtfsRaiseStatusInternal((__int64)v54, -1073741662, 0, 0, 3017567LL);
  }
  if ( (*(_DWORD *)(a1 + 5644) & 2) == 0 )
  {
    v9 = *(_DWORD *)(a2 + 16);
    if ( (v9 & 0x800) == 0 || v31 )
    {
      *(_DWORD *)(a2 + 16) = v9 | 0x1000;
      *(_QWORD *)(a2 + 112) |= 0x80uLL;
      NtfsRepairRedirect(v54, a2, v43, 0LL);
    }
  }
  switch ( *(_WORD *)(v47 + 24) )
  {
    case 3:
      NtfsProcessRepairVerbBadFRS((__int64)v54, a2, (__int64)v43);
      break;
    case 4:
      NtfsProcessRepairVerbOrphanChildFRS((__int64)v54, a2, (__int64)v43);
      break;
    case 9:
      NtfsProcessRepairVerbInvalidSid((__int64)v54, a2, (__int64)v43);
      break;
    case 0xD:
      NtfsProcessRepairVerbIndexEntry((__int64)v54, a2, (__int64)v43);
      break;
    case 0xF:
      NtfsProcessRepairVerbConnect((__int64)v54, a2, (__int64)v43);
      break;
    case 0x11:
      NtfsProcessRepairVerbFRSAllocate((__int64)v54, a2, (__int64)v43);
      break;
    default:
      *(_QWORD *)(a2 + 112) |= 0x60uLL;
      NtfsRepairRedirect(v54, a2, v43, 0LL);
      break;
  }
  NtfsExtendedCompleteRequestInternal((__int64)v54, 0LL, 0, 0LL, 1);
  v53[4] = 2;
  _InterlockedAdd((_DWORD *)&xmmword_1C00A77A0 + 1, 1u);
  if ( (BYTE12(v43[0]) & 1) != 0 )
  {
    *(_QWORD *)(a2 + 112) |= 0x400uLL;
    NtfsBuildCorruptionCtx_SelfHealingResult(
      v42,
      *(__int64 *)&v43[5],
      *((__int64 *)&v43[5] + 1),
      *(__int64 *)&v43[6],
      *((__int64 *)&v43[6] + 1));
    v11 = 1;
LABEL_53:
    v37 = 0LL;
    NtfsDecideCorruption((__int64)v54, a1, v42, v11, 0x10000000, 0LL, 0);
    goto LABEL_54;
  }
  v12 = 0;
  v33 = 0;
  v13 = 0;
  v34 = 0;
  if ( *(_WORD *)(v47 + 24) == 13 )
  {
    v12 = (*(_DWORD *)(a2 + 112) & 0x4000LL) != 0;
    v33 = v12;
  }
  if ( !*(_QWORD *)(a2 + 112) )
  {
    if ( !*(_QWORD *)(a2 + 120) )
      v13 = 1;
    v34 = v13;
  }
  if ( v13 && (*(_BYTE *)(v37 + 2) & 4) != 0 )
  {
    MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"Proscan reported a corruption that Ntfs couldn't self heal");
    *(_QWORD *)(a2 + 112) |= 0x40uLL;
    NtfsRepairRedirect(v54, a2, v43, 0LL);
  }
  if ( v12 && (*(_BYTE *)(v37 + 2) & 4) != 0 )
  {
    NtfsBuildCorruptionCtx_SelfHealingResult(
      v42,
      *(__int64 *)&v43[5],
      *((__int64 *)&v43[5] + 1),
      *(__int64 *)&v43[6],
      *((__int64 *)&v43[6] + 1));
    v11 = 12;
    goto LABEL_53;
  }
LABEL_54:
  *(_DWORD *)(a2 + 136) = 0;
  if ( (v42[1] & 1) != 0 && (*(_DWORD *)(a2 + 16) & 0x8000) == 0 )
  {
    LOBYTE(v10) = 1;
    NtfsRepairRedirect(v38, a2, v43, v10);
  }
  p_Destination = (_UNICODE_STRING *)(a2 + 160);
  v15 = *(_WORD *)(a2 + 160);
  if ( v15 )
  {
    v16 = (_DWORD *)(a2 + 16);
    if ( (*(_DWORD *)(a2 + 16) & 0x2000) != 0 )
      goto LABEL_65;
  }
  else
  {
    v16 = (_DWORD *)(*(_QWORD *)&Destination.Length + 16LL);
  }
  if ( WORD4(v43[1]) )
  {
    p_Destination = (_UNICODE_STRING *)((char *)&v43[1] + 8);
  }
  else if ( !v15 )
  {
    p_Destination = (_UNICODE_STRING *)&NtfsEmptyString;
  }
LABEL_65:
  if ( WORD2(v43[3]) != WORD3(v43[3]) && (*v16 & 0x1000) == 0 )
  {
    v32 = 0;
    LODWORD(v35) = 0;
    v53[4] |= 4u;
    if ( p_Destination != &NtfsEmptyString && p_Destination->Length < p_Destination->MaximumLength )
    {
      p_Destination->Buffer[(unsigned __int64)p_Destination->Length >> 1] = 0;
      NtfsRepairLogAddMsg(v43, 27293LL, L"!%I64x%ls", *(_QWORD *)&v53[1], p_Destination->Buffer);
    }
    v17 = NtfsRepairAllocateEventLogBuffer(&v32);
    NtfsRepairPrepareEventLogData((unsigned int)v43, v32, (_DWORD)v17, (unsigned int)&v35, (__int64)v53);
    v18 = &NTFS_ETW_REPAIR_SUCCESS;
    if ( (v53[4] & 2) == 0 )
      v18 = &NTFS_ETW_REPAIR_FAILED;
    NtfsRepairWriteEventWithLimit((_DWORD)v38, (_DWORD)v18, (unsigned int)v53, (_DWORD)v17, v35);
    if ( v17 )
      ExFreePoolWithTag(v17, 0);
  }
  if ( (WORD6(v43[0]) & 0x1000) != 0
    && (*(_DWORD *)(a1 + 5644) & 8) != 0
    && ((*v16 & 0x800) == 0 || v31)
    && (v53[4] & 2) != 0 )
  {
    v19 = 0LL;
    LOBYTE(v32) = 0;
    Source = 0LL;
    Destination = 0LL;
    NtfsRepairGetVolumeId((__int64)v38, *(__int64 *)&v54[24], 0, (__int64)&Source, &v32);
    if ( !Source.Length || p_Destination == &NtfsEmptyString )
    {
      p_Source = &Source;
      if ( !Source.Length )
        p_Source = p_Destination;
      p_Destination = p_Source;
    }
    else
    {
      v20 = Source.Length + p_Destination->Length;
      if ( v20 > 0xFFFF )
        v20 = 65534;
      PoolWithTag = (WCHAR *)ExAllocatePoolWithTag((POOL_TYPE)512, v20, 0x4846744Eu);
      v19 = PoolWithTag;
      if ( PoolWithTag )
      {
        Destination.Buffer = PoolWithTag;
        Destination.Length = 0;
        Destination.MaximumLength = v20;
        RtlAppendUnicodeStringToString(&Destination, &Source);
        RtlAppendUnicodeStringToString(&Destination, p_Destination);
        p_Destination = &Destination;
      }
    }
    IoRaiseInformationalHardError(-2147481597, p_Destination, *(PKTHREAD *)(a2 + 144));
    if ( (_BYTE)v32 )
      ExFreePoolWithTag(Source.Buffer, 0);
    if ( v19 )
      ExFreePoolWithTag(v19, 0);
  }
  NtfsReleaseVcb((__int64)v38, a1);
  v54[3] &= ~0x10000u;
  NtfsCleanupIrpContext((__int64)v38, 0);
  NtfsRepairCleanupChangeContext((__int64)v43);
}

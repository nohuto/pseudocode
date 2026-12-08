/*
 * XREFs of PopSleepstudyStartNextSession
 * Callers:
 *     PopPowerAggregatorDisengageModernStandby
 *     PopPowerAggregatorEngageModernStandby
 *     PopPowerAggregatorEnterScreenOff
 *     PopPowerAggregatorStartNextSession
 *     PopPowerAggregatorSystemTransitionEnterStateHandler
 *     PopPowerAggregatorSystemTransitionExitStateHandler
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     KeSetTimer2
 *     memset
 *     PopAcquireRwLockExclusive
 *     PopCalculateIdleInformation
 *     PopCurrentPowerStatePrecise
 *     PopDiagTraceSleepStudyStart
 *     PopReleaseRwLock
 *     PopSetModernStandbyTransitionReason
 *     PopSleepstudyCaptureResiliencyStatistics
 *     PopSleepstudyCaptureSessionStatistics
 *     PopSleepstudySendSessionChangeEvent
 *     PopSleepstudySendWnfNotification
 *     PopThermalCsEntry
 *     PopThermalCsExit
 *     PopTransitionTelemetryOsState
 *     RtlGetInterruptTimePrecise
 */

void __fastcall PopSleepstudyStartNextSession(int a1, unsigned int a2)
{
  char *v4; // r13
  __int64 v5; // rcx
  __int64 v6; // r12
  ULONGLONG InterruptTimePrecise; // rax
  __int64 v8; // r14
  int v9; // eax
  int v10; // esi
  int v11; // edi
  __int64 v12; // r8
  __int64 v13; // r8
  char LowPart; // si
  __int64 *v15; // rdi
  int v16; // r15d
  __int64 v17; // rcx
  __int64 v18; // r8
  __int64 *v19; // rcx
  __int64 i; // rbx
  __int64 v21; // rcx
  __int64 v22; // rdx
  _OWORD *v23; // rax
  _OWORD *v24; // rcx
  __int128 v25; // xmm1
  __int128 v26; // xmm0
  __int128 v27; // xmm1
  __int128 v28; // xmm0
  __int128 v29; // xmm1
  __int128 v30; // xmm0
  __int128 v31; // xmm1
  __int128 v32; // xmm0
  __int128 v33; // xmm1
  __int128 v34; // xmm0
  __int128 v35; // xmm1
  __int128 v36; // xmm0
  __int64 v37; // rax
  LARGE_INTEGER PerformanceCounter; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v39; // [rsp+40h] [rbp-C8h]
  _OWORD v40[2]; // [rsp+48h] [rbp-C0h] BYREF
  LARGE_INTEGER v41; // [rsp+68h] [rbp-A0h] BYREF
  __int128 v42; // [rsp+70h] [rbp-98h] BYREF
  __int128 v43; // [rsp+80h] [rbp-88h]
  _BYTE v44[336]; // [rsp+98h] [rbp-70h] BYREF

  memset(v44, 0, 0x14CuLL);
  memset(v40, 0, sizeof(v40));
  v42 = 0LL;
  v43 = 0LL;
  PopAcquireRwLockExclusive((unsigned __int64 *)&PopSleepstudySessionLock);
  v4 = (char *)&unk_140C3BD30 + 104 * (unsigned int)dword_140C3BD28;
  v5 = ((_BYTE)dword_140C3BD28 + 1) & 7;
  dword_140C3BD28 = ((_BYTE)dword_140C3BD28 + 1) & 7;
  v6 = 13 * v5;
  InterruptTimePrecise = RtlGetInterruptTimePrecise(&PerformanceCounter);
  v41.QuadPart = -2500000LL;
  v8 = InterruptTimePrecise;
  v9 = PopCurrentPowerStatePrecise(v40, &v41);
  v10 = DWORD2(v40[0]);
  *((_QWORD *)v4 + 3) = v8;
  v11 = HIDWORD(v40[0]);
  *((_DWORD *)v4 + 9) = a2;
  *((_DWORD *)v4 + 11) = v11;
  PerformanceCounter.LowPart = v9 != 258;
  *((_DWORD *)v4 + 13) = v10;
  memset((char *)&PopSleepstudySessionContext[v6 + 26] + 4, 0, 0x64uLL);
  LODWORD(PopSleepstudySessionContext[v6 + 26]) = a1;
  v12 = *((_QWORD *)v4 + 1);
  PopSleepstudySessionContext[v6 + 28] = v8;
  v13 = v12 + 1;
  PopSleepstudySessionContext[v6 + 27] = v13;
  LOBYTE(PopSleepstudySessionContext[v6 + 33]) = v40[0];
  LODWORD(PopSleepstudySessionContext[v6 + 30]) = a2;
  LODWORD(PopSleepstudySessionContext[v6 + 31]) = v11;
  LODWORD(PopSleepstudySessionContext[v6 + 32]) = v10;
  if ( *(_DWORD *)v4 == 1 )
  {
    LowPart = PerformanceCounter.LowPart;
  }
  else
  {
    if ( *(_DWORD *)v4 != 2 )
    {
      LowPart = PerformanceCounter.LowPart;
      goto LABEL_4;
    }
    PopSleepstudySendWnfNotification((const _WNF_STATE_NAME *)&WNF_PO_SCENARIO_CHANGE, (__int128 *)&NullGuid, v13);
    LowPart = PerformanceCounter.LowPart;
    PopSleepstudyCaptureResiliencyStatistics(v4, (__int64)v40, PerformanceCounter.QuadPart, 0);
  }
  if ( PopPlatformAoAc )
  {
    if ( a1 != 1 )
    {
      if ( a1 == 2 )
      {
        goto LABEL_4;
      }
      PopTransitionTelemetryOsState(4, 6);
      PopThermalCsExit();
    }
  }
  else if ( a1 == 2 )
  {
    goto LABEL_4;
  }
  if ( *(_DWORD *)v4 == 1 )
  {
    ++PopSleepstudySessionContext[v6 + 27];
  }
  if ( ((a1 - 1) & 0xFFFFFFFD) != 0 || (byte_140CF7D94 = 1, a1 != 3) )
  {
    if ( a2 >= 0x1000000 || (PopSleepstudyStopReason = 2, (a2 & 0xFFFFFF) != 0x35) )
    {
      PopSleepstudyStopReason = 17;
    }
  }
  else
  {
    PopSleepstudyStopReason = dword_140C3D114;
  }
  PopSetModernStandbyTransitionReason(0, a2);
  PopSleepstudyCaptureSessionStatistics(v21, &NullGuid, PopSleepstudySessionContext[v6 + 27], (__int64)v40, v44);
  if ( !byte_140C3BC78 )
  {
    v22 = 2LL;
    v23 = &PopWdiScenarioStopEventData;
    v24 = v44;
    do
    {
      v25 = v24[1];
      *v23 = *v24;
      v26 = v24[2];
      v23[1] = v25;
      v27 = v24[3];
      v23[2] = v26;
      v28 = v24[4];
      v23[3] = v27;
      v29 = v24[5];
      v23[4] = v28;
      v30 = v24[6];
      v23[5] = v29;
      v31 = v24[7];
      v24 += 8;
      v23[6] = v30;
      v23 += 8;
      *(v23 - 1) = v31;
      --v22;
    }
    while ( v22 );
    v32 = *v24;
    PerformanceCounter.QuadPart = 0LL;
    v33 = v24[1];
    v39 = -1LL;
    *v23 = v32;
    v34 = v24[2];
    v23[1] = v33;
    v35 = v24[3];
    v23[2] = v34;
    v36 = v24[4];
    v23[3] = v35;
    v23[4] = v36;
    KeSetTimer2((__int64)&unk_140C3BC80, -50000000LL, 0LL, (PEXT_SET_PARAMETERS)&PerformanceCounter);
    v37 = PopSleepstudySessionContext[v6 + 27] - 2;
    byte_140C3BC78 = 1;
    qword_140C3BC70 = v37;
  }
  PopSleepstudySendWnfNotification(
    (const _WNF_STATE_NAME *)&WNF_PO_UMPO_SCENARIO_CHANGE,
    (__int128 *)&NullGuid,
    PopSleepstudySessionContext[v6 + 27]);
LABEL_4:
  v15 = &PopSleepstudySessionContext[v6];
  PopSleepstudySendSessionChangeEvent((__int64)v4, (__int64)&PopSleepstudySessionContext[v6 + 26]);
  v16 = a1 - 1;
  if ( v16 )
  {
    if ( v16 != 1 )
    {
      goto LABEL_10;
    }
    PopCalculateIdleInformation((__int64)&v42);
    PopSleepstudySessionContext[v6 + 34] = v43;
    PopSleepstudySessionContext[v6 + 35] = *((_QWORD *)&v42 + 1);
    PopSleepstudyCaptureResiliencyStatistics(v15 + 26, (__int64)v40, LowPart, 1);
    v18 = *((_QWORD *)v4 + 1);
    v19 = &WNF_PO_SCENARIO_CHANGE;
  }
  else
  {
    if ( PopPlatformAoAc && (unsigned int)(*(_DWORD *)v4 - 1) > 1 )
    {
      PopTransitionTelemetryOsState(3, 6);
      PopThermalCsEntry(a2 == 23);
    }
    PopSetModernStandbyTransitionReason(1, a2);
    PopSleepstudyCaptureSessionStatistics(
      v17,
      &GUID_SPM_LOW_POWER_CS,
      PopSleepstudySessionContext[v6 + 27],
      (__int64)v40,
      v44);
    if ( !byte_140C3BC78 )
    {
      PopDiagTraceSleepStudyStart();
    }
    v18 = PopSleepstudySessionContext[v6 + 27];
    v19 = &WNF_PO_UMPO_SCENARIO_CHANGE;
  }
  PopSleepstudySendWnfNotification((const _WNF_STATE_NAME *)v19, (__int128 *)&GUID_SPM_LOW_POWER_CS, v18);
LABEL_10:
  for ( i = PopSleepstudySessionContext[0]; (__int64 *)i != PopSleepstudySessionContext; i = *(_QWORD *)i )
  {
    (*(void (__fastcall **)(_QWORD, __int64))(i + 16))(
      *((unsigned int *)v15 + 52),
      PopSleepstudySessionContext[v6 + 27]);
  }
  PopReleaseRwLock(&PopSleepstudySessionLock);
}

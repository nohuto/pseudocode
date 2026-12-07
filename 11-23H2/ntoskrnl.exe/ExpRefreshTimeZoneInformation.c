/*
 * XREFs of ExpRefreshTimeZoneInformation
 * Callers:
 *     ExpReadLeapSecondData
 *     ExpRefreshSystemTime
 *     ExpSetSystemTime
 *     ExpTimeZoneInitSiloState
 *     NtSetSystemTime
 *     Phase1InitializationDiscard
 * Callees:
 *     __security_check_cookie
 *     EtwTraceTimeZoneBiasChange
 *     EtwTraceTimeZoneInformationRefresh
 *     ExLocalTimeToSystemTime
 *     ExpInitializeTimeZoneInformation
 *     ExpLogRefreshTimeZoneInformationCutoverFail
 *     ExpLogRefreshTimeZoneInformationQueryFail
 *     ExpLogRefreshTimeZoneInformationSuccess
 *     ExpReadSiloTimeZoneMarker
 *     ExpWriteTimeZoneBias
 *     ExpWriteTimeZoneBiasStartEnd
 *     KeCancelTimer
 *     KiSetTimerEx
 *     memset
 *     PsAttachSiloToCurrentThread
 *     PsDetachSiloFromCurrentThread
 *     PsGetCurrentServerSilo
 *     PsGetServerSiloGlobals
 *     PsIsCurrentThreadInServerSilo
 *     RtlCutoverTimeToSystemTime
 *     RtlGetPersistedStateLocation
 *     RtlpCheckDynamicTimeZoneInformation
 *     RtlpGetRegistryHandle
 *     RtlpQueryTimeZoneInformationWorker
 *     RtlpSetTimeZoneInformationWorker
 *     RtlpUpdateDynamicTimeZones
 *     RtlSetActiveTimeBias
 *     RtlSetSystemGlobalData
 *     RtlTimeFieldsToTime
 *     RtlTimeToTimeFields
 *     ZwClose
 *     ZwUpdateWnfStateData
 */

char __fastcall ExpRefreshTimeZoneInformation(char a1)
{
  _EJOB *v2; // rdi
  char v3; // r12
  char v4; // r13
  PESILO CurrentServerSilo; // rax
  _QWORD *ServerSiloGlobals; // rax
  void *v7; // rcx
  __int64 v8; // r14
  __int64 v9; // rdx
  int TimeZoneInformationWorker; // ebx
  BOOLEAN v11; // r9
  LARGE_INTEGER v12; // rbx
  int v13; // edi
  __int64 v14; // rdx
  BOOLEAN v15; // r9
  LARGE_INTEGER v16; // rdi
  BOOLEAN v17; // al
  __int64 v18; // rdx
  int v19; // ecx
  LARGE_INTEGER v20; // rbx
  int v21; // ecx
  _DWORD *v22; // r15
  int v23; // eax
  __int64 v24; // rdx
  _OWORD *v25; // rcx
  _OWORD *v26; // rax
  __int128 v27; // xmm1
  __int128 v28; // xmm0
  __int16 Year; // di
  __int64 v30; // rdx
  __int64 v31; // rdx
  __int16 v32; // bx
  bool SiloTimeZoneMarker; // al
  _OWORD *v35; // rcx
  _OWORD *v36; // rax
  __int128 v37; // xmm1
  char v38; // r9
  int v39; // ecx
  LARGE_INTEGER LocalTime; // [rsp+48h] [rbp-C0h] BYREF
  LARGE_INTEGER Time; // [rsp+50h] [rbp-B8h] BYREF
  LARGE_INTEGER v42; // [rsp+58h] [rbp-B0h] BYREF
  LARGE_INTEGER v43; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v44; // [rsp+68h] [rbp-A0h]
  unsigned __int64 Buffer; // [rsp+70h] [rbp-98h] BYREF
  HANDLE Handle; // [rsp+78h] [rbp-90h] BYREF
  LARGE_INTEGER SystemTime; // [rsp+80h] [rbp-88h] BYREF
  LARGE_INTEGER v48; // [rsp+88h] [rbp-80h] BYREF
  LARGE_INTEGER v49; // [rsp+90h] [rbp-78h] BYREF
  TIME_FIELDS TimeFields; // [rsp+98h] [rbp-70h] BYREF
  ULONG BufferLengthOut[4]; // [rsp+A8h] [rbp-60h] BYREF
  _QWORD Buf2[54]; // [rsp+B8h] [rbp-50h] BYREF
  WCHAR TargetPath[264]; // [rsp+268h] [rbp+160h] BYREF

  memset(Buf2, 0, sizeof(Buf2));
  SystemTime.QuadPart = 0LL;
  v2 = 0LL;
  v48.QuadPart = 0LL;
  v42.QuadPart = 0LL;
  v3 = 1;
  Buffer = 0LL;
  TimeFields = 0LL;
  v4 = 0;
  CurrentServerSilo = PsGetCurrentServerSilo();
  ServerSiloGlobals = PsGetServerSiloGlobals((__int64)CurrentServerSilo);
  v8 = ServerSiloGlobals[157];
  if ( *(_QWORD *)(v8 + 592) )
  {
    v3 = 0;
  }
  else
  {
    ExpInitializeTimeZoneInformation(v7, ServerSiloGlobals[157]);
  }
  if ( a1 )
  {
    if ( !ExpReadSiloTimeZoneMarker() )
    {
      v2 = PsAttachSiloToCurrentThread(0LL);
    }
    TimeZoneInformationWorker = RtlpQueryTimeZoneInformationWorker((char *)Buf2, 0x1B0uLL);
    if ( v2 )
    {
      PsDetachSiloFromCurrentThread(v2);
    }
  }
  else if ( !PsIsCurrentThreadInServerSilo()
         || (SiloTimeZoneMarker = ExpReadSiloTimeZoneMarker(), v35 = Buf2, SiloTimeZoneMarker) )
  {
    TimeZoneInformationWorker = RtlpQueryTimeZoneInformationWorker((char *)Buf2, 0x1B0uLL);
  }
  else
  {
    v36 = (_OWORD *)v8;
    v9 = 3LL;
    do
    {
      *v35 = *v36;
      v35[1] = v36[1];
      v35[2] = v36[2];
      v35[3] = v36[3];
      v35[4] = v36[4];
      v35[5] = v36[5];
      v35[6] = v36[6];
      v35 += 8;
      v37 = v36[7];
      v36 += 8;
      *(v35 - 1) = v37;
      --v9;
    }
    while ( v9 );
    TimeZoneInformationWorker = 0;
    *v35 = *v36;
    v35[1] = v36[1];
    v35[2] = v36[2];
  }
  if ( TimeZoneInformationWorker < 0 )
  {
    LOBYTE(v9) = v3;
    ++*(_DWORD *)(v8 + 1000);
    ExpSystemIsInCmosMode = 1;
    ExpLogRefreshTimeZoneInformationQueryFail((unsigned int)TimeZoneInformationWorker, v9);
    v38 = 0;
    v39 = 1;
LABEL_49:
    EtwTraceTimeZoneInformationRefresh(v39, *(_DWORD *)(v8 + 436), *(_DWORD *)(v8 + 432), v38, v3);
    return 0;
  }
  v12.QuadPart = *(_QWORD *)&SharedUserData.SystemTime.LowPart - *(_QWORD *)(v8 + 440);
  Time = v12;
  if ( !BYTE4(Buf2[53]) )
  {
    if ( WORD2(Buf2[21]) )
    {
      RtlTimeToTimeFields(&Time, &TimeFields);
      if ( RtlpCheckDynamicTimeZoneInformation((char *)Buf2, TimeFields.Year) )
      {
        v4 = 1;
LABEL_56:
        RtlpSetTimeZoneInformationWorker((wchar_t *)Buf2, 0x1B0u);
        goto LABEL_12;
      }
    }
  }
  if ( v3
    && RtlGetPersistedStateLocation(
         L"TimeZoneInformationSettings",
         L"TargetNtPath",
         0LL,
         LocationTypeRegistry,
         TargetPath,
         0x208u,
         BufferLengthOut) >= 0 )
  {
    Handle = 0LL;
    if ( (unsigned int)RtlpGetRegistryHandle(0, TargetPath, 0, &Handle) == -1073741772 )
    {
      v4 = 1;
    }
    if ( Handle )
    {
      ZwClose(Handle);
    }
    if ( v4 )
    {
      goto LABEL_56;
    }
  }
LABEL_12:
  v13 = Buf2[0];
  v43.QuadPart = -1LL;
  v49.QuadPart = -1LL;
  LODWORD(v44) = Buf2[0];
  if ( !HIWORD(Buf2[8]) || !WORD1(Buf2[19]) )
  {
    KeCancelTimer((PKTIMER)(v8 + 512));
    v22 = (_DWORD *)(v8 + 432);
    *(_DWORD *)(v8 + 432) = 0;
    v20.QuadPart = 0LL;
    LocalTime.QuadPart = 0LL;
    goto LABEL_24;
  }
  if ( !RtlCutoverTimeToSystemTime((PTIME_FIELDS)((char *)&Buf2[8] + 4), &SystemTime, &Time, v11) )
  {
    ++*(_DWORD *)(v8 + 1000);
    LOBYTE(v14) = v3;
    ExpSystemIsInCmosMode = 1;
    ExpLogRefreshTimeZoneInformationCutoverFail((__int64)Buf2, v14, (__int64)&v43, 2LL);
    v38 = v4;
    v39 = 2;
    goto LABEL_49;
  }
  v16 = SystemTime;
  v43 = SystemTime;
  v17 = RtlCutoverTimeToSystemTime((PTIME_FIELDS)&Buf2[19], &v48, &Time, v15);
  v19 = 0;
  if ( !v17 )
  {
    ++*(_DWORD *)(v8 + 1000);
    ExpSystemIsInCmosMode = 1;
    LOBYTE(v18) = v3;
    ExpLogRefreshTimeZoneInformationCutoverFail((__int64)Buf2, v18, (__int64)&v43, 3LL);
    v38 = v4;
    v39 = 3;
    goto LABEL_49;
  }
  v49 = v48;
  if ( v12.QuadPart < v16.QuadPart || v12.QuadPart < v48.QuadPart )
  {
    if ( v48.QuadPart >= v16.QuadPart )
    {
      if ( v12.QuadPart < v16.QuadPart || v12.QuadPart >= v48.QuadPart )
      {
        v20 = v16;
        LocalTime = v16;
        v22 = (_DWORD *)(v8 + 432);
        *(_DWORD *)(v8 + 432) = 2;
        goto LABEL_22;
      }
      v20 = v48;
      LocalTime = v48;
      *(_DWORD *)(v8 + 432) = 1;
      v22 = (_DWORD *)(v8 + 432);
LABEL_64:
      v23 = HIDWORD(Buf2[10]);
      goto LABEL_23;
    }
    if ( v12.QuadPart < v48.QuadPart || v12.QuadPart >= v16.QuadPart )
    {
      v20 = v48;
      LocalTime = v48;
      v21 = 1;
    }
    else
    {
      v20 = v16;
      v21 = 2;
      LocalTime = v16;
    }
  }
  else
  {
    LocalTime.QuadPart = 0LL;
    v20.QuadPart = 0LL;
    LOBYTE(v19) = v16.QuadPart <= v48.QuadPart;
    v21 = v19 + 1;
  }
  v22 = (_DWORD *)(v8 + 432);
  *(_DWORD *)(v8 + 432) = v21;
  if ( v21 != 2 )
  {
    goto LABEL_64;
  }
LABEL_22:
  v23 = Buf2[21];
LABEL_23:
  v13 = v23 + v44;
LABEL_24:
  if ( *(_DWORD *)(v8 + 436) != v13 )
  {
    Buffer = 0xFFFFFFFF00000000uLL;
    ZwUpdateWnfStateData(&WNF_SEB_TIME_ZONE_CHANGE, &Buffer, 8u, 0LL, 0LL, 0, 0);
    EtwTraceTimeZoneBiasChange(v13, *(_DWORD *)(v8 + 436));
  }
  v24 = 3LL;
  *(_DWORD *)(v8 + 436) = v13;
  v25 = Buf2;
  *(_QWORD *)(v8 + 440) = 600000000LL * v13;
  v26 = (_OWORD *)v8;
  do
  {
    *v26 = *v25;
    v26[1] = v25[1];
    v26[2] = v25[2];
    v26[3] = v25[3];
    v26[4] = v25[4];
    v26[5] = v25[5];
    v26[6] = v25[6];
    v26 += 8;
    v27 = v25[7];
    v25 += 8;
    *(v26 - 1) = v27;
    --v24;
  }
  while ( v24 );
  v28 = *v25;
  ExpSystemIsInCmosMode = 0;
  *v26 = v28;
  v26[1] = v25[1];
  v26[2] = v25[2];
  RtlSetSystemGlobalData(GlobalDataIdTimeZoneId, v22, 4u);
  RtlTimeToTimeFields(&Time, &TimeFields);
  if ( v20.QuadPart )
  {
    ExLocalTimeToSystemTime(&LocalTime, (PLARGE_INTEGER)(v8 + 992));
    KiSetTimerEx(v8 + 512, *(_QWORD *)(v8 + 992), 0, 0, v8 + 448);
  }
  Year = TimeFields.Year;
  *(_WORD *)(v8 + 944) = 100 * (TimeFields.Year / 100 + 1);
  RtlTimeFieldsToTime((PTIME_FIELDS)(v8 + 944), &v42);
  ExLocalTimeToSystemTime(&v42, (PLARGE_INTEGER)(v8 + 936));
  KiSetTimerEx(v8 + 672, *(_QWORD *)(v8 + 936), 0, 0, v8 + 608);
  *(_WORD *)(v8 + 968) = Year + 1;
  RtlTimeFieldsToTime((PTIME_FIELDS)(v8 + 968), &v42);
  ExLocalTimeToSystemTime(&v42, (PLARGE_INTEGER)(v8 + 960));
  KiSetTimerEx(v8 + 832, *(_QWORD *)(v8 + 960), 0, 0, v8 + 768);
  _InterlockedAdd((volatile signed __int32 *)(MmWriteableSharedUserData + 604), 1u);
  ExpWriteTimeZoneBias((_DWORD *)(v8 + 440));
  if ( LocalTime.QuadPart )
  {
    v30 = *(_QWORD *)(v8 + 992);
  }
  else
  {
    v30 = *(_QWORD *)(v8 + 960) - 10000LL;
  }
  ExpWriteTimeZoneBiasStartEnd(*(__int64 *)&SharedUserData.SystemTime.LowPart, v30);
  _InterlockedAdd((volatile signed __int32 *)(MmWriteableSharedUserData + 604), 1u);
  if ( !ExpRealTimeIsUniversal )
  {
    RtlSetActiveTimeBias(*(_DWORD *)(v8 + 436));
  }
  v32 = TimeFields.Year;
  if ( TimeFields.Year != *(_WORD *)(v8 + 984) )
  {
    if ( RtlpUpdateDynamicTimeZones(TimeFields.Year) )
    {
      *(_WORD *)(v8 + 984) = v32;
    }
  }
  LOBYTE(v31) = v3;
  ExpLogRefreshTimeZoneInformationSuccess((__int64)Buf2, v31, (__int64)&v43, (__int64)&v49, (__int64 *)&LocalTime);
  EtwTraceTimeZoneInformationRefresh(0, *(_DWORD *)(v8 + 436), *v22, v4, v3);
  return 1;
}

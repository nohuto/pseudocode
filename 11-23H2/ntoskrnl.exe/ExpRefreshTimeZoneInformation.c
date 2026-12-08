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
  int TimeZoneInformationWorker; // ebx
  BOOLEAN v10; // r9
  LARGE_INTEGER v11; // rbx
  int v12; // edi
  BOOLEAN v13; // r9
  LARGE_INTEGER v14; // rdi
  BOOLEAN v15; // al
  int v16; // ecx
  LARGE_INTEGER v17; // rbx
  int v18; // ecx
  _DWORD *v19; // r15
  int v20; // eax
  __int64 v21; // rdx
  _OWORD *v22; // rcx
  _OWORD *v23; // rax
  __int128 v24; // xmm1
  __int128 v25; // xmm0
  __int16 Year; // di
  __int64 v27; // rdx
  __int64 v28; // rdx
  __int16 v29; // bx
  bool SiloTimeZoneMarker; // al
  _OWORD *v32; // rcx
  _OWORD *v33; // rax
  __int64 v34; // rdx
  __int128 v35; // xmm1
  char v36; // r9
  int v37; // ecx
  LARGE_INTEGER LocalTime; // [rsp+48h] [rbp-C0h] BYREF
  LARGE_INTEGER Time; // [rsp+50h] [rbp-B8h] BYREF
  LARGE_INTEGER v40; // [rsp+58h] [rbp-B0h] BYREF
  LARGE_INTEGER v41; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v42; // [rsp+68h] [rbp-A0h]
  unsigned __int64 Buffer; // [rsp+70h] [rbp-98h] BYREF
  HANDLE Handle; // [rsp+78h] [rbp-90h] BYREF
  LARGE_INTEGER SystemTime; // [rsp+80h] [rbp-88h] BYREF
  LARGE_INTEGER v46; // [rsp+88h] [rbp-80h] BYREF
  LARGE_INTEGER v47; // [rsp+90h] [rbp-78h] BYREF
  TIME_FIELDS TimeFields; // [rsp+98h] [rbp-70h] BYREF
  ULONG BufferLengthOut[4]; // [rsp+A8h] [rbp-60h] BYREF
  _QWORD Buf2[54]; // [rsp+B8h] [rbp-50h] BYREF
  WCHAR TargetPath[264]; // [rsp+268h] [rbp+160h] BYREF

  memset(Buf2, 0, sizeof(Buf2));
  SystemTime.QuadPart = 0LL;
  v2 = 0LL;
  v46.QuadPart = 0LL;
  v40.QuadPart = 0LL;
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
         || (SiloTimeZoneMarker = ExpReadSiloTimeZoneMarker(), v32 = Buf2, SiloTimeZoneMarker) )
  {
    TimeZoneInformationWorker = RtlpQueryTimeZoneInformationWorker((char *)Buf2, 0x1B0uLL);
  }
  else
  {
    v33 = (_OWORD *)v8;
    v34 = 3LL;
    do
    {
      *v32 = *v33;
      v32[1] = v33[1];
      v32[2] = v33[2];
      v32[3] = v33[3];
      v32[4] = v33[4];
      v32[5] = v33[5];
      v32[6] = v33[6];
      v32 += 8;
      v35 = v33[7];
      v33 += 8;
      *(v32 - 1) = v35;
      --v34;
    }
    while ( v34 );
    TimeZoneInformationWorker = 0;
    *v32 = *v33;
    v32[1] = v33[1];
    v32[2] = v33[2];
  }
  if ( TimeZoneInformationWorker < 0 )
  {
    ++*(_DWORD *)(v8 + 1000);
    ExpSystemIsInCmosMode = 1;
    ExpLogRefreshTimeZoneInformationQueryFail((unsigned int)TimeZoneInformationWorker);
    v36 = 0;
    v37 = 1;
LABEL_49:
    EtwTraceTimeZoneInformationRefresh(v37, *(_DWORD *)(v8 + 436), *(_DWORD *)(v8 + 432), v36, v3);
    return 0;
  }
  v11.QuadPart = *(_QWORD *)&SharedUserData.SystemTime.LowPart - *(_QWORD *)(v8 + 440);
  Time = v11;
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
  v12 = Buf2[0];
  v41.QuadPart = -1LL;
  v47.QuadPart = -1LL;
  LODWORD(v42) = Buf2[0];
  if ( !HIWORD(Buf2[8]) || !WORD1(Buf2[19]) )
  {
    KeCancelTimer((PKTIMER)(v8 + 512));
    v19 = (_DWORD *)(v8 + 432);
    *(_DWORD *)(v8 + 432) = 0;
    v17.QuadPart = 0LL;
    LocalTime.QuadPart = 0LL;
    goto LABEL_24;
  }
  if ( !RtlCutoverTimeToSystemTime((PTIME_FIELDS)((char *)&Buf2[8] + 4), &SystemTime, &Time, v10) )
  {
    ++*(_DWORD *)(v8 + 1000);
    ExpSystemIsInCmosMode = 1;
    ExpLogRefreshTimeZoneInformationCutoverFail((__int64)Buf2);
    v36 = v4;
    v37 = 2;
    goto LABEL_49;
  }
  v14 = SystemTime;
  v41 = SystemTime;
  v15 = RtlCutoverTimeToSystemTime((PTIME_FIELDS)&Buf2[19], &v46, &Time, v13);
  v16 = 0;
  if ( !v15 )
  {
    ++*(_DWORD *)(v8 + 1000);
    ExpSystemIsInCmosMode = 1;
    ExpLogRefreshTimeZoneInformationCutoverFail((__int64)Buf2);
    v36 = v4;
    v37 = 3;
    goto LABEL_49;
  }
  v47 = v46;
  if ( v11.QuadPart < v14.QuadPart || v11.QuadPart < v46.QuadPart )
  {
    if ( v46.QuadPart >= v14.QuadPart )
    {
      if ( v11.QuadPart < v14.QuadPart || v11.QuadPart >= v46.QuadPart )
      {
        v17 = v14;
        LocalTime = v14;
        v19 = (_DWORD *)(v8 + 432);
        *(_DWORD *)(v8 + 432) = 2;
        goto LABEL_22;
      }
      v17 = v46;
      LocalTime = v46;
      *(_DWORD *)(v8 + 432) = 1;
      v19 = (_DWORD *)(v8 + 432);
LABEL_64:
      v20 = HIDWORD(Buf2[10]);
      goto LABEL_23;
    }
    if ( v11.QuadPart < v46.QuadPart || v11.QuadPart >= v14.QuadPart )
    {
      v17 = v46;
      LocalTime = v46;
      v18 = 1;
    }
    else
    {
      v17 = v14;
      v18 = 2;
      LocalTime = v14;
    }
  }
  else
  {
    LocalTime.QuadPart = 0LL;
    v17.QuadPart = 0LL;
    LOBYTE(v16) = v14.QuadPart <= v46.QuadPart;
    v18 = v16 + 1;
  }
  v19 = (_DWORD *)(v8 + 432);
  *(_DWORD *)(v8 + 432) = v18;
  if ( v18 != 2 )
  {
    goto LABEL_64;
  }
LABEL_22:
  v20 = Buf2[21];
LABEL_23:
  v12 = v20 + v42;
LABEL_24:
  if ( *(_DWORD *)(v8 + 436) != v12 )
  {
    Buffer = 0xFFFFFFFF00000000uLL;
    ZwUpdateWnfStateData(&WNF_SEB_TIME_ZONE_CHANGE, &Buffer, 8u, 0LL, 0LL, 0, 0);
    EtwTraceTimeZoneBiasChange(v12, *(_DWORD *)(v8 + 436));
  }
  v21 = 3LL;
  *(_DWORD *)(v8 + 436) = v12;
  v22 = Buf2;
  *(_QWORD *)(v8 + 440) = 600000000LL * v12;
  v23 = (_OWORD *)v8;
  do
  {
    *v23 = *v22;
    v23[1] = v22[1];
    v23[2] = v22[2];
    v23[3] = v22[3];
    v23[4] = v22[4];
    v23[5] = v22[5];
    v23[6] = v22[6];
    v23 += 8;
    v24 = v22[7];
    v22 += 8;
    *(v23 - 1) = v24;
    --v21;
  }
  while ( v21 );
  v25 = *v22;
  ExpSystemIsInCmosMode = 0;
  *v23 = v25;
  v23[1] = v22[1];
  v23[2] = v22[2];
  RtlSetSystemGlobalData(GlobalDataIdTimeZoneId, v19, 4u);
  RtlTimeToTimeFields(&Time, &TimeFields);
  if ( v17.QuadPart )
  {
    ExLocalTimeToSystemTime(&LocalTime, (PLARGE_INTEGER)(v8 + 992));
    KiSetTimerEx(v8 + 512, *(_QWORD *)(v8 + 992), 0, 0, v8 + 448);
  }
  Year = TimeFields.Year;
  *(_WORD *)(v8 + 944) = 100 * (TimeFields.Year / 100 + 1);
  RtlTimeFieldsToTime((PTIME_FIELDS)(v8 + 944), &v40);
  ExLocalTimeToSystemTime(&v40, (PLARGE_INTEGER)(v8 + 936));
  KiSetTimerEx(v8 + 672, *(_QWORD *)(v8 + 936), 0, 0, v8 + 608);
  *(_WORD *)(v8 + 968) = Year + 1;
  RtlTimeFieldsToTime((PTIME_FIELDS)(v8 + 968), &v40);
  ExLocalTimeToSystemTime(&v40, (PLARGE_INTEGER)(v8 + 960));
  KiSetTimerEx(v8 + 832, *(_QWORD *)(v8 + 960), 0, 0, v8 + 768);
  _InterlockedAdd((volatile signed __int32 *)(MmWriteableSharedUserData + 604), 1u);
  ExpWriteTimeZoneBias((_DWORD *)(v8 + 440));
  if ( LocalTime.QuadPart )
  {
    v27 = *(_QWORD *)(v8 + 992);
  }
  else
  {
    v27 = *(_QWORD *)(v8 + 960) - 10000LL;
  }
  ExpWriteTimeZoneBiasStartEnd(*(__int64 *)&SharedUserData.SystemTime.LowPart, v27);
  _InterlockedAdd((volatile signed __int32 *)(MmWriteableSharedUserData + 604), 1u);
  if ( !ExpRealTimeIsUniversal )
  {
    RtlSetActiveTimeBias(*(_DWORD *)(v8 + 436));
  }
  v29 = TimeFields.Year;
  if ( TimeFields.Year != *(_WORD *)(v8 + 984) )
  {
    if ( RtlpUpdateDynamicTimeZones(TimeFields.Year) )
    {
      *(_WORD *)(v8 + 984) = v29;
    }
  }
  LOBYTE(v28) = v3;
  ExpLogRefreshTimeZoneInformationSuccess((__int64)Buf2, v28, (__int64)&v41, (__int64)&v47, (__int64 *)&LocalTime);
  EtwTraceTimeZoneInformationRefresh(0, *(_DWORD *)(v8 + 436), *v19, v4, v3);
  return 1;
}

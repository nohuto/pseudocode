/*
 * XREFs of ACPIThermalWorker
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     ACPIAmliEvaluateDsm
 *     ACPIGet
 *     ACPIThermalBuildConstraints
 *     ACPIThermalCheckNativeTemperatureSupport
 *     ACPIThermalCheckPolicySupport
 *     ACPIThermalGetOverrideHandle
 *     ACPIThermalGetParameter
 *     ACPIThermalLoop
 *     ACPIThermalReadTemperature
 *     ACPIThermalStopZoneWorker
 *     ACPIThermalUpdateConstraints
 *     AMLIDereferenceHandleEx
 *     AMLIFreeDataBuffs
 *     AMLIGetNamedChild
 *     WPP_RECORDER_SF_Dddqssdddd
 *     WPP_RECORDER_SF_ddqssdddd
 *     WPP_RECORDER_SF_Dqssdddd
 */

unsigned __int32 __fastcall ACPIThermalWorker(LARGE_INTEGER *a1, int a2)
{
  int v2; // r12d
  unsigned __int32 result; // eax
  LARGE_INTEGER v5; // r14
  _QWORD *QuadPart; // rdi
  NTSTATUS v7; // eax
  unsigned int v8; // ebx
  __int64 *v9; // rax
  volatile signed __int32 *v10; // r15
  __int64 *v11; // rax
  volatile signed __int32 *v12; // rbx
  __int64 *v13; // rax
  volatile signed __int32 *v14; // rbx
  _WORD *v15; // rcx
  _WORD *v16; // rax
  __int64 v17; // r9
  __int16 v18; // dx
  void *v19; // r13
  const char *v20; // r15
  LARGE_INTEGER v21; // rax
  const char *v22; // rdi
  const char *v23; // rbx
  LARGE_INTEGER v24; // rax
  const char *v25; // rdi
  const char *v26; // rbx
  LARGE_INTEGER v27; // rax
  const char *v28; // r13
  LARGE_INTEGER v29; // rax
  const char *v30; // r13
  LARGE_INTEGER v31; // rax
  void *v32; // r13
  int Parameter; // eax
  unsigned __int64 v34; // rcx
  int v35; // eax
  LARGE_INTEGER v36; // rax
  const char *v37; // rdi
  const char *v38; // rbx
  LARGE_INTEGER v39; // rax
  const char *v40; // r13
  LARGE_INTEGER v41; // rax
  const char *v42; // r13
  LARGE_INTEGER v43; // rax
  const char *v44; // r13
  LARGE_INTEGER v45; // rax
  void *v46; // r12
  __int64 v47; // rdi
  const char *v48; // r13
  LARGE_INTEGER v49; // rax
  __int64 v50; // r8
  int v51; // eax
  _QWORD *v52; // rcx
  __int64 v53; // rdx
  void *v54; // r8
  unsigned __int64 v55; // rbx
  LARGE_INTEGER v56; // r13
  const char *v57; // rdi
  const char *v58; // rbx
  LARGE_INTEGER v59; // rax
  int v60; // eax
  unsigned __int64 v61; // rbx
  _QWORD *v62; // rcx
  __int64 v63; // rdx
  void *v64; // r8
  const char *v65; // rdi
  const char *v66; // rbx
  LARGE_INTEGER v67; // rax
  const char *v68; // r13
  LARGE_INTEGER v69; // rax
  int Timeout; // [rsp+20h] [rbp-E0h]
  unsigned __int64 v71; // [rsp+80h] [rbp-80h] BYREF
  LARGE_INTEGER Time; // [rsp+88h] [rbp-78h] BYREF
  LARGE_INTEGER v73; // [rsp+90h] [rbp-70h]
  HANDLE OverrideHandle; // [rsp+98h] [rbp-68h]
  unsigned int v75; // [rsp+A0h] [rbp-60h] BYREF
  int v76; // [rsp+A4h] [rbp-5Ch]
  PVOID P; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v78; // [rsp+B0h] [rbp-50h] BYREF
  int v79; // [rsp+B8h] [rbp-48h]
  LARGE_INTEGER Interval; // [rsp+C0h] [rbp-40h] BYREF
  TIME_FIELDS v81; // [rsp+D0h] [rbp-30h] BYREF
  TIME_FIELDS TimeFields; // [rsp+E0h] [rbp-20h] BYREF
  int v83[4]; // [rsp+F0h] [rbp-10h] BYREF
  __int128 v84; // [rsp+100h] [rbp+0h]
  __int128 v85; // [rsp+110h] [rbp+10h]
  _DWORD v86[10]; // [rsp+120h] [rbp+20h] BYREF
  _DWORD v87[10]; // [rsp+148h] [rbp+48h] BYREF

  v76 = a2;
  Interval.QuadPart = 0LL;
  *(_QWORD *)&v85 = 0LL;
  DWORD2(v85) = 0;
  P = 0LL;
  v2 = a2;
  v75 = 0;
  v78 = 0LL;
  v71 = 0LL;
  *(_OWORD *)v83 = 0LL;
  v84 = 0LL;
  result = SharedUserData.InterruptTime.LowPart;
  v73 = *(LARGE_INTEGER *)&SharedUserData.InterruptTime.LowPart;
  if ( (a2 & 0x2000) != 0 )
  {
    result = ACPIThermalStopZoneWorker((__int64)a1);
  }
  if ( (a1[24].LowPart & 0x8000000) == 0 )
  {
    v5 = a1[25];
    QuadPart = (_QWORD *)a1[95].QuadPart;
    v79 = v2 & 0x202;
    if ( (v2 & 0x202) != 0 )
    {
      IoCancelIrp(*(PIRP *)(v5.QuadPart + 208));
    }
    if ( (v2 & 0x10) == 0 )
    {
      goto LABEL_30;
    }
    qmemcpy(v86, "_AL0_AL1_AL2_AL3_AL4_AL5_AL6_AL7_AL8_AL9", sizeof(v86));
    *(_BYTE *)(v5.QuadPart + 273) = ACPIThermalCheckPolicySupport((__int64)a1) >= 0;
    v7 = ACPIThermalCheckNativeTemperatureSupport((__int64)a1);
    *(_DWORD *)(v5.QuadPart + 100) = 1;
    v8 = 0;
    *(_BYTE *)(v5.QuadPart + 274) = v7 >= 0;
    do
    {
      v9 = AMLIGetNamedChild(QuadPart, v86[v8]);
      v10 = (volatile signed __int32 *)v9;
      if ( !v9 )
      {
        break;
      }
      ACPIThermalBuildConstraints(v9, (__int64)a1, 0, v8);
      AMLIDereferenceHandleEx(v10);
      ++v8;
    }
    while ( v8 < 0xA );
    v11 = AMLIGetNamedChild(QuadPart, 1280528479);
    v12 = (volatile signed __int32 *)v11;
    if ( v11 )
    {
      ACPIThermalBuildConstraints(v11, (__int64)a1, 1, 1u);
      AMLIDereferenceHandleEx(v12);
      *(_BYTE *)(v5.QuadPart + 33) = 1;
    }
    v13 = AMLIGetNamedChild(QuadPart, 1146770527);
    v2 = v76;
    v14 = (volatile signed __int32 *)v13;
    if ( v13 )
    {
      ACPIThermalBuildConstraints(v13, (__int64)a1, 1, 0);
      AMLIDereferenceHandleEx(v14);
      *(_BYTE *)(v5.QuadPart + 33) = 1;
    }
    *(_QWORD *)(v5.QuadPart + 120) = AMLIGetNamedChild(QuadPart, 1230259295);
    if ( (int)ACPIGet((__int64 *)a1, 1381258079, 402718728, 0LL, 0, 0LL, 0LL, (__int64)&P, (__int64)&v75) < 0 )
    {
      goto LABEL_30;
    }
    if ( v75 <= 2 || (v75 & 1) != 0 )
    {
      goto LABEL_27;
    }
    v15 = P;
    if ( *((_WORD *)P + ((unsigned __int64)v75 >> 1) - 1) )
    {
      goto LABEL_28;
    }
    *(_OWORD *)(v5.QuadPart + 304) = 0LL;
    if ( !v15 )
    {
      goto LABEL_26;
    }
    v16 = v15;
    v17 = 0x7FFFLL;
    do
    {
      if ( !*v16 )
      {
        break;
      }
      ++v16;
      --v17;
    }
    while ( v17 );
    if ( v17 )
    {
      if ( v5.QuadPart == -304 )
      {
        goto LABEL_27;
      }
      v18 = 2 * (0x7FFF - v17);
      *(_QWORD *)(v5.QuadPart + 312) = v15;
      *(_WORD *)(v5.QuadPart + 304) = v18;
      *(_WORD *)(v5.QuadPart + 306) = v18 + 2;
    }
    if ( v17 )
    {
LABEL_26:
      v15 = 0LL;
      P = 0LL;
      goto LABEL_28;
    }
LABEL_27:
    v15 = P;
LABEL_28:
    if ( v15 )
    {
      ExFreePoolWithTag(v15, 0);
    }
LABEL_30:
    if ( (v2 & 0x101) != 0 )
    {
      ACPIThermalUpdateConstraints((__int64)a1);
    }
    if ( (v2 & 4) != 0 )
    {
      qmemcpy(v87, "_AC0_AC1_AC2_AC3_AC4_AC5_AC6_AC7_AC8_AC9", sizeof(v87));
      OverrideHandle = ACPIThermalGetOverrideHandle((__int64)a1);
      v19 = OverrideHandle;
      ACPIThermalGetParameter((__int64 *)a1, OverrideHandle, 826496095, &v71);
      v20 = (const char *)&qword_1C00622D0;
      v21 = v73;
      *(_DWORD *)(v5.QuadPart + 4) = v71;
      Time = v21;
      v22 = (const char *)&qword_1C00622D0;
      v23 = (const char *)&qword_1C00622D0;
      TimeFields = 0LL;
      RtlTimeToTimeFields(&Time, &TimeFields);
      v24 = a1[1];
      if ( (v24.QuadPart & 0x200000000000LL) != 0 )
      {
        v22 = (const char *)a1[76].QuadPart;
        if ( (v24.QuadPart & 0x400000000000LL) != 0 )
        {
          v23 = (const char *)a1[77].QuadPart;
        }
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_Dqssdddd(
          WPP_GLOBAL_Control->AutoLogContext,
          (unsigned int)TimeFields.Minute,
          (unsigned int)TimeFields.Hour,
          0x17u,
          Timeout,
          *(_DWORD *)(v5.QuadPart + 4),
          (char)a1,
          v22,
          v23);
      }
      ACPIThermalGetParameter((__int64 *)a1, v19, 843273311, &v71);
      *(_DWORD *)(v5.QuadPart + 8) = v71;
      Time = v73;
      v25 = (const char *)&qword_1C00622D0;
      v26 = (const char *)&qword_1C00622D0;
      TimeFields = 0LL;
      RtlTimeToTimeFields(&Time, &TimeFields);
      v27 = a1[1];
      if ( (v27.QuadPart & 0x200000000000LL) != 0 )
      {
        v25 = (const char *)a1[76].QuadPart;
        if ( (v27.QuadPart & 0x400000000000LL) != 0 )
        {
          v26 = (const char *)a1[77].QuadPart;
        }
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_Dqssdddd(
          WPP_GLOBAL_Control->AutoLogContext,
          (unsigned int)TimeFields.Minute,
          (unsigned int)TimeFields.Hour,
          0x18u,
          Timeout,
          *(_DWORD *)(v5.QuadPart + 8),
          (char)a1,
          v25,
          v26);
      }
      ACPIThermalGetParameter((__int64 *)a1, v19, 1448300639, &v71);
      *(_DWORD *)(v5.QuadPart + 20) = v71;
      *(LARGE_INTEGER *)&TimeFields.Year = v73;
      v28 = (const char *)&qword_1C00622D0;
      Time.QuadPart = (__int64)&qword_1C00622D0;
      v81 = 0LL;
      RtlTimeToTimeFields((PLARGE_INTEGER)&TimeFields, &v81);
      v29 = a1[1];
      if ( (v29.QuadPart & 0x200000000000LL) != 0 )
      {
        Time = a1[76];
        if ( (v29.QuadPart & 0x400000000000LL) != 0 )
        {
          v28 = (const char *)a1[77].QuadPart;
        }
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_ddqssdddd(
          WPP_GLOBAL_Control->AutoLogContext,
          *(_DWORD *)(v5.QuadPart + 20) / 0xAu,
          *(unsigned int *)(v5.QuadPart + 20),
          0x19u,
          Timeout,
          *(_DWORD *)(v5.QuadPart + 20) / 0xAu,
          *(_DWORD *)(v5.QuadPart + 20) % 0xAu,
          (char)a1,
          (const char *)Time.QuadPart,
          v28);
      }
      ACPIThermalGetParameter((__int64 *)a1, OverrideHandle, 1414677343, &v71);
      *(_DWORD *)(v5.QuadPart + 28) = v71;
      *(LARGE_INTEGER *)&TimeFields.Year = v73;
      v30 = (const char *)&qword_1C00622D0;
      Time.QuadPart = (__int64)&qword_1C00622D0;
      v81 = 0LL;
      RtlTimeToTimeFields((PLARGE_INTEGER)&TimeFields, &v81);
      v31 = a1[1];
      if ( (v31.QuadPart & 0x200000000000LL) != 0 )
      {
        Time = a1[76];
        if ( (v31.QuadPart & 0x400000000000LL) != 0 )
        {
          v30 = (const char *)a1[77].QuadPart;
        }
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_ddqssdddd(
          WPP_GLOBAL_Control->AutoLogContext,
          *(_DWORD *)(v5.QuadPart + 28) / 0xAu,
          *(unsigned int *)(v5.QuadPart + 28),
          0x1Au,
          Timeout,
          *(_DWORD *)(v5.QuadPart + 28) / 0xAu,
          *(_DWORD *)(v5.QuadPart + 28) % 0xAu,
          (char)a1,
          (const char *)Time.QuadPart,
          v30);
      }
      v32 = OverrideHandle;
      Parameter = ACPIThermalGetParameter((__int64 *)a1, OverrideHandle, 1346786399, &v71);
      LODWORD(v34) = v71;
      *(_DWORD *)(v5.QuadPart + 332) = v71;
      if ( Parameter < 0 )
      {
        v35 = ACPIThermalGetParameter((__int64 *)a1, v32, 1347638367, &v71);
        v34 = v71;
        *(_DWORD *)(v5.QuadPart + 336) = v71;
        if ( v35 >= 0 )
        {
          v34 *= 100LL;
          v71 = v34;
        }
      }
      v36 = v73;
      *(_DWORD *)(v5.QuadPart + 12) = v34;
      *(LARGE_INTEGER *)&TimeFields.Year = v36;
      v81 = 0LL;
      v37 = (const char *)&qword_1C00622D0;
      v38 = (const char *)&qword_1C00622D0;
      RtlTimeToTimeFields((PLARGE_INTEGER)&TimeFields, &v81);
      v39 = a1[1];
      if ( (v39.QuadPart & 0x200000000000LL) != 0 )
      {
        v37 = (const char *)a1[76].QuadPart;
        if ( (v39.QuadPart & 0x400000000000LL) != 0 )
        {
          v38 = (const char *)a1[77].QuadPart;
        }
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_Dqssdddd(
          WPP_GLOBAL_Control->AutoLogContext,
          (unsigned int)v81.Minute,
          (unsigned int)v81.Hour,
          0x1Bu,
          Timeout,
          *(_DWORD *)(v5.QuadPart + 12),
          (char)a1,
          v37,
          v38);
      }
      ACPIThermalGetParameter((__int64 *)a1, v32, 861029215, &v71);
      *(_DWORD *)(v5.QuadPart + 24) = v71;
      *(LARGE_INTEGER *)&TimeFields.Year = v73;
      v40 = (const char *)&qword_1C00622D0;
      Time.QuadPart = (__int64)&qword_1C00622D0;
      v81 = 0LL;
      RtlTimeToTimeFields((PLARGE_INTEGER)&TimeFields, &v81);
      v41 = a1[1];
      if ( (v41.QuadPart & 0x200000000000LL) != 0 )
      {
        Time = a1[76];
        if ( (v41.QuadPart & 0x400000000000LL) != 0 )
        {
          v40 = (const char *)a1[77].QuadPart;
        }
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_ddqssdddd(
          WPP_GLOBAL_Control->AutoLogContext,
          *(_DWORD *)(v5.QuadPart + 24) / 0xAu,
          *(unsigned int *)(v5.QuadPart + 24),
          0x1Cu,
          Timeout,
          *(_DWORD *)(v5.QuadPart + 24) / 0xAu,
          *(_DWORD *)(v5.QuadPart + 24) % 0xAu,
          (char)a1,
          (const char *)Time.QuadPart,
          v40);
      }
      ACPIThermalGetParameter((__int64 *)a1, OverrideHandle, 1414482015, &v71);
      *(_DWORD *)(v5.QuadPart + 76) = v71;
      *(LARGE_INTEGER *)&TimeFields.Year = v73;
      v42 = (const char *)&qword_1C00622D0;
      Time.QuadPart = (__int64)&qword_1C00622D0;
      v81 = 0LL;
      RtlTimeToTimeFields((PLARGE_INTEGER)&TimeFields, &v81);
      v43 = a1[1];
      if ( (v43.QuadPart & 0x200000000000LL) != 0 )
      {
        Time = a1[76];
        if ( (v43.QuadPart & 0x400000000000LL) != 0 )
        {
          v42 = (const char *)a1[77].QuadPart;
        }
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_ddqssdddd(
          WPP_GLOBAL_Control->AutoLogContext,
          *(_DWORD *)(v5.QuadPart + 76) / 0xAu,
          *(unsigned int *)(v5.QuadPart + 76),
          0x1Du,
          Timeout,
          *(_DWORD *)(v5.QuadPart + 76) / 0xAu,
          *(_DWORD *)(v5.QuadPart + 76) % 0xAu,
          (char)a1,
          (const char *)Time.QuadPart,
          v42);
      }
      ACPIThermalGetParameter((__int64 *)a1, OverrideHandle, 1414811231, &v71);
      *(_DWORD *)(v5.QuadPart + 104) = v71;
      *(LARGE_INTEGER *)&TimeFields.Year = v73;
      v44 = (const char *)&qword_1C00622D0;
      Time.QuadPart = (__int64)&qword_1C00622D0;
      v81 = 0LL;
      RtlTimeToTimeFields((PLARGE_INTEGER)&TimeFields, &v81);
      v45 = a1[1];
      if ( (v45.QuadPart & 0x200000000000LL) != 0 )
      {
        Time = a1[76];
        if ( (v45.QuadPart & 0x400000000000LL) != 0 )
        {
          v44 = (const char *)a1[77].QuadPart;
        }
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_ddqssdddd(
          WPP_GLOBAL_Control->AutoLogContext,
          *(_DWORD *)(v5.QuadPart + 104) / 0xAu,
          *(unsigned int *)(v5.QuadPart + 104),
          0x1Eu,
          Timeout,
          *(_DWORD *)(v5.QuadPart + 104) / 0xAu,
          *(_DWORD *)(v5.QuadPart + 104) % 0xAu,
          (char)a1,
          (const char *)Time.QuadPart,
          v44);
      }
      v46 = OverrideHandle;
      v47 = 0LL;
      do
      {
        if ( (int)ACPIThermalGetParameter((__int64 *)a1, v46, v87[v47], &v71) < 0 )
        {
          break;
        }
        *(_DWORD *)(v5.QuadPart + 4 * v47 + 36) = v71;
        *(LARGE_INTEGER *)&TimeFields.Year = v73;
        v48 = (const char *)&qword_1C00622D0;
        Time.QuadPart = (__int64)&qword_1C00622D0;
        v81 = 0LL;
        RtlTimeToTimeFields((PLARGE_INTEGER)&TimeFields, &v81);
        v49 = a1[1];
        if ( (v49.QuadPart & 0x200000000000LL) != 0 )
        {
          Time = a1[76];
          if ( (v49.QuadPart & 0x400000000000LL) != 0 )
          {
            v48 = (const char *)a1[77].QuadPart;
          }
        }
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v50 = *(unsigned int *)(v5.QuadPart + 4 * v47 + 36);
          WPP_RECORDER_SF_Dddqssdddd(
            WPP_GLOBAL_Control->AutoLogContext,
            (unsigned int)v50 / 0xA,
            v50,
            (unsigned int)v81.Milliseconds,
            Timeout,
            v47,
            (unsigned int)v50 / 0xA,
            (unsigned int)v50 % 0xA,
            (char)a1,
            (const char *)Time.QuadPart,
            v48);
        }
        v47 = (unsigned int)(v47 + 1);
      }
      while ( (unsigned int)v47 < 0xA );
      *(_BYTE *)(v5.QuadPart + 32) = v47;
      v51 = ACPIThermalGetParameter((__int64 *)a1, v46, 1280593247, &v71);
      v2 = v76;
      if ( v51 < 0
        && (*(_DWORD *)(v5.QuadPart + 128) & 2) != 0
        && (v52 = (_QWORD *)a1[95].QuadPart,
            *(_OWORD *)v83 = 0LL,
            v84 = 0LL,
            v85 = 0LL,
            v81 = (TIME_FIELDS)THRM_EXTENSIONS_DSM_UUID,
            (int)ACPIAmliEvaluateDsm(v52, (__int64)&v81, 0, 1u, v83, &v78) >= 0) )
      {
        if ( *(_WORD *)(v78 + 2) == 1 )
        {
          v55 = *(unsigned int *)(v78 + 16);
        }
        else
        {
          v55 = v71;
        }
        AMLIFreeDataBuffs(v78, v53, v54);
      }
      else
      {
        v55 = v71;
      }
      v56 = v73;
      *(LARGE_INTEGER *)&TimeFields.Year = v73;
      v57 = (const char *)&qword_1C00622D0;
      if ( v55 > 0x64 )
      {
        LODWORD(v55) = 100;
      }
      *(_DWORD *)(v5.QuadPart + 80) = v55;
      v58 = (const char *)&qword_1C00622D0;
      v81 = 0LL;
      RtlTimeToTimeFields((PLARGE_INTEGER)&TimeFields, &v81);
      v59 = a1[1];
      if ( (v59.QuadPart & 0x200000000000LL) != 0 )
      {
        v57 = (const char *)a1[76].QuadPart;
        if ( (v59.QuadPart & 0x400000000000LL) != 0 )
        {
          v58 = (const char *)a1[77].QuadPart;
        }
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_Dqssdddd(
          WPP_GLOBAL_Control->AutoLogContext,
          (unsigned int)v81.Minute,
          (unsigned int)v81.Hour,
          0x20u,
          Timeout,
          *(_DWORD *)(v5.QuadPart + 80),
          (char)a1,
          v57,
          v58);
      }
      v60 = *(_DWORD *)(v5.QuadPart + 128);
      v61 = 0LL;
      v71 = 0LL;
      if ( (v60 & 8) != 0 )
      {
        v62 = (_QWORD *)a1[95].QuadPart;
        *(_OWORD *)v83 = 0LL;
        v84 = 0LL;
        v85 = 0LL;
        v81 = (TIME_FIELDS)THRM_EXTENSIONS_DSM_UUID;
        if ( (int)ACPIAmliEvaluateDsm(v62, (__int64)&v81, 0, 3u, v83, &v78) >= 0 )
        {
          if ( *(_WORD *)(v78 + 2) == 1 )
          {
            v61 = *(unsigned int *)(v78 + 16);
          }
          AMLIFreeDataBuffs(v78, v63, v64);
          if ( v61 > 0x64 )
          {
            v61 = 100LL;
          }
          v71 = v61;
        }
      }
      *(_DWORD *)(v5.QuadPart + 84) = v61;
      *(LARGE_INTEGER *)&TimeFields.Year = v56;
      v65 = (const char *)&qword_1C00622D0;
      v81 = 0LL;
      v66 = (const char *)&qword_1C00622D0;
      RtlTimeToTimeFields((PLARGE_INTEGER)&TimeFields, &v81);
      v67 = a1[1];
      if ( (v67.QuadPart & 0x200000000000LL) != 0 )
      {
        v65 = (const char *)a1[76].QuadPart;
        if ( (v67.QuadPart & 0x400000000000LL) != 0 )
        {
          v66 = (const char *)a1[77].QuadPart;
        }
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_Dqssdddd(
          WPP_GLOBAL_Control->AutoLogContext,
          (unsigned int)v81.Minute,
          (unsigned int)v81.Hour,
          0x21u,
          Timeout,
          *(_DWORD *)(v5.QuadPart + 84),
          (char)a1,
          v65,
          v66);
      }
      ACPIThermalGetParameter((__int64 *)a1, OverrideHandle, 1348097119, &v71);
      *(_DWORD *)(v5.QuadPart + 88) = v71;
      *(LARGE_INTEGER *)&TimeFields.Year = v73;
      v68 = (const char *)&qword_1C00622D0;
      v81 = 0LL;
      RtlTimeToTimeFields((PLARGE_INTEGER)&TimeFields, &v81);
      v69 = a1[1];
      if ( (v69.QuadPart & 0x200000000000LL) != 0 )
      {
        v20 = (const char *)a1[76].QuadPart;
        if ( (v69.QuadPart & 0x400000000000LL) != 0 )
        {
          v68 = (const char *)a1[77].QuadPart;
        }
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_ddqssdddd(
          WPP_GLOBAL_Control->AutoLogContext,
          *(_DWORD *)(v5.QuadPart + 88) / 0xAu,
          *(_DWORD *)(v5.QuadPart + 88) % 0xAu,
          0x22u,
          Timeout,
          *(_DWORD *)(v5.QuadPart + 88) / 0xAu,
          *(_DWORD *)(v5.QuadPart + 88) % 0xAu,
          (char)a1,
          v20,
          v68);
      }
    }
    if ( v79 )
    {
      if ( *(_BYTE *)(v5.QuadPart + 272) )
      {
        Interval.QuadPart = -10000000LL;
        KeDelayExecutionThread(0, 0, &Interval);
      }
      KeWaitForSingleObject((PVOID)(v5.QuadPart + 248), Executive, 0, 0, 0LL);
      ACPIThermalLoop((char)a1, 0x4000000LL);
      if ( (v2 & 2) != 0 )
      {
        ACPIThermalReadTemperature(a1, 1);
      }
      if ( (v2 & 0x200) != 0 )
      {
        ACPIThermalReadTemperature(a1, 0);
      }
    }
    return ACPIThermalLoop((char)a1, (v2 & 0xFFFFFDFD) != 0 ? 1073742338 : 0x40000000);
  }
  return result;
}

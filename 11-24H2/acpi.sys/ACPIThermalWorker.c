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
 *     WPP_RECORDER_SF_dqssdddd
 */

void __fastcall ACPIThermalWorker(__int64 a1, int a2)
{
  int v2; // r12d
  __int64 v4; // rdi
  __int64 *v5; // r14
  void *v6; // r13
  const char *v7; // r15
  LARGE_INTEGER v8; // rax
  const char *v9; // r14
  const char *v10; // rsi
  __int64 v11; // rax
  const char *v12; // r14
  const char *v13; // rsi
  __int64 v14; // rax
  const char *v15; // r14
  const char *v16; // rsi
  __int64 v17; // rax
  const char *v18; // r14
  const char *v19; // rsi
  __int64 v20; // rax
  int Parameter; // eax
  unsigned __int64 v22; // rcx
  LARGE_INTEGER v23; // rax
  const char *v24; // r14
  const char *v25; // rsi
  __int64 v26; // rax
  const char *v27; // r14
  const char *v28; // rsi
  __int64 v29; // rax
  const char *v30; // r14
  const char *v31; // rsi
  __int64 v32; // rax
  LARGE_INTEGER v33; // r13
  const char *v34; // r14
  const char *v35; // rsi
  __int64 v36; // rax
  void *v37; // r12
  __int64 v38; // rsi
  const char *v39; // r13
  __int64 v40; // rax
  const char *v41; // r11
  int v42; // eax
  unsigned __int64 v43; // r14
  int v44; // eax
  unsigned __int64 v45; // rsi
  __int64 *v46; // rcx
  __int64 v47; // rdx
  void *v48; // r8
  PVOID v49; // r14
  const char *v50; // r14
  const char *v51; // rsi
  __int64 v52; // rax
  const char *v53; // rsi
  __int64 v54; // rcx
  NTSTATUS v55; // eax
  unsigned int v56; // esi
  __int64 *v57; // rax
  volatile signed __int32 *v58; // r15
  __int64 *v59; // rax
  volatile signed __int32 *v60; // rsi
  __int64 *v61; // rax
  volatile signed __int32 *v62; // rsi
  _WORD *v63; // rcx
  _WORD *v64; // rax
  __int64 v65; // r9
  __int16 v66; // dx
  int v67; // eax
  __int64 *v68; // rcx
  __int64 v69; // rdx
  void *v70; // r8
  PVOID v71; // rsi
  LARGE_INTEGER v72; // r13
  const char *v73; // rsi
  const char *v74; // r14
  __int64 v75; // rax
  int Timeout; // [rsp+28h] [rbp-E0h]
  unsigned __int64 v77; // [rsp+88h] [rbp-80h] BYREF
  LARGE_INTEGER Time; // [rsp+90h] [rbp-78h] BYREF
  LARGE_INTEGER v79; // [rsp+98h] [rbp-70h]
  unsigned int v80; // [rsp+A0h] [rbp-68h] BYREF
  int v81; // [rsp+A4h] [rbp-64h]
  PVOID v82; // [rsp+A8h] [rbp-60h] BYREF
  PVOID P; // [rsp+B0h] [rbp-58h] BYREF
  int v84; // [rsp+B8h] [rbp-50h]
  HANDLE OverrideHandle; // [rsp+C0h] [rbp-48h]
  LARGE_INTEGER Interval; // [rsp+C8h] [rbp-40h] BYREF
  TIME_FIELDS TimeFields; // [rsp+D8h] [rbp-30h] BYREF
  int v88[4]; // [rsp+E8h] [rbp-20h] BYREF
  __int128 v89; // [rsp+F8h] [rbp-10h]
  __int128 v90; // [rsp+108h] [rbp+0h]
  _DWORD v91[10]; // [rsp+118h] [rbp+10h] BYREF

  v81 = a2;
  Interval.QuadPart = 0LL;
  *(_QWORD *)&v90 = 0LL;
  DWORD2(v90) = 0;
  v82 = 0LL;
  v2 = a2;
  v80 = 0;
  P = 0LL;
  v77 = 0LL;
  *(_OWORD *)v88 = 0LL;
  v89 = 0LL;
  v79 = *(LARGE_INTEGER *)&SharedUserData.InterruptTime.LowPart;
  if ( (a2 & 0x2000) != 0 )
  {
    ACPIThermalStopZoneWorker(a1);
  }
  if ( (*(_DWORD *)(a1 + 192) & 0x8000000) == 0 )
  {
    v4 = *(_QWORD *)(a1 + 200);
    v5 = *(__int64 **)(a1 + 760);
    v84 = v2 & 0x202;
    if ( (v2 & 0x202) != 0 )
    {
      IoCancelIrp(*(PIRP *)(v4 + 208));
    }
    if ( (v2 & 0x10) == 0 )
    {
      goto LABEL_7;
    }
    qmemcpy(v91, "_AL0_AL1_AL2_AL3_AL4_AL5_AL6_AL7_AL8_AL9", sizeof(v91));
    *(_BYTE *)(v4 + 273) = ACPIThermalCheckPolicySupport(a1) >= 0;
    v55 = ACPIThermalCheckNativeTemperatureSupport(a1);
    v56 = 0;
    *(_DWORD *)(v4 + 100) = 1;
    *(_BYTE *)(v4 + 274) = v55 >= 0;
    do
    {
      v57 = AMLIGetNamedChild(v5, v91[v56]);
      v58 = (volatile signed __int32 *)v57;
      if ( !v57 )
      {
        break;
      }
      ACPIThermalBuildConstraints(v57, a1, 0, v56);
      AMLIDereferenceHandleEx(v58);
      ++v56;
    }
    while ( v56 < 0xA );
    v59 = AMLIGetNamedChild(v5, 1280528479);
    v2 = v81;
    v60 = (volatile signed __int32 *)v59;
    if ( v59 )
    {
      ACPIThermalBuildConstraints(v59, a1, 1, 1u);
      AMLIDereferenceHandleEx(v60);
      *(_BYTE *)(v4 + 33) = 1;
    }
    v61 = AMLIGetNamedChild(v5, 1146770527);
    v62 = (volatile signed __int32 *)v61;
    if ( v61 )
    {
      ACPIThermalBuildConstraints(v61, a1, 1, 0);
      AMLIDereferenceHandleEx(v62);
      *(_BYTE *)(v4 + 33) = 1;
    }
    *(_QWORD *)(v4 + 120) = AMLIGetNamedChild(v5, 1230259295);
    if ( (int)ACPIGet(a1, 1381258079, 402718728, 0LL, 0, 0LL, 0LL, (__int64)&v82, (__int64)&v80) < 0 )
    {
      goto LABEL_7;
    }
    if ( v80 <= 2 || (v80 & 1) != 0 )
    {
      goto LABEL_103;
    }
    v63 = v82;
    if ( *((_WORD *)v82 + ((unsigned __int64)v80 >> 1) - 1) )
    {
      goto LABEL_104;
    }
    *(_OWORD *)(v4 + 304) = 0LL;
    if ( !v63 )
    {
      goto LABEL_102;
    }
    v64 = v63;
    v65 = 0x7FFFLL;
    do
    {
      if ( !*v64 )
      {
        break;
      }
      ++v64;
      --v65;
    }
    while ( v65 );
    if ( v65 )
    {
      if ( v4 == -304 )
      {
        goto LABEL_103;
      }
      v66 = 2 * (0x7FFF - v65);
      *(_QWORD *)(v4 + 312) = v63;
      *(_WORD *)(v4 + 304) = v66;
      *(_WORD *)(v4 + 306) = v66 + 2;
    }
    if ( v65 )
    {
LABEL_102:
      v63 = 0LL;
      v82 = 0LL;
      goto LABEL_104;
    }
LABEL_103:
    v63 = v82;
LABEL_104:
    if ( v63 )
    {
      ExFreePoolWithTag(v63, 0);
    }
LABEL_7:
    if ( (v2 & 0x101) != 0 )
    {
      ACPIThermalUpdateConstraints(a1);
    }
    if ( (v2 & 4) != 0 )
    {
      qmemcpy(v91, "_AC0_AC1_AC2_AC3_AC4_AC5_AC6_AC7_AC8_AC9", sizeof(v91));
      OverrideHandle = ACPIThermalGetOverrideHandle(a1);
      v6 = OverrideHandle;
      ACPIThermalGetParameter(a1, OverrideHandle, 826496095, &v77);
      v7 = byte_1400753D8;
      v8 = v79;
      *(_DWORD *)(v4 + 4) = v77;
      Time = v8;
      v9 = byte_1400753D8;
      v10 = byte_1400753D8;
      TimeFields = 0LL;
      RtlTimeToTimeFields(&Time, &TimeFields);
      v11 = *(_QWORD *)(a1 + 8);
      if ( (v11 & 0x200000000000LL) != 0 )
      {
        v9 = *(const char **)(a1 + 608);
        if ( (v11 & 0x400000000000LL) != 0 )
        {
          v10 = *(const char **)(a1 + 616);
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
          *(_DWORD *)(v4 + 4),
          a1,
          v9,
          v10);
      }
      ACPIThermalGetParameter(a1, v6, 843273311, &v77);
      *(_DWORD *)(v4 + 8) = v77;
      Time = v79;
      v12 = byte_1400753D8;
      v13 = byte_1400753D8;
      TimeFields = 0LL;
      RtlTimeToTimeFields(&Time, &TimeFields);
      v14 = *(_QWORD *)(a1 + 8);
      if ( (v14 & 0x200000000000LL) != 0 )
      {
        v12 = *(const char **)(a1 + 608);
        if ( (v14 & 0x400000000000LL) != 0 )
        {
          v13 = *(const char **)(a1 + 616);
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
          *(_DWORD *)(v4 + 8),
          a1,
          v12,
          v13);
      }
      ACPIThermalGetParameter(a1, v6, 1448300639, &v77);
      *(_DWORD *)(v4 + 20) = v77;
      Time = v79;
      v15 = byte_1400753D8;
      v16 = byte_1400753D8;
      TimeFields = 0LL;
      RtlTimeToTimeFields(&Time, &TimeFields);
      v17 = *(_QWORD *)(a1 + 8);
      if ( (v17 & 0x200000000000LL) != 0 )
      {
        v15 = *(const char **)(a1 + 608);
        if ( (v17 & 0x400000000000LL) != 0 )
        {
          v16 = *(const char **)(a1 + 616);
        }
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_ddqssdddd(
          WPP_GLOBAL_Control->AutoLogContext,
          *(_DWORD *)(v4 + 20) / 0xAu,
          (unsigned int)TimeFields.Minute,
          0x19u,
          Timeout,
          *(_DWORD *)(v4 + 20) / 0xAu,
          *(_DWORD *)(v4 + 20) % 0xAu,
          a1,
          v15,
          v16);
      }
      ACPIThermalGetParameter(a1, v6, 1414677343, &v77);
      *(_DWORD *)(v4 + 28) = v77;
      Time = v79;
      v18 = byte_1400753D8;
      v19 = byte_1400753D8;
      TimeFields = 0LL;
      RtlTimeToTimeFields(&Time, &TimeFields);
      v20 = *(_QWORD *)(a1 + 8);
      if ( (v20 & 0x200000000000LL) != 0 )
      {
        v18 = *(const char **)(a1 + 608);
        if ( (v20 & 0x400000000000LL) != 0 )
        {
          v19 = *(const char **)(a1 + 616);
        }
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_ddqssdddd(
          WPP_GLOBAL_Control->AutoLogContext,
          *(_DWORD *)(v4 + 28) / 0xAu,
          (unsigned int)TimeFields.Minute,
          0x1Au,
          Timeout,
          *(_DWORD *)(v4 + 28) / 0xAu,
          *(_DWORD *)(v4 + 28) % 0xAu,
          a1,
          v18,
          v19);
      }
      Parameter = ACPIThermalGetParameter(a1, v6, 1346786399, &v77);
      LODWORD(v22) = v77;
      *(_DWORD *)(v4 + 332) = v77;
      if ( Parameter < 0 )
      {
        v67 = ACPIThermalGetParameter(a1, v6, 1347638367, &v77);
        v22 = v77;
        *(_DWORD *)(v4 + 336) = v77;
        if ( v67 >= 0 )
        {
          v22 *= 100LL;
          v77 = v22;
        }
      }
      v23 = v79;
      *(_DWORD *)(v4 + 12) = v22;
      Time = v23;
      TimeFields = 0LL;
      v24 = byte_1400753D8;
      v25 = byte_1400753D8;
      RtlTimeToTimeFields(&Time, &TimeFields);
      v26 = *(_QWORD *)(a1 + 8);
      if ( (v26 & 0x200000000000LL) != 0 )
      {
        v24 = *(const char **)(a1 + 608);
        if ( (v26 & 0x400000000000LL) != 0 )
        {
          v25 = *(const char **)(a1 + 616);
        }
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_Dqssdddd(
          WPP_GLOBAL_Control->AutoLogContext,
          (unsigned int)TimeFields.Minute,
          (unsigned int)TimeFields.Hour,
          0x1Bu,
          Timeout,
          *(_DWORD *)(v4 + 12),
          a1,
          v24,
          v25);
      }
      ACPIThermalGetParameter(a1, v6, 861029215, &v77);
      *(_DWORD *)(v4 + 24) = v77;
      Time = v79;
      v27 = byte_1400753D8;
      v28 = byte_1400753D8;
      TimeFields = 0LL;
      RtlTimeToTimeFields(&Time, &TimeFields);
      v29 = *(_QWORD *)(a1 + 8);
      if ( (v29 & 0x200000000000LL) != 0 )
      {
        v27 = *(const char **)(a1 + 608);
        if ( (v29 & 0x400000000000LL) != 0 )
        {
          v28 = *(const char **)(a1 + 616);
        }
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_ddqssdddd(
          WPP_GLOBAL_Control->AutoLogContext,
          *(_DWORD *)(v4 + 24) / 0xAu,
          (unsigned int)TimeFields.Minute,
          0x1Cu,
          Timeout,
          *(_DWORD *)(v4 + 24) / 0xAu,
          *(_DWORD *)(v4 + 24) % 0xAu,
          a1,
          v27,
          v28);
      }
      ACPIThermalGetParameter(a1, v6, 1414482015, &v77);
      *(_DWORD *)(v4 + 76) = v77;
      Time = v79;
      v30 = byte_1400753D8;
      v31 = byte_1400753D8;
      TimeFields = 0LL;
      RtlTimeToTimeFields(&Time, &TimeFields);
      v32 = *(_QWORD *)(a1 + 8);
      if ( (v32 & 0x200000000000LL) != 0 )
      {
        v30 = *(const char **)(a1 + 608);
        if ( (v32 & 0x400000000000LL) != 0 )
        {
          v31 = *(const char **)(a1 + 616);
        }
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_ddqssdddd(
          WPP_GLOBAL_Control->AutoLogContext,
          *(_DWORD *)(v4 + 76) / 0xAu,
          (unsigned int)TimeFields.Minute,
          0x1Du,
          Timeout,
          *(_DWORD *)(v4 + 76) / 0xAu,
          *(_DWORD *)(v4 + 76) % 0xAu,
          a1,
          v30,
          v31);
      }
      ACPIThermalGetParameter(a1, v6, 1414811231, &v77);
      v33 = v79;
      *(_DWORD *)(v4 + 104) = v77;
      TimeFields = 0LL;
      v34 = byte_1400753D8;
      Time = v33;
      v35 = byte_1400753D8;
      RtlTimeToTimeFields(&Time, &TimeFields);
      v36 = *(_QWORD *)(a1 + 8);
      if ( (v36 & 0x200000000000LL) != 0 )
      {
        v34 = *(const char **)(a1 + 608);
        if ( (v36 & 0x400000000000LL) != 0 )
        {
          v35 = *(const char **)(a1 + 616);
        }
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_ddqssdddd(
          WPP_GLOBAL_Control->AutoLogContext,
          *(_DWORD *)(v4 + 104) / 0xAu,
          (unsigned int)TimeFields.Minute,
          0x1Eu,
          Timeout,
          *(_DWORD *)(v4 + 104) / 0xAu,
          *(_DWORD *)(v4 + 104) % 0xAu,
          a1,
          v34,
          v35);
      }
      v37 = OverrideHandle;
      v38 = 0LL;
      do
      {
        if ( (int)ACPIThermalGetParameter(a1, v37, v91[v38], &v77) < 0 )
        {
          break;
        }
        *(_DWORD *)(v4 + 4 * v38 + 36) = v77;
        Time = v79;
        v39 = byte_1400753D8;
        TimeFields = 0LL;
        RtlTimeToTimeFields(&Time, &TimeFields);
        v40 = *(_QWORD *)(a1 + 8);
        if ( (v40 & 0x200000000000LL) != 0 )
        {
          v41 = *(const char **)(a1 + 608);
          if ( (v40 & 0x400000000000LL) != 0 )
          {
            v39 = *(const char **)(a1 + 616);
          }
        }
        else
        {
          v41 = byte_1400753D8;
        }
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_Dddqssdddd(
            WPP_GLOBAL_Control->AutoLogContext,
            *(_DWORD *)(v4 + 4 * v38 + 36) / 0xAu,
            (unsigned int)TimeFields.Minute,
            (unsigned int)TimeFields.Hour,
            Timeout,
            v38,
            *(_DWORD *)(v4 + 4 * v38 + 36) / 0xAu,
            *(_DWORD *)(v4 + 4 * v38 + 36) % 0xAu,
            a1,
            v41,
            v39);
        }
        v38 = (unsigned int)(v38 + 1);
      }
      while ( (unsigned int)v38 < 0xA );
      *(_BYTE *)(v4 + 32) = v38;
      v42 = ACPIThermalGetParameter(a1, v37, 1280593247, &v77);
      v2 = v81;
      if ( v42 < 0
        && (*(_DWORD *)(v4 + 128) & 2) != 0
        && (v68 = *(__int64 **)(a1 + 760),
            *(_OWORD *)v88 = 0LL,
            v89 = 0LL,
            v90 = 0LL,
            TimeFields = (TIME_FIELDS)THRM_EXTENSIONS_DSM_UUID,
            (int)ACPIAmliEvaluateDsm(v68, (__int64)&TimeFields, 0, 1u, v88, &P) >= 0) )
      {
        v71 = P;
        if ( *((_WORD *)P + 1) == 1 )
        {
          v43 = *((unsigned int *)P + 4);
        }
        else
        {
          v43 = v77;
        }
        AMLIFreeDataBuffs((__int64)P, v69, v70);
        ExFreePoolWithTag(v71, 'RpcA');
      }
      else
      {
        v43 = v77;
      }
      v72 = v79;
      Time = v79;
      v73 = byte_1400753D8;
      if ( v43 > 0x64 )
      {
        LODWORD(v43) = 100;
      }
      *(_DWORD *)(v4 + 80) = v43;
      v74 = byte_1400753D8;
      TimeFields = 0LL;
      RtlTimeToTimeFields(&Time, &TimeFields);
      v75 = *(_QWORD *)(a1 + 8);
      if ( (v75 & 0x200000000000LL) != 0 )
      {
        v74 = *(const char **)(a1 + 608);
        if ( (v75 & 0x400000000000LL) != 0 )
        {
          v73 = *(const char **)(a1 + 616);
        }
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_dqssdddd(
          WPP_GLOBAL_Control->AutoLogContext,
          (unsigned int)TimeFields.Minute,
          (unsigned int)TimeFields.Hour,
          0x20u,
          Timeout,
          *(_DWORD *)(v4 + 80),
          a1,
          v74,
          v73);
      }
      v44 = *(_DWORD *)(v4 + 128);
      v45 = 0LL;
      v77 = 0LL;
      if ( (v44 & 8) != 0 )
      {
        v46 = *(__int64 **)(a1 + 760);
        *(_OWORD *)v88 = 0LL;
        v89 = 0LL;
        v90 = 0LL;
        TimeFields = (TIME_FIELDS)THRM_EXTENSIONS_DSM_UUID;
        if ( (int)ACPIAmliEvaluateDsm(v46, (__int64)&TimeFields, 0, 3u, v88, &P) >= 0 )
        {
          v49 = P;
          if ( *((_WORD *)P + 1) == 1 )
          {
            v45 = *((unsigned int *)P + 4);
          }
          AMLIFreeDataBuffs((__int64)P, v47, v48);
          ExFreePoolWithTag(v49, 'RpcA');
          if ( v45 > 0x64 )
          {
            v45 = 100LL;
          }
          v77 = v45;
        }
      }
      *(_DWORD *)(v4 + 84) = v45;
      Time = v72;
      v50 = byte_1400753D8;
      TimeFields = 0LL;
      v51 = byte_1400753D8;
      RtlTimeToTimeFields(&Time, &TimeFields);
      v52 = *(_QWORD *)(a1 + 8);
      if ( (v52 & 0x200000000000LL) != 0 )
      {
        v50 = *(const char **)(a1 + 608);
        if ( (v52 & 0x400000000000LL) != 0 )
        {
          v51 = *(const char **)(a1 + 616);
        }
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_dqssdddd(
          WPP_GLOBAL_Control->AutoLogContext,
          (unsigned int)TimeFields.Minute,
          (unsigned int)TimeFields.Hour,
          0x21u,
          Timeout,
          *(_DWORD *)(v4 + 84),
          a1,
          v50,
          v51);
      }
      ACPIThermalGetParameter(a1, OverrideHandle, 1348097119, &v77);
      *(_DWORD *)(v4 + 88) = v77;
      Time = v72;
      TimeFields = 0LL;
      v53 = byte_1400753D8;
      RtlTimeToTimeFields(&Time, &TimeFields);
      v54 = *(_QWORD *)(a1 + 8);
      if ( (v54 & 0x200000000000LL) != 0 )
      {
        v7 = *(const char **)(a1 + 608);
        if ( (v54 & 0x400000000000LL) != 0 )
        {
          v53 = *(const char **)(a1 + 616);
        }
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_ddqssdddd(
          WPP_GLOBAL_Control->AutoLogContext,
          *(_DWORD *)(v4 + 88) / 0xAu,
          (unsigned int)TimeFields.Minute,
          0x22u,
          Timeout,
          *(_DWORD *)(v4 + 88) / 0xAu,
          *(_DWORD *)(v4 + 88) % 0xAu,
          a1,
          v7,
          v53);
      }
    }
    if ( v84 )
    {
      if ( *(_BYTE *)(v4 + 272) )
      {
        Interval.QuadPart = -10000000LL;
        KeDelayExecutionThread(0, 0, &Interval);
      }
      KeWaitForSingleObject((PVOID)(v4 + 248), Executive, 0, 0, 0LL);
      ACPIThermalLoop(a1, 0x4000000);
      if ( (v2 & 2) != 0 )
      {
        ACPIThermalReadTemperature((_QWORD *)a1, 1);
      }
      if ( (v2 & 0x200) != 0 )
      {
        ACPIThermalReadTemperature((_QWORD *)a1, 0);
      }
    }
    ACPIThermalLoop(a1, (v2 & 0xFFFFFDFD) != 0 ? 1073742338 : 0x40000000);
  }
}

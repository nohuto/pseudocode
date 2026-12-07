/*
 * XREFs of RIMIDEGetTimeStampDelta
 * Callers:
 *     RIMIDEInjectHIDReportFromPointerInfo
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RIMIDEGetQpcBasedTouchStackTime
 *     RIMIDEValidateInjectionQpcCount
 *     RIMIDEValidateInjectionTime
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_dd
 *     WPP_RECORDER_AND_TRACE_SF_didi
 *     WPP_RECORDER_AND_TRACE_SF_ii
 */

__int64 __fastcall RIMIDEGetTimeStampDelta(__int64 a1, __int64 a2, unsigned int *a3)
{
  int v3; // r11d
  __int64 v4; // rax
  unsigned __int64 v5; // r12
  int v6; // r9d
  char v7; // dl
  __int64 v9; // rdi
  __int64 v10; // rax
  __int64 v11; // rcx
  int *v12; // r13
  int v13; // r10d
  __int64 v14; // rdx
  unsigned int v15; // ebp
  char v16; // bl
  int v17; // ebx
  int v18; // eax
  int v19; // r11d
  char v20; // dl
  unsigned int v21; // ebp
  int v22; // eax
  int v23; // ecx
  int v24; // r13d
  unsigned int v25; // ecx
  char v26; // dl
  char v27; // dl
  unsigned __int64 v28; // rax
  char v29; // dl
  int v30; // [rsp+20h] [rbp-A8h]
  int v31; // [rsp+28h] [rbp-A0h]
  int v32; // [rsp+30h] [rbp-98h]
  int v33; // [rsp+38h] [rbp-90h]
  int v34; // [rsp+60h] [rbp-68h]
  __int64 v35; // [rsp+68h] [rbp-60h]
  __int64 v36; // [rsp+70h] [rbp-58h]
  int v37; // [rsp+D0h] [rbp+8h]
  unsigned int v39; // [rsp+E8h] [rbp+20h]

  v3 = *(_DWORD *)(a2 + 64);
  v4 = a1 + 272;
  v5 = *(_QWORD *)(a2 + 80);
  v6 = 0;
  v37 = v3;
  if ( !a1 )
  {
    v4 = 200LL;
  }
  if ( (*(_DWORD *)v4 & 0x80u) != 0 )
  {
    v9 = *(_QWORD *)(a1 + 456);
    v10 = a1 + 544;
    if ( !a1 )
    {
      v10 = 472LL;
    }
    v11 = *(_QWORD *)(v9 + 48);
    v12 = (int *)(v9 + 20);
    v13 = *(_DWORD *)(v9 + 28);
    v34 = v13;
    v14 = *(_QWORD *)v10;
    v35 = *(_QWORD *)v10;
    v36 = v11;
    if ( !*(_DWORD *)(*(_QWORD *)v10 + 1008LL) )
    {
      *v12 = 0;
      *(_QWORD *)(v9 + 24) = 0LL;
      *(_DWORD *)(v9 + 36) = 0;
      *(_QWORD *)(v9 + 40) = 0LL;
      *(_QWORD *)(v9 + 48) = 0LL;
      *(_DWORD *)(v9 + 56) = 0;
    }
    if ( v3 && v5 || *v12 && v5 || *(_QWORD *)(v9 + 40) && v3 )
    {
      v15 = 0;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (v16 = 1, (WPP_GLOBAL_Control->Flags[0] & 1) == 0)
        || WPP_GLOBAL_Control->Level < 2u )
      {
        v16 = 0;
      }
      if ( v16 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_AND_TRACE_SF_didi(
          WPP_GLOBAL_Control->Logger,
          v16,
          WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
          0LL,
          v30,
          v31,
          v32,
          v33);
      }
      return v15;
    }
    if ( v5 || *(_QWORD *)(v9 + 40) )
    {
      v24 = 0;
      v17 = 1;
      LOBYTE(v6) = *(_DWORD *)(v14 + 1008) == 0;
      v39 = 1;
      if ( !(unsigned int)RIMIDEValidateInjectionQpcCount(v5, v11, *(_QWORD *)(v14 + 800), v6, *(_DWORD *)(v9 + 56)) )
      {
        v15 = 0;
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
          || (v27 = 1, WPP_GLOBAL_Control->Level < 2u) )
        {
          v27 = 0;
        }
        if ( v27 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_AND_TRACE_SF_ii(
            WPP_GLOBAL_Control->Logger,
            v27,
            WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
            gRimLog,
            2u,
            1u,
            0x39u,
            (GUID *)&WPP_9f96ae63cfc83aaf8fc02e72e74825ab_Traceguids,
            v5,
            v36);
        }
        return v15;
      }
      if ( v5 <= *(_QWORD *)(v9 + 40) )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 2591);
      }
      v28 = 10000 * (v5 - *(_QWORD *)(v9 + 40)) / gliQpcFreq.QuadPart;
      v21 = v28;
      if ( *(_DWORD *)(v35 + 1008) )
      {
        if ( (_DWORD)v28 == *(_DWORD *)(v9 + 32) )
        {
          v39 = 0;
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
            || (v29 = 1, WPP_GLOBAL_Control->Level < 2u) )
          {
            v29 = 0;
          }
          if ( v29 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            WPP_RECORDER_AND_TRACE_SF_(
              WPP_GLOBAL_Control->Logger,
              v29,
              WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
              gRimLog,
              2u,
              1u,
              0x3Bu,
              (GUID *)&WPP_9f96ae63cfc83aaf8fc02e72e74825ab_Traceguids);
          }
        }
      }
      else
      {
        *(_QWORD *)(v9 + 40) = v5;
        v21 = 0;
      }
      goto LABEL_47;
    }
    v17 = 1;
    LOBYTE(v6) = *(_DWORD *)(v14 + 1008) == 0;
    v39 = 1;
    v15 = 1;
    LOBYTE(v18) = RIMIDEValidateInjectionTime(v3, v13, *(_DWORD *)(v14 + 792), v6, *(_DWORD *)(v9 + 36));
    if ( !v18 )
    {
      v15 = 0;
      v39 = 0;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
        || (v20 = 1, WPP_GLOBAL_Control->Level < 2u) )
      {
        v20 = 0;
      }
      if ( v20 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_AND_TRACE_SF_dd(
          WPP_GLOBAL_Control->Logger,
          v20,
          WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
          gRimLog,
          2u,
          1u,
          0x38u,
          (GUID *)&WPP_9f96ae63cfc83aaf8fc02e72e74825ab_Traceguids,
          v19,
          v34);
        v19 = v37;
      }
    }
    if ( !v15 )
    {
      return v15;
    }
    v21 = 10 * (v19 - *v12);
    v22 = RIMIDEGetQpcBasedTouchStackTime();
    if ( !*(_DWORD *)(v35 + 1008) )
    {
      v23 = v37;
      v21 = 0;
      *v12 = v37;
      v24 = 1;
      *(_DWORD *)(v9 + 24) = v22;
LABEL_48:
      *(_DWORD *)(v9 + 32) = v21;
      if ( v24 )
      {
        if ( !v34 || v23 )
        {
          v17 = 0;
        }
        *(_DWORD *)(v9 + 36) = v17;
        *(_DWORD *)(v9 + 28) = v23;
      }
      else
      {
        if ( !v36 || v5 )
        {
          v17 = 0;
        }
        *(_DWORD *)(v9 + 56) = v17;
        *(_QWORD *)(v9 + 48) = v5;
      }
      *a3 = v21;
      return v39;
    }
    if ( !v21 )
    {
      v25 = *(_DWORD *)(v9 + 32);
      v21 = v22 - *(_DWORD *)(v9 + 24);
      if ( v21 <= v25 )
      {
        if ( v25 - v21 >= 5 )
        {
          v39 = 0;
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
            || (v26 = 1, WPP_GLOBAL_Control->Level < 2u) )
          {
            v26 = 0;
          }
          if ( v26 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            WPP_RECORDER_AND_TRACE_SF_(
              WPP_GLOBAL_Control->Logger,
              v26,
              WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
              gRimLog,
              2u,
              1u,
              0x3Au,
              (GUID *)&WPP_9f96ae63cfc83aaf8fc02e72e74825ab_Traceguids);
            v24 = 1;
            goto LABEL_47;
          }
        }
        else
        {
          v21 = v25 + 1;
        }
      }
    }
    v24 = 1;
LABEL_47:
    v23 = v37;
    goto LABEL_48;
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || (v7 = 1, WPP_GLOBAL_Control->Level < 2u) )
  {
    v7 = 0;
  }
  if ( v7 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v7,
      WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
      gRimLog,
      2u,
      1u,
      0x36u,
      (GUID *)&WPP_9f96ae63cfc83aaf8fc02e72e74825ab_Traceguids);
  }
  return 0LL;
}

/*
 * XREFs of rimExtractScantime
 * Callers:
 *     rimUpdatePointerDeviceFrameScanTime
 * Callees:
 *     ?UpdateScantime@RIM@InputTraceLogging@@SAXPEBUtagHPD_FRAME_SCAN_TIME@@_NK@Z
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RIMDivideToCeilingOrNearestInt
 *     rimHidP_GetUsageValue
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_d
 */

void __fastcall rimExtractScantime(__int64 a1, __int64 a2, __int64 a3, int a4, _QWORD *a5, _DWORD *a6)
{
  __int64 v6; // rdi
  int v8; // r8d
  _DWORD *v9; // rsi
  _QWORD *v10; // r14
  unsigned int v11; // eax
  unsigned int v12; // r9d
  unsigned int v13; // ecx
  unsigned int v14; // ecx
  int v15; // r14d
  char v16; // dl
  char v17; // dl
  char v18; // dl
  char v19; // dl
  unsigned int v20; // ecx
  char v21; // dl
  unsigned int v22; // ebx
  unsigned __int64 v23; // r8
  __int64 v24; // [rsp+40h] [rbp-20h]
  int v25[4]; // [rsp+50h] [rbp-10h] BYREF
  unsigned int v26; // [rsp+90h] [rbp+30h] BYREF

  v6 = a1 + 832;
  ++*(_DWORD *)(a1 + 856);
  v26 = 0;
  if ( (int)rimHidP_GetUsageValue(0LL, 0xDu, 0, 0x56u, (__int64)&v26, a2, a3, a4) < 0 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
      || (v19 = 1, WPP_GLOBAL_Control->Level < 2u) )
    {
      v19 = 0;
    }
    if ( v19 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v19,
        WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
        gRimLog,
        2u,
        1u,
        0x44u,
        (GUID *)&WPP_acebe0338cf732913f05b3829fd55bbc_Traceguids);
    }
    goto LABEL_59;
  }
  v8 = *(_DWORD *)(v6 + 24);
  if ( v8 != 1 )
  {
    if ( (*(_DWORD *)(v6 + 48) & 1) == 0 )
    {
      v12 = *(_DWORD *)(v6 + 12);
      if ( v26 < v12 % *(_DWORD *)(a1 + 888) )
      {
        ++*(_DWORD *)(v6 + 28);
      }
      v13 = v26 + *(_DWORD *)(v6 + 28) * *(_DWORD *)(a1 + 888);
      if ( v13 <= v12 )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
          || (v16 = 1, WPP_GLOBAL_Control->Level < 4u) )
        {
          v16 = 0;
        }
        if ( v16 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v16,
            WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
            gRimLog,
            4u,
            1u,
            0x41u,
            (GUID *)&WPP_acebe0338cf732913f05b3829fd55bbc_Traceguids);
        }
        *(_DWORD *)(v6 + 48) |= 1u;
      }
      else
      {
        *(_DWORD *)(v6 + 12) = v13;
        v14 = v13 - *(_DWORD *)(v6 + 16);
        v25[0] = 0;
        if ( (unsigned int)RIMDivideToCeilingOrNearestInt(v14, v8 - 1, 1, v25) )
        {
          v15 = v25[0];
          if ( !v25[0] )
          {
            v25[0] = 0x20000;
            MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3330);
          }
          *(_DWORD *)(v6 + 20) = v15;
        }
      }
    }
    if ( (*(_DWORD *)(v6 + 48) & 1) == 0 )
    {
      goto LABEL_60;
    }
    if ( *(_DWORD *)(v6 + 20) && *(_DWORD *)(v6 + 24) >= 5u )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
        || (v17 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v17 = 0;
      }
      if ( v17 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_AND_TRACE_SF_d(
          WPP_GLOBAL_Control->Logger,
          v17,
          WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
          gRimLog,
          4u,
          1u,
          0x42u,
          (GUID *)&WPP_acebe0338cf732913f05b3829fd55bbc_Traceguids,
          *(_DWORD *)(v6 + 20));
      }
      *(_DWORD *)(v6 + 12) += *(_DWORD *)(v6 + 20);
      goto LABEL_60;
    }
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
      || (v18 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v18 = 0;
    }
    if ( v18 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_d(
        WPP_GLOBAL_Control->Logger,
        v18,
        WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
        gRimLog,
        4u,
        1u,
        0x43u,
        (GUID *)&WPP_acebe0338cf732913f05b3829fd55bbc_Traceguids,
        80);
    }
LABEL_59:
    *(_DWORD *)(v6 + 12) += 80;
LABEL_60:
    v10 = a5;
    v9 = a6;
    goto LABEL_61;
  }
  if ( *(_DWORD *)v6 )
  {
    v25[0] = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3295);
  }
  if ( *(_DWORD *)(v6 + 24) != 1 )
  {
    v25[0] = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3296);
  }
  if ( *(_DWORD *)(v6 + 8) )
  {
    v25[0] = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3297);
  }
  if ( *(_DWORD *)(v6 + 4) )
  {
    v25[0] = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3298);
  }
  if ( *(_DWORD *)(v6 + 12) )
  {
    v25[0] = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3299);
  }
  if ( *(_DWORD *)(v6 + 20) )
  {
    v25[0] = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3300);
  }
  if ( (*(_DWORD *)(v6 + 48) & 1) != 0 )
  {
    v25[0] = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3301);
  }
  v9 = a6;
  v10 = a5;
  *(_DWORD *)v6 = *a6;
  *(_QWORD *)(v6 + 40) = *v10;
  v11 = v26;
  *(_DWORD *)(v6 + 12) = v26;
  *(_DWORD *)(v6 + 16) = v11;
LABEL_61:
  if ( *(_DWORD *)(v6 + 24) > 1u )
  {
    v20 = *(_DWORD *)(v6 + 12) - *(_DWORD *)(v6 + 16);
    v25[0] = 0;
    if ( (unsigned int)RIMDivideToCeilingOrNearestInt(v20, 0xAu, 0, v25) )
    {
      v22 = v25[0];
    }
    else
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
        || (v21 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v21 = 0;
      }
      v22 = 8;
      if ( v21 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LODWORD(v24) = 8;
        WPP_RECORDER_AND_TRACE_SF_d(
          WPP_GLOBAL_Control->Logger,
          v21,
          WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
          gRimLog,
          4u,
          1u,
          0x45u,
          (GUID *)&WPP_acebe0338cf732913f05b3829fd55bbc_Traceguids,
          v24);
      }
    }
    v23 = gliQpcFreq.QuadPart * v22;
    *v9 = v22 + *(_DWORD *)v6;
    *v10 = *(_QWORD *)(v6 + 40) + v23 / 0x3E8;
  }
  *(_DWORD *)(v6 + 8) = *(_DWORD *)(v6 + 4);
  *(_DWORD *)(v6 + 4) = *a6;
  *(_QWORD *)(v6 + 32) = *a5;
  InputTraceLogging::RIM::UpdateScantime((const struct tagHPD_FRAME_SCAN_TIME *)v6);
}

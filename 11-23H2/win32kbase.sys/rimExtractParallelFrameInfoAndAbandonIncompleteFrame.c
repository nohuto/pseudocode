/*
 * XREFs of rimExtractParallelFrameInfoAndAbandonIncompleteFrame
 * Callers:
 *     rimExtractFrameInfoAndAbandonIncompleteFrame
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RIMAbandonPointerDeviceFrame
 *     rimHidP_GetUsageValue
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_D
 *     WPP_RECORDER_AND_TRACE_SF_dd
 */

__int64 __fastcall rimExtractParallelFrameInfoAndAbandonIncompleteFrame(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        unsigned int *a5,
        unsigned int *a6,
        _DWORD *a7,
        _DWORD *a8,
        _DWORD *a9,
        _WORD *a10)
{
  __int64 v10; // r13
  unsigned int v12; // esi
  unsigned int *v13; // rbx
  char v14; // dl
  char v15; // dl
  unsigned int v16; // eax
  char v17; // dl
  unsigned int v18; // eax
  unsigned int v19; // ecx
  unsigned int v20; // edx
  char v21; // dl
  unsigned int v22; // ecx
  unsigned int v23; // eax
  char v24; // dl
  char v25; // dl
  __int64 v27; // [rsp+40h] [rbp-68h]
  __int64 v28; // [rsp+48h] [rbp-60h]
  int v29; // [rsp+50h] [rbp-58h]
  __int64 v30; // [rsp+58h] [rbp-50h]

  v10 = *(_QWORD *)(a2 + 472);
  v12 = 0;
  v13 = *(unsigned int **)(v10 + 760);
  v30 = *(_QWORD *)(*(_QWORD *)(a2 + 456) + 16LL);
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || (v14 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v14 = 0;
  }
  if ( v14 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v14,
      WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
      gRimLog,
      4u,
      1u,
      0x34u,
      (GUID *)&WPP_acebe0338cf732913f05b3829fd55bbc_Traceguids);
  }
  if ( (*(_DWORD *)(v10 + 360) & 2) == 0 )
  {
    v29 = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 2265);
  }
  if ( !v13 )
  {
    v29 = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 2266);
  }
  if ( (*(_DWORD *)(a2 + 184) & 0x2000) == 0 && *v13 > *(_DWORD *)(v10 + 768) )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
      || (v15 = 1, WPP_GLOBAL_Control->Level < 3u) )
    {
      v15 = 0;
    }
    if ( v15 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_dd(
        WPP_GLOBAL_Control->Logger,
        v15,
        WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
        gRimLog,
        3u,
        1u,
        0x35u,
        (GUID *)&WPP_acebe0338cf732913f05b3829fd55bbc_Traceguids,
        *v13,
        *(_DWORD *)(v10 + 768),
        v29);
    }
  }
  *a10 = 0;
  *a5 = 0;
  *a6 = 0;
  *a7 = 0;
  *a8 = 0;
  *a9 = 0;
  if ( (int)rimHidP_GetUsageValue(0LL, 0xDu, 0, 0x54u, (__int64)a5, v30, a3, a4) >= 0 )
  {
    v16 = v13[9];
    if ( !*a5 )
    {
      if ( v16 )
      {
        v22 = *v13;
        if ( v16 <= *v13 )
        {
          v22 = v13[9];
          *a8 = 1;
          v23 = 0;
        }
        else
        {
          v23 = v16 - v22;
        }
        v13[9] = v23;
        *a6 = v22;
      }
      else
      {
        *a7 = 1;
        if ( *a6 )
        {
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 2355);
        }
      }
      goto LABEL_55;
    }
    if ( v16 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
        || (v17 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v17 = 0;
      }
      if ( v17 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v17,
          WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
          gRimLog,
          4u,
          1u,
          0x36u,
          (GUID *)&WPP_acebe0338cf732913f05b3829fd55bbc_Traceguids);
      }
      RIMAbandonPointerDeviceFrame(a1, a2);
    }
    v18 = *a5;
    if ( *a5 <= *(_DWORD *)(v10 + 768) )
    {
      v19 = *v13;
      if ( v18 <= *v13 )
      {
        *a8 = 1;
        v20 = 0;
        v19 = v18;
      }
      else
      {
        v20 = v18 - v19;
      }
      *a6 = v19;
      v13[9] = v20;
      *a7 = 1;
      goto LABEL_55;
    }
    if ( *a6 )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 2322);
    }
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
      || (v21 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v21 = 0;
    }
    if ( v21 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v28) = *(_DWORD *)(v10 + 768);
      LODWORD(v27) = *a5;
      WPP_RECORDER_AND_TRACE_SF_dd(
        WPP_GLOBAL_Control->Logger,
        v21,
        WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
        gRimLog,
        4u,
        1u,
        0x37u,
        (GUID *)&WPP_acebe0338cf732913f05b3829fd55bbc_Traceguids,
        v27,
        v28);
    }
LABEL_63:
    v12 = -1073741668;
    goto LABEL_64;
  }
  if ( (v13[8] & 1) != 0 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
      || (v24 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v24 = 0;
    }
    if ( v24 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v24,
        WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
        gRimLog,
        4u,
        1u,
        0x38u,
        (GUID *)&WPP_acebe0338cf732913f05b3829fd55bbc_Traceguids);
    }
    goto LABEL_63;
  }
  *a6 = *v13;
  *a9 = 1;
LABEL_55:
  *a10 = *((_WORD *)v13 + 3);
LABEL_64:
  v25 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
     && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
     && WPP_GLOBAL_Control->Level >= 4u;
  if ( v25 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LODWORD(v27) = v12;
    WPP_RECORDER_AND_TRACE_SF_D(
      WPP_GLOBAL_Control->Logger,
      v25,
      WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
      gRimLog,
      4u,
      1u,
      0x39u,
      (GUID *)&WPP_acebe0338cf732913f05b3829fd55bbc_Traceguids,
      v27);
  }
  return v12;
}

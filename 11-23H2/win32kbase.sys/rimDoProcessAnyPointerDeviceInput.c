/*
 * XREFs of rimDoProcessAnyPointerDeviceInput
 * Callers:
 *     RIMProcessAnyPointerDeviceInput
 * Callees:
 *     ??0ThreadLockedPerfRegion@InputTraceLogging@@QEAA@PEBDPEBU01@@Z
 *     ??1ThreadLockedPerfRegion@InputTraceLogging@@QEAA@XZ
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RIMAbArbitratePointerDeviceFrame
 *     RIMCompletePointerDeviceFrame
 *     rimCreateAndProcessPointerDeviceButtonOnlyFrame
 *     rimExtractFrameInfoAndAbandonIncompleteFrame
 *     rimProcessMissingPointerDeviceContacts
 *     rimProcessPointerDeviceButtonContact
 *     rimProcessPointerDeviceContact
 *     RIMStartPointerDeviceFrame
 *     RIMStoreRawDataInPointerDeviceFrame
 *     rimUpdatePointerDeviceFrameScanTime
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_dd
 *     WPP_RECORDER_AND_TRACE_SF_i
 */

void __fastcall rimDoProcessAnyPointerDeviceInput(HANDLE *a1, LARGE_INTEGER *a2)
{
  LARGE_INTEGER v3; // rax
  LARGE_INTEGER v4; // rbx
  unsigned int LowPart; // esi
  unsigned __int8 *v6; // r12
  __int64 v7; // r15
  int v8; // r13d
  char v9; // di
  char v10; // dl
  LARGE_INTEGER PerformanceCounter; // rbx
  unsigned int v12; // eax
  int v13; // r9d
  HANDLE *v14; // rsi
  WPP_TRACE_CONTROL_BLOCK *v15; // rcx
  char v16; // dl
  char v17; // r8
  USHORT v18; // ax
  unsigned int v19; // esi
  unsigned int v20; // r12d
  unsigned __int16 v21; // r13
  int v22; // eax
  int v23; // eax
  bool v24; // zf
  char v25; // dl
  int v26; // [rsp+28h] [rbp-61h]
  unsigned int v27; // [rsp+50h] [rbp-39h] BYREF
  int v28; // [rsp+54h] [rbp-35h] BYREF
  int v29; // [rsp+5Ch] [rbp-2Dh] BYREF
  _DWORD v30[3]; // [rsp+60h] [rbp-29h] BYREF
  int v31; // [rsp+6Ch] [rbp-1Dh] BYREF
  unsigned __int8 *v32; // [rsp+70h] [rbp-19h]
  LARGE_INTEGER v33; // [rsp+78h] [rbp-11h]
  __int64 v34; // [rsp+80h] [rbp-9h]
  __int64 *v35; // [rsp+88h] [rbp-1h] BYREF
  __int64 *v36[10]; // [rsp+90h] [rbp+7h] BYREF
  int v38; // [rsp+F8h] [rbp+6Fh] BYREF
  int v39; // [rsp+100h] [rbp+77h]
  unsigned int v40; // [rsp+108h] [rbp+7Fh] BYREF

  InputTraceLogging::ThreadLockedPerfRegion::ThreadLockedPerfRegion(&v35, "ProcessPointerInput", 0LL);
  v3 = a2[57];
  v4 = a2[59];
  LowPart = a2[33].LowPart;
  v33 = v4;
  v6 = *(unsigned __int8 **)(v3.QuadPart + 24);
  v7 = *(unsigned __int16 *)(v3.QuadPart + 44);
  v32 = v6;
  v8 = 0;
  v9 = 1;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || (v10 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v10 = 0;
  }
  if ( v10 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v10,
      WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
      gRimLog,
      4u,
      1u,
      0xEu,
      (GUID *)&WPP_acebe0338cf732913f05b3829fd55bbc_Traceguids);
  }
  if ( !*(_QWORD *)(v4.QuadPart + 784) )
  {
    v38 = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 117);
  }
  PerformanceCounter = KeQueryPerformanceCounter(0LL);
  if ( !(LowPart % (unsigned int)v7) )
  {
    v12 = LowPart / (unsigned int)v7;
    if ( !(LowPart / (unsigned int)v7) )
    {
      goto LABEL_12;
    }
    goto LABEL_22;
  }
  if ( LowPart <= (unsigned int)v7 )
  {
    v12 = 1;
LABEL_22:
    v14 = a1;
    v34 = v12;
    while ( 1 )
    {
      InputTraceLogging::ThreadLockedPerfRegion::ThreadLockedPerfRegion(
        v36,
        "ProcessPointerInputReport",
        (const struct InputTraceLogging::ThreadLockedPerfRegion *)&v35);
      v29 = 0;
      LOWORD(v38) = 0;
      v40 = 0;
      v27 = 0;
      v28 = 0;
      v31 = 0;
      v30[0] = 0;
      v39 = 0;
      if ( (int)rimExtractFrameInfoAndAbandonIncompleteFrame(
                  (__int64)v14,
                  (__int64)a2,
                  (__int64)v6,
                  v7,
                  &v40,
                  &v27,
                  &v28,
                  &v31,
                  v30,
                  &v38) >= 0 )
      {
        if ( !v28 )
        {
          goto LABEL_56;
        }
        rimUpdatePointerDeviceFrameScanTime((__int64)a2, (__int64)v6, v7);
        if ( v40 )
        {
          if ( (unsigned int)RIMStartPointerDeviceFrame((__int64)v14, (__int64)a2, PerformanceCounter.QuadPart) )
          {
            if ( *(_DWORD *)(v33.QuadPart + 24) == 7 )
            {
              rimProcessPointerDeviceButtonContact((__int64)v14, a2, (__int64)v6, v7, 0);
            }
LABEL_56:
            RIMStoreRawDataInPointerDeviceFrame((__int64)v14, (__int64)a2, v6, v7, &v29);
            v19 = v27;
            v20 = 0;
            if ( v27 )
            {
              v21 = v38;
              do
              {
                v38 = 0;
                v27 = 0;
                rimProcessPointerDeviceContact((__int64)a1, (__int64)a2, v32, v7, v21, v29, &v38, (int *)&v27);
                if ( v30[0] && v38 )
                {
                  v8 = v39;
                  v23 = 1;
                  goto LABEL_73;
                }
                v22 = v39;
                if ( v27 )
                {
                  v22 = 1;
                }
                v39 = v22;
                if ( (*(_DWORD *)(v33.QuadPart + 360) & 2) != 0 )
                {
                  v21 = *(_WORD *)(*(_QWORD *)(*(_QWORD *)(v33.QuadPart + 760) + 24LL) + 8LL * v21 + 4);
                }
                else
                {
                  if ( v40 != 1 )
                  {
                    v30[1] = 0x20000;
                    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 251);
                  }
                  if ( v19 != 1 )
                  {
                    v30[2] = 0x20000;
                    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 252);
                  }
                }
                ++v20;
              }
              while ( v20 < v19 );
              v8 = v39;
            }
            v23 = v31;
LABEL_73:
            v14 = a1;
            if ( v23 )
            {
              rimProcessMissingPointerDeviceContacts((__int64)a1, (__int64)a2, v8);
              RIMAbArbitratePointerDeviceFrame(a1, (__int64)a2);
              RIMCompletePointerDeviceFrame(a1, a2, 0);
            }
            v6 = v32;
LABEL_76:
            v8 = 0;
            goto LABEL_77;
          }
          v15 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
            || WPP_GLOBAL_Control->Level < 4u )
          {
            v8 = 0;
            v16 = 0;
          }
          else
          {
            v16 = 1;
            v8 = 0;
          }
          v17 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
          if ( !v16 && WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            goto LABEL_77;
          }
          v18 = 18;
        }
        else
        {
          if ( *(_DWORD *)(v33.QuadPart + 24) == 7 )
          {
            rimCreateAndProcessPointerDeviceButtonOnlyFrame(v14, a2, v6, v7, PerformanceCounter.QuadPart);
            goto LABEL_76;
          }
          v15 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
            || WPP_GLOBAL_Control->Level < 4u )
          {
            v8 = 0;
            v16 = 0;
          }
          else
          {
            v16 = 1;
            v8 = 0;
          }
          v17 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
          if ( !v16 && WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            goto LABEL_77;
          }
          v18 = 17;
        }
      }
      else
      {
        v15 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
          || WPP_GLOBAL_Control->Level < 4u )
        {
          v8 = 0;
          v16 = 0;
        }
        else
        {
          v16 = 1;
          v8 = 0;
        }
        v17 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
        if ( !v16 && WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          goto LABEL_77;
        }
        v18 = 16;
      }
      WPP_RECORDER_AND_TRACE_SF_(
        v15->Logger,
        v16,
        v17,
        gRimLog,
        4u,
        1u,
        v18,
        (GUID *)&WPP_acebe0338cf732913f05b3829fd55bbc_Traceguids);
LABEL_77:
      InputTraceLogging::ThreadLockedPerfRegion::~ThreadLockedPerfRegion(v36);
      v6 += v7;
      v24 = v34-- == 1;
      v32 = v6;
      if ( v24 )
      {
        goto LABEL_12;
      }
    }
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || (v25 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v25 = 0;
  }
  if ( v25 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_AND_TRACE_SF_dd(
      WPP_GLOBAL_Control->Logger,
      v25,
      WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
      gRimLog,
      4u,
      1u,
      0xFu,
      (GUID *)&WPP_acebe0338cf732913f05b3829fd55bbc_Traceguids,
      LowPart,
      v7);
  }
LABEL_12:
  KeQueryPerformanceCounter(0LL);
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || WPP_GLOBAL_Control->Level < 4u )
  {
    v9 = 0;
  }
  if ( v9 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_AND_TRACE_SF_i(
      WPP_GLOBAL_Control->Logger,
      v9,
      WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
      v13,
      4u,
      v26,
      0x13u,
      (LPGUID)&WPP_acebe0338cf732913f05b3829fd55bbc_Traceguids);
  }
  InputTraceLogging::ThreadLockedPerfRegion::~ThreadLockedPerfRegion(&v35);
}

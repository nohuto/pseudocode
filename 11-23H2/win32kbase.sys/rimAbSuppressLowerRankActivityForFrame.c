/*
 * XREFs of rimAbSuppressLowerRankActivityForFrame
 * Callers:
 *     RIMAbArbitratePointerDeviceFrame
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RIMAbandonPointerDeviceFrame
 *     rimAbIsPointerSuppressedByOtherDeviceContacts
 *     rimAbShouldButtonContactBeSuppressed
 *     RIMCmActiveContactsBeginNoButton
 *     RIMCmActiveContactsEnd
 *     RIMCmActiveContactsNext
 *     RIMCmAddContactSuppressionReasons
 *     RIMCmGetButtonContact
 *     RIMCmIsContactDeliveringAnyData
 *     RIMCompletePointerDeviceFrame
 *     RIMGetPointerInputType
 *     RIMInsertSimulatedContactEndStateInFrame
 *     RIMInsertSimulatedKeepAliveStateForActiveContacts
 *     RIMStartPointerDeviceFrame
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_d
 *     WPP_RECORDER_AND_TRACE_SF_dDD
 */

__int64 __fastcall rimAbSuppressLowerRankActivityForFrame(HANDLE *a1, __int64 a2, __int64 a3)
{
  int v4; // r14d
  unsigned int v6; // esi
  LARGE_INTEGER PerformanceCounter; // r13
  __int64 v8; // rdx
  unsigned __int64 v9; // r12
  __int64 v10; // rcx
  int v11; // ebx
  __int64 active; // rax
  __int64 v13; // xmm1_8
  __int64 v14; // rbx
  __int64 v15; // rcx
  __int64 v16; // rcx
  char v17; // dl
  unsigned int *ButtonContact; // rbx
  __int64 v19; // rcx
  char v20; // dl
  char v21; // dl
  char v22; // dl
  char v23; // dl
  int v25; // [rsp+28h] [rbp-51h]
  __int64 v26; // [rsp+40h] [rbp-39h]
  __int64 v27; // [rsp+60h] [rbp-19h]
  __int128 v28; // [rsp+68h] [rbp-11h] BYREF
  __int64 v29; // [rsp+78h] [rbp-1h]
  __int64 v30; // [rsp+80h] [rbp+7h] BYREF
  int v31; // [rsp+88h] [rbp+Fh]
  __int64 v32; // [rsp+90h] [rbp+17h]
  int v33; // [rsp+E8h] [rbp+6Fh]

  v4 = 0;
  v6 = 1;
  PerformanceCounter = KeQueryPerformanceCounter(0LL);
  v8 = ((unsigned __int64)(500 * gliQpcFreq.QuadPart) * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
  v27 = *(_QWORD *)(a2 + 864) + 1LL;
  v33 = *(_DWORD *)(a2 + 836) + 1;
  v9 = (v8 + ((unsigned __int64)(500 * gliQpcFreq.QuadPart - v8) >> 1)) >> 9;
  if ( !*(_DWORD *)(SGDGetUserSessionState(v10) + 436) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 556);
  }
  v11 = RIMGetPointerInputType(a2);
  if ( v11 != (unsigned int)RIMGetPointerInputType(a3) )
  {
    active = RIMCmActiveContactsBeginNoButton((__int64)&v30, a2);
    v13 = *(_QWORD *)(active + 16);
    v28 = *(_OWORD *)active;
    v29 = v13;
    while ( 1 )
    {
      RIMCmActiveContactsEnd((__int64)&v30, a2);
      if ( (_QWORD)v28 == v30 && DWORD2(v28) == v31 && v29 == v32 )
      {
        break;
      }
      v14 = v29 - 16;
      if ( (*(_DWORD *)(v29 + 16) & 2) == 0 )
      {
        __int2c();
      }
      if ( (unsigned int)RIMCmIsContactDeliveringAnyData(v14) )
      {
        if ( *(_DWORD *)(SGDGetUserSessionState(v15) + 436) != 3
          || (unsigned int)(*(_DWORD *)(a2 + 24) - 1) > 3
          || (v16 = *(_QWORD *)(v14 + 56), PerformanceCounter.QuadPart <= v16 + v9)
          || !v16 )
        {
          if ( (unsigned int)rimAbIsPointerSuppressedByOtherDeviceContacts(
                               (struct tagPOINTER_INFO *)(v14 + 2672),
                               a2,
                               a3,
                               0) )
          {
            if ( !v4 )
            {
              RIMAbandonPointerDeviceFrame((__int64)a1, *(_QWORD *)(a2 + 16));
              if ( !(unsigned int)RIMStartPointerDeviceFrame(
                                    (__int64)a1,
                                    *(_QWORD *)(a2 + 16),
                                    PerformanceCounter.QuadPart) )
              {
                return 0;
              }
              v4 = 1;
            }
            RIMCmAddContactSuppressionReasons(a2, (unsigned int *)v14, 1u);
            v17 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
               && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
               && WPP_GLOBAL_Control->Level >= 4u;
            if ( v17 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              WPP_RECORDER_AND_TRACE_SF_dDD(
                WPP_GLOBAL_Control->Logger,
                v17,
                WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
                16,
                4u,
                v25,
                0x10u,
                (LPGUID)&WPP_d0136f6132203aac44a878359d3f87a2_Traceguids,
                *(_DWORD *)v14,
                *(_DWORD *)(v14 + 8));
            }
            RIMInsertSimulatedContactEndStateInFrame((__int64)a1, *(_QWORD *)(a2 + 16), v14, v27, v33, 1);
          }
        }
      }
      RIMCmActiveContactsNext(a2, (__int64)&v28);
    }
    if ( (unsigned int)rimAbShouldButtonContactBeSuppressed((__int64)a1, a2, v4) )
    {
      ButtonContact = (unsigned int *)RIMCmGetButtonContact(a2);
      RIMCmAddContactSuppressionReasons(v19, ButtonContact, 1u);
      if ( v4 )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
          || (v22 = 1, WPP_GLOBAL_Control->Level < 4u) )
        {
          v22 = 0;
        }
        if ( v22 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v22,
            WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
            gRimLog,
            4u,
            1u,
            0x13u,
            (GUID *)&WPP_d0136f6132203aac44a878359d3f87a2_Traceguids);
        }
      }
      else
      {
        RIMAbandonPointerDeviceFrame((__int64)a1, *(_QWORD *)(a2 + 16));
        if ( !(unsigned int)RIMStartPointerDeviceFrame((__int64)a1, *(_QWORD *)(a2 + 16), PerformanceCounter.QuadPart) )
        {
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
            || (v20 = 1, WPP_GLOBAL_Control->Level < 4u) )
          {
            v20 = 0;
          }
          if ( v20 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            WPP_RECORDER_AND_TRACE_SF_(
              WPP_GLOBAL_Control->Logger,
              v20,
              WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
              gRimLog,
              4u,
              1u,
              0x11u,
              (GUID *)&WPP_d0136f6132203aac44a878359d3f87a2_Traceguids);
          }
          return 0;
        }
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
          || (v21 = 1, WPP_GLOBAL_Control->Level < 4u) )
        {
          v21 = 0;
        }
        if ( v21 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v21,
            WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
            gRimLog,
            4u,
            1u,
            0x12u,
            (GUID *)&WPP_d0136f6132203aac44a878359d3f87a2_Traceguids);
        }
        RIMInsertSimulatedContactEndStateInFrame((__int64)a1, *(_QWORD *)(a2 + 16), (__int64)ButtonContact, v27, v33, 1);
      }
    }
    else if ( !v4 )
    {
      return v6;
    }
    RIMInsertSimulatedKeepAliveStateForActiveContacts((__int64)a1, *(_QWORD *)(a2 + 16), v27, v33);
    v6 = RIMCompletePointerDeviceFrame(a1, *(LARGE_INTEGER **)(a2 + 16), 5u);
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
      || (v23 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v23 = 0;
    }
    if ( v23 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v26) = v6;
      WPP_RECORDER_AND_TRACE_SF_d(
        WPP_GLOBAL_Control->Logger,
        v23,
        WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
        gRimLog,
        4u,
        1u,
        0x14u,
        (GUID *)&WPP_d0136f6132203aac44a878359d3f87a2_Traceguids,
        v26);
    }
  }
  return v6;
}

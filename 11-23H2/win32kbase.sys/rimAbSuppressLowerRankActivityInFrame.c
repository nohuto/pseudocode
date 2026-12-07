/*
 * XREFs of rimAbSuppressLowerRankActivityInFrame
 * Callers:
 *     RIMAbArbitratePointerDeviceFrame
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     rimAbIsContactSuppressedByDeviceDeadzones
 *     rimAbIsPointerSuppressedByGlobalPenDeadzone
 *     rimAbIsPointerSuppressedByOtherActiveDevicesContacts
 *     rimAbShouldButtonContactBeSuppressed
 *     RIMCmActiveContactsBeginNoButton
 *     RIMCmActiveContactsEnd
 *     RIMCmActiveContactsNext
 *     RIMCmAddContactSuppressionReasons
 *     RIMCmGetButtonContact
 *     RIMCmIsContactDeliveringAnyData
 *     RIMInsertSimulatedContactEndStateInFrame
 *     RIMResetPointerDevicePrimaryContact
 *     RIMSetContactEndState
 *     RIMUpdatePrimaryDevice
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_dDD
 */

void __fastcall rimAbSuppressLowerRankActivityInFrame(__int64 a1, __int64 a2)
{
  __int64 v3; // r13
  int v5; // r14d
  unsigned __int64 v6; // r15
  __int64 v7; // rcx
  __int64 active; // rax
  __int64 v9; // xmm1_8
  int v10; // eax
  __int64 v11; // rdi
  __int64 v12; // rcx
  char v13; // dl
  char v14; // dl
  unsigned int *ButtonContact; // rdi
  __int64 v16; // rcx
  char v17; // dl
  int v18; // [rsp+28h] [rbp-51h]
  LARGE_INTEGER PerformanceCounter; // [rsp+60h] [rbp-19h]
  __int128 v20; // [rsp+68h] [rbp-11h] BYREF
  __int64 v21; // [rsp+78h] [rbp-1h]
  __int64 v22; // [rsp+80h] [rbp+7h] BYREF
  int v23; // [rsp+88h] [rbp+Fh]
  __int64 v24; // [rsp+90h] [rbp+17h]
  int v25; // [rsp+F8h] [rbp+7Fh]

  v3 = *(_QWORD *)(a2 + 864);
  v25 = *(_DWORD *)(a2 + 836);
  v5 = 0;
  PerformanceCounter = KeQueryPerformanceCounter(0LL);
  v6 = 500 * gliQpcFreq.QuadPart / 0x3E8uLL;
  if ( !*(_DWORD *)(SGDGetUserSessionState(v7) + 436) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 858);
  }
  active = RIMCmActiveContactsBeginNoButton((__int64)&v22, a2);
  v9 = *(_QWORD *)(active + 16);
  v20 = *(_OWORD *)active;
  v21 = v9;
  while ( 1 )
  {
    RIMCmActiveContactsEnd((__int64)&v22, a2);
    if ( (_QWORD)v20 == v22 && DWORD2(v20) == v23 && v21 == v24 )
    {
      break;
    }
    v10 = *(_DWORD *)(v21 + 16);
    v11 = v21 - 16;
    if ( (v10 & 2) == 0 )
    {
      __int2c();
    }
    if ( (v10 & 4) != 0 )
    {
      __int2c();
    }
    if ( (*(_DWORD *)(v11 + 2364) & 1) != 0 && (*(_DWORD *)(v11 + 2444) & 2) != 0 )
    {
      if ( *(_DWORD *)(SGDGetUserSessionState(2LL) + 436) != 3
        || (unsigned int)(*(_DWORD *)(a2 + 24) - 1) > 3
        || (v12 = *(_QWORD *)(v11 + 56), PerformanceCounter.QuadPart <= v12 + v6)
        || !v12 )
      {
        if ( (unsigned int)rimAbIsPointerSuppressedByGlobalPenDeadzone(
                             a1,
                             a2,
                             (const struct tagPOINTER_INFO *)(v11 + 2432))
          || (unsigned int)rimAbIsPointerSuppressedByOtherActiveDevicesContacts(
                             a1,
                             a2,
                             (struct tagPOINTER_INFO *)(v11 + 2432))
          || (unsigned int)rimAbIsContactSuppressedByDeviceDeadzones(a2, (POINT *)v11) )
        {
          v5 = 1;
          RIMCmAddContactSuppressionReasons(a2, (unsigned int *)v11, 1u);
          if ( (unsigned int)RIMCmIsContactDeliveringAnyData(v11) )
          {
            if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
              || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
              || (v13 = 1, WPP_GLOBAL_Control->Level < 4u) )
            {
              v13 = 0;
            }
            if ( v13 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              WPP_RECORDER_AND_TRACE_SF_dDD(
                WPP_GLOBAL_Control->Logger,
                v13,
                WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
                25,
                4u,
                v18,
                0x19u,
                (LPGUID)&WPP_d0136f6132203aac44a878359d3f87a2_Traceguids,
                *(_DWORD *)v11,
                *(_DWORD *)(v11 + 8));
            }
            RIMSetContactEndState(a2, v11, v3, v25, 1);
          }
          else
          {
            if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
              || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
              || (v14 = 1, WPP_GLOBAL_Control->Level < 4u) )
            {
              v14 = 0;
            }
            if ( v14 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              WPP_RECORDER_AND_TRACE_SF_dDD(
                WPP_GLOBAL_Control->Logger,
                v14,
                WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
                26,
                4u,
                v18,
                0x1Au,
                (LPGUID)&WPP_d0136f6132203aac44a878359d3f87a2_Traceguids,
                *(_DWORD *)v11,
                *(_DWORD *)(v11 + 8));
            }
            *(_DWORD *)(v11 + 2364) &= ~1u;
            if ( (*(_DWORD *)(v11 + 32) & 8) != 0 )
            {
              if ( *(_QWORD *)(a2 + 1016) != v11 )
              {
                MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 941);
              }
              RIMResetPointerDevicePrimaryContact(a2);
              if ( (*(_DWORD *)(a2 + 360) & 1) != 0 )
              {
                if ( *(_QWORD *)(a1 + 480) != a2 )
                {
                  MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 946);
                }
                RIMUpdatePrimaryDevice(a1, 0LL);
              }
            }
          }
        }
      }
    }
    RIMCmActiveContactsNext(a2, (__int64)&v20);
  }
  if ( (unsigned int)rimAbShouldButtonContactBeSuppressed(a1, a2, v5) )
  {
    ButtonContact = (unsigned int *)RIMCmGetButtonContact(a2);
    RIMCmAddContactSuppressionReasons(v16, ButtonContact, 1u);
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
        0x1Bu,
        (GUID *)&WPP_d0136f6132203aac44a878359d3f87a2_Traceguids);
    }
    RIMInsertSimulatedContactEndStateInFrame(a1, *(_QWORD *)(a2 + 16), (__int64)ButtonContact, v3, v25, 1);
  }
}

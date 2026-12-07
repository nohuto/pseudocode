/*
 * XREFs of rimAbUpdateDeadzonesAndResurrectContacts
 * Callers:
 *     RIMAbArbitratePointerDeviceFrame
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     rimAbCreateGlobalPenDeadzone
 *     rimAbIsPointerSuppressedByOtherActiveDevicesContacts
 *     rimAbIsPointInGlobalPenDeadzone
 *     rimAbRemoveGlobalPenDeadzone
 *     RIMCmActiveContactsBegin
 *     RIMCmActiveContactsEnd
 *     RIMCmActiveContactsNext
 *     RIMCmIsContactDeliveringPointerData
 *     RIMCmIsContactSuppressed
 *     RIMCmIsContactSuppressedByArbitrationOnly
 *     RIMCmIsSuppressedContactMarkedForDelivery
 *     RIMCmRemoveContactSuppressionReasons
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_dDD
 */

__int64 __fastcall rimAbUpdateDeadzonesAndResurrectContacts(__int64 a1, __int64 a2)
{
  __int64 v2; // r14
  __int64 *v5; // rax
  __int64 v6; // xmm1_8
  __int64 active; // rax
  __int128 v8; // xmm1
  __int64 v9; // xmm0_8
  __int64 v10; // rax
  __int64 result; // rax
  int v12; // ecx
  __int64 v13; // rbx
  int v14; // edx
  char v15; // dl
  char v16; // dl
  __int64 v17; // rcx
  int v18; // ecx
  int v19; // edi
  char v20; // dl
  char v21; // dl
  int v22; // r8d
  int v23; // [rsp+28h] [rbp-71h]
  __int128 v24; // [rsp+78h] [rbp-21h] BYREF
  __int64 v25; // [rsp+88h] [rbp-11h]
  __int128 v26; // [rsp+90h] [rbp-9h] BYREF
  __int64 v27; // [rsp+A0h] [rbp+7h]
  char v28[72]; // [rsp+A8h] [rbp+Fh] BYREF

  v2 = *(_QWORD *)(a2 + 472);
  if ( !*(_DWORD *)(SGDGetUserSessionState(a1) + 436) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 715);
  }
  v5 = RIMCmActiveContactsBegin((__int64 *)&v26, v2);
  v6 = v5[2];
  v24 = *(_OWORD *)v5;
  v25 = v6;
  while ( 1 )
  {
    active = RIMCmActiveContactsEnd((__int64)v28, v2);
    v8 = *(_OWORD *)active;
    v9 = *(_QWORD *)(active + 16);
    v10 = *(_QWORD *)active;
    v27 = v9;
    v26 = v8;
    if ( (_QWORD)v24 == v10 )
    {
      result = DWORD2(v26);
      if ( DWORD2(v24) == DWORD2(v26) && v25 == v27 )
      {
        return result;
      }
    }
    v12 = *(_DWORD *)(v25 + 16);
    v13 = v25 - 16;
    if ( (v12 & 2) == 0 )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 729);
      v12 = *(_DWORD *)(v13 + 32);
    }
    if ( (*(_DWORD *)(v13 + 2364) & 1) == 0 )
    {
      goto LABEL_74;
    }
    v14 = *(_DWORD *)(v2 + 24);
    if ( (unsigned int)(v14 - 5) <= 1 )
    {
      if ( (v12 & 4) != 0 )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 740);
      }
      if ( (*(_DWORD *)(v13 + 2444) & 2) != 0 )
      {
        if ( *(_DWORD *)(a1 + 492) )
        {
          rimAbRemoveGlobalPenDeadzone(a1);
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
              0x15u,
              (GUID *)&WPP_d0136f6132203aac44a878359d3f87a2_Traceguids);
          }
        }
      }
      else
      {
        rimAbCreateGlobalPenDeadzone(a1, (_OWORD *)(v2 + 156), (_OWORD *)(v13 + 2432));
      }
    }
    else if ( (unsigned int)(v14 - 1) <= 3 )
    {
      if ( (v12 & 4) != 0 )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 761);
      }
      if ( (unsigned int)rimAbIsPointInGlobalPenDeadzone(
                           a1,
                           (const struct DEVICE_OUTPUT_CONFIG *)(*(_QWORD *)(a2 + 472) + 156LL),
                           (const struct tagPOINTER_INFO *)(v13 + 2432)) )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
          || (v15 = 1, WPP_GLOBAL_Control->Level < 4u) )
        {
          v15 = 0;
        }
        if ( v15 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v15,
            WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
            gRimLog,
            4u,
            1u,
            0x16u,
            (GUID *)&WPP_d0136f6132203aac44a878359d3f87a2_Traceguids);
        }
        if ( !*(_DWORD *)(a1 + 492) )
        {
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 771);
        }
        *(_DWORD *)(a1 + 704) = ((SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24) + 250;
      }
    }
    if ( (unsigned int)RIMCmIsContactSuppressedByArbitrationOnly(v13) )
    {
      v18 = *(_DWORD *)(v13 + 2444);
      v19 = 0;
      if ( (v18 & 2) == 0 )
      {
        if ( (unsigned int)RIMCmIsContactDeliveringPointerData(v13) && (*(_DWORD *)(v13 + 32) & 4) == 0 )
        {
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 809);
        }
LABEL_58:
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
          || (v21 = 1, WPP_GLOBAL_Control->Level < 4u) )
        {
          v21 = 0;
        }
        if ( v21 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_AND_TRACE_SF_dDD(
            WPP_GLOBAL_Control->Logger,
            v21,
            WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
            24,
            4u,
            v23,
            0x18u,
            (LPGUID)&WPP_d0136f6132203aac44a878359d3f87a2_Traceguids,
            *(_DWORD *)v13,
            *(_DWORD *)(v13 + 8));
        }
        if ( (unsigned int)RIMCmIsContactDeliveringPointerData(v13) && (*(_DWORD *)(v13 + 32) & 4) == 0 )
        {
          v22 = 825;
          goto LABEL_68;
        }
        goto LABEL_69;
      }
      if ( (unsigned int)(*(_DWORD *)(v2 + 24) - 5) <= 1 )
      {
        if ( (v18 & 4) != 0 )
        {
          goto LABEL_51;
        }
        if ( (*(_DWORD *)(v13 + 32) & 4) != 0 )
        {
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 795);
        }
        if ( !(unsigned int)rimAbIsPointerSuppressedByOtherActiveDevicesContacts(
                              a1,
                              v2,
                              (struct tagPOINTER_INFO *)(v13 + 2432)) )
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
              0x17u,
              (GUID *)&WPP_d0136f6132203aac44a878359d3f87a2_Traceguids);
          }
LABEL_51:
          v19 = 1;
        }
      }
      if ( !v19 )
      {
        goto LABEL_58;
      }
      RIMCmRemoveContactSuppressionReasons(v2, (unsigned int *)v13, 1u);
      if ( (unsigned int)RIMCmIsContactSuppressed(v13) )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 815);
      }
      goto LABEL_74;
    }
    if ( (unsigned int)RIMCmIsContactSuppressed(v17)
      && !(unsigned int)RIMCmIsContactDeliveringPointerData(v13)
      && !(unsigned int)RIMCmIsSuppressedContactMarkedForDelivery(v13) )
    {
      v22 = 839;
LABEL_68:
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, v22);
LABEL_69:
      *(_DWORD *)(v13 + 2364) &= ~1u;
    }
LABEL_74:
    RIMCmActiveContactsNext(v2, (__int64)&v24);
  }
}

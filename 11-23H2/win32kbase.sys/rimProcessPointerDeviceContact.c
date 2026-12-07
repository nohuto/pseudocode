/*
 * XREFs of rimProcessPointerDeviceContact
 * Callers:
 *     rimDoProcessAnyPointerDeviceInput
 * Callees:
 *     ?Update@PalmTelemetry@@QEAAXPEAUtagHID_POINTER_DEVICE_INFO@@PEAUtagHPD_CONTACT@@H@Z
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RIMAbIsDeviceArbitrationEnabled
 *     RIMAddToActiveDevices
 *     rimApplyPointerDevicePolicies
 *     RIMCmDeactivateContact
 *     RIMCmIsContactDeliveringPointerData
 *     RIMCmIsContactSuppressed
 *     RIMCmIsContactSuppressedByArbitrationOnly
 *     RIMCmMarkSuppressedContactForDelivery
 *     RIMCmResetContactFrameState
 *     rimFindOrCreateActiveContact
 *     rimPopulateContactFrameData
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_d
 *     WPP_RECORDER_AND_TRACE_SF_dDD
 */

int __fastcall rimProcessPointerDeviceContact(
        __int64 a1,
        __int64 a2,
        unsigned __int8 *a3,
        int a4,
        unsigned __int16 a5,
        int a6,
        _DWORD *a7,
        int *a8)
{
  __int64 v8; // rax
  __int64 v9; // rsi
  __int64 v12; // rbx
  char v15; // dl
  unsigned __int16 v16; // r15
  __int64 *v17; // rax
  __int64 v18; // rbx
  char v19; // dl
  int v20; // r14d
  char v21; // dl
  char v22; // dl
  _DWORD *v23; // r15
  char v24; // dl
  LARGE_INTEGER v25; // r12
  int v26; // eax
  PalmTelemetry *v27; // rcx
  __int64 v28; // rcx
  int IsContactSuppressed; // eax
  int v30; // edi
  int v31; // ecx
  char v32; // dl
  char v33; // dl
  int v35; // [rsp+30h] [rbp-51h]
  char v36[8]; // [rsp+48h] [rbp-39h]
  int v37; // [rsp+78h] [rbp-9h] BYREF
  int v38; // [rsp+7Ch] [rbp-5h] BYREF
  int v39; // [rsp+80h] [rbp-1h] BYREF
  int v40; // [rsp+84h] [rbp+3h] BYREF
  LARGE_INTEGER PerformanceCounter; // [rsp+88h] [rbp+7h]
  __int64 v42; // [rsp+90h] [rbp+Fh] BYREF
  int v43; // [rsp+D0h] [rbp+4Fh] BYREF

  v8 = *(_QWORD *)(a2 + 456);
  v9 = *(_QWORD *)(a2 + 472);
  v43 = 0;
  v40 = 0;
  v12 = *(_QWORD *)(v8 + 16);
  v39 = 0;
  v38 = 0;
  v37 = 0;
  v42 = 0LL;
  PerformanceCounter = KeQueryPerformanceCounter(0LL);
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
      0x14u,
      (GUID *)&WPP_acebe0338cf732913f05b3829fd55bbc_Traceguids);
  }
  *a7 = 0;
  *a8 = 0;
  v16 = a5;
  v17 = rimFindOrCreateActiveContact(v9, v12, (__int64)a3, a4, a5, &v43);
  v18 = (__int64)v17;
  if ( !v17 )
  {
    v19 = 0;
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control )
    {
      LODWORD(v17) = WPP_GLOBAL_Control->Flags[0];
      if ( ((unsigned __int8)v17 & 1) != 0 && WPP_GLOBAL_Control->Level >= 4u )
      {
        v19 = 1;
      }
    }
    if ( v19 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v17) = WPP_RECORDER_AND_TRACE_SF_(
                       WPP_GLOBAL_Control->Logger,
                       v19,
                       WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
                       gRimLog,
                       4u,
                       1u,
                       0x15u,
                       (GUID *)&WPP_acebe0338cf732913f05b3829fd55bbc_Traceguids);
    }
    v20 = -1073741823;
    goto LABEL_88;
  }
  if ( v43 )
  {
    if ( *(_DWORD *)(v9 + 1008) == 1 )
    {
      RIMAddToActiveDevices(a1, v9);
    }
  }
  else if ( (*((_DWORD *)v17 + 591) & 2) != 0 )
  {
    v22 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
       && WPP_GLOBAL_Control->Level >= 4u;
    if ( v22 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_d(
        WPP_GLOBAL_Control->Logger,
        v22,
        WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
        gRimLog,
        4u,
        1u,
        0x16u,
        (GUID *)&WPP_acebe0338cf732913f05b3829fd55bbc_Traceguids,
        *(_DWORD *)v17);
    }
    v20 = -1073741823;
LABEL_29:
    if ( !v43 )
    {
      LODWORD(v17) = (unsigned int)RIMCmResetContactFrameState((_DWORD *)v18);
      goto LABEL_88;
    }
    goto LABEL_30;
  }
  v20 = rimPopulateContactFrameData(a1, a2, a3, a4, v16, a6, v18, a7, &v40, &v39, &v38, &v37, &v42);
  if ( v20 < 0 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
      || (v21 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v21 = 0;
    }
    if ( v21 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      *(_DWORD *)v36 = *(_DWORD *)v18;
      WPP_RECORDER_AND_TRACE_SF_d(
        WPP_GLOBAL_Control->Logger,
        v21,
        WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
        gRimLog,
        4u,
        1u,
        0x17u,
        (GUID *)&WPP_acebe0338cf732913f05b3829fd55bbc_Traceguids,
        *(_QWORD *)v36);
    }
    goto LABEL_29;
  }
  v23 = a7;
  if ( *a7 )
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
        0x18u,
        (GUID *)&WPP_acebe0338cf732913f05b3829fd55bbc_Traceguids);
    }
    v25 = PerformanceCounter;
    goto LABEL_73;
  }
  v26 = v43;
  if ( v43 )
  {
    *(_DWORD *)(v18 + 64) = *(_DWORD *)(v18 + 2496);
    *(_QWORD *)(v18 + 72) = *(_QWORD *)(v18 + 2512);
    *(_QWORD *)(v18 + 80) = *(_QWORD *)(v18 + 2472);
    v26 = v43;
  }
  v27 = *(PalmTelemetry **)(a1 + 1048);
  if ( v27 )
  {
    PalmTelemetry::Update(v27, (struct tagHID_POINTER_DEVICE_INFO *)v9, (struct tagHPD_CONTACT *)v18, v26);
  }
  rimApplyPointerDevicePolicies(v9, v18, v43, v40, v39, v38, v37, v42);
  if ( (*(_DWORD *)(v18 + 32) & 0x20) != 0 )
  {
    if ( (*(_DWORD *)(a1 + 84) & 4) == 0 )
    {
      LODWORD(a7) = 0x20000;
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 402);
    }
    v25 = PerformanceCounter;
    *(LARGE_INTEGER *)(a1 + 800) = PerformanceCounter;
  }
  else
  {
    v25 = PerformanceCounter;
  }
  *(_QWORD *)(v18 + 88) = *(_QWORD *)(v18 + 2472);
  if ( !*(_QWORD *)(v18 + 56) && (*(_DWORD *)(v18 + 2684) & 4) == 0 && (*(_DWORD *)(v18 + 2444) & 4) != 0 )
  {
    *(LARGE_INTEGER *)(v18 + 56) = v25;
  }
  if ( !RIMAbIsDeviceArbitrationEnabled(v28) && (*(_DWORD *)(v18 + 8) & 1) != 0 )
  {
    LODWORD(a7) = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 426);
  }
  IsContactSuppressed = RIMCmIsContactSuppressed(v18);
  if ( IsContactSuppressed && *(_DWORD *)(v9 + 24) == 7 && *(_DWORD *)(v18 + 8) == 16 )
  {
    v30 = 1;
    goto LABEL_71;
  }
  v30 = 0;
  if ( !IsContactSuppressed
    || (unsigned int)RIMCmIsContactDeliveringPointerData(v18)
    || (unsigned int)RIMCmIsContactSuppressedByArbitrationOnly(v18) )
  {
LABEL_71:
    *(_DWORD *)(v18 + 2364) |= 1u;
    if ( v30 )
    {
      RIMCmMarkSuppressedContactForDelivery(v18);
    }
    goto LABEL_73;
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || (v32 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v32 = 0;
  }
  if ( v32 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_AND_TRACE_SF_dDD(
      WPP_GLOBAL_Control->Logger,
      v32,
      WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
      25,
      4u,
      v35,
      0x19u,
      (LPGUID)&WPP_acebe0338cf732913f05b3829fd55bbc_Traceguids,
      *(_DWORD *)v18,
      *(_DWORD *)(v18 + 8));
  }
LABEL_73:
  *a8 = v43;
  if ( *v23 )
  {
LABEL_30:
    LODWORD(v17) = (unsigned int)RIMCmDeactivateContact(v9, v18);
    goto LABEL_88;
  }
  *(_DWORD *)(v18 + 2352) = *(_DWORD *)(v18 + 2444);
  *(LARGE_INTEGER *)(v18 + 48) = v25;
  v31 = *(_DWORD *)(v9 + 24);
  if ( (unsigned int)(v31 - 1) > 3 )
  {
    LODWORD(v17) = v31 - 5;
    if ( (unsigned int)(v31 - 5) <= 1 )
    {
      LODWORD(v17) = *(_DWORD *)(v18 + 2528);
      *(_DWORD *)(v18 + 2360) = (_DWORD)v17;
    }
  }
  else
  {
    LODWORD(v17) = *(_DWORD *)(v18 + 2528);
    *(_DWORD *)(v18 + 2356) = (_DWORD)v17;
  }
LABEL_88:
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (LODWORD(v17) = WPP_GLOBAL_Control->Flags[0], ((unsigned __int8)v17 & 1) == 0)
    || (v33 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v33 = 0;
  }
  if ( v33 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    *(_DWORD *)v36 = v20;
    LODWORD(v17) = WPP_RECORDER_AND_TRACE_SF_d(
                     WPP_GLOBAL_Control->Logger,
                     v33,
                     WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
                     gRimLog,
                     4u,
                     1u,
                     0x1Au,
                     (GUID *)&WPP_acebe0338cf732913f05b3829fd55bbc_Traceguids,
                     *(_QWORD *)v36);
  }
  return (int)v17;
}

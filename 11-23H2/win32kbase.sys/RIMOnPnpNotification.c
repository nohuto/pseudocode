/*
 * XREFs of RIMOnPnpNotification
 * Callers:
 *     ?OnPnpNotification@CBaseInput@@AEAAJXZ
 *     NtRIMOnPnpNotification
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RawInputManagerObjectResolveHandle
 *     RimDeviceTypeToRimInputType
 *     RIMDoOnPnpNotification
 *     rimDoRimDevChange
 *     rimDoScheduledUserModeRimPnpRegistration
 *     RIMFreeDev
 *     RIMLockExclusive
 *     rimOnPnpRemoveComplete
 *     rimProcessAnyQueuedCompleteFrames
 *     RIMSignalAllPriorPnpWorkToCompleteWaiters
 *     rimSignalReadComplete
 *     rimStackAttachAndProcessInput
 *     RIMStartDeviceSpecificRead
 *     RIMTransferInjectionDeviceDataFifoToDataBuffer
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_d
 *     WPP_RECORDER_AND_TRACE_SF_q
 *     WPP_RECORDER_AND_TRACE_SF_qq
 *     WPP_RECORDER_AND_TRACE_SF_qqSd
 */

__int64 __fastcall RIMOnPnpNotification(char *a1)
{
  char v2; // dl
  unsigned int v3; // r15d
  char *v4; // rbx
  unsigned __int64 *v5; // r14
  char v6; // dl
  __int64 i; // rdi
  unsigned __int64 *v8; // rbp
  __int64 v9; // r8
  __int64 j; // rdi
  __int64 v11; // r8
  __int64 v12; // rdi
  unsigned __int64 k; // rdi
  __int64 m; // rdi
  __int64 n; // rdi
  __int64 v16; // rdi
  unsigned __int64 *v17; // r14
  char v18; // dl
  int v20; // eax
  char v21; // dl
  __int64 v22; // rdx
  __int64 v23; // r8
  int v24; // eax
  int v25; // eax
  int v26; // eax
  char v27; // dl
  char v28; // dl
  unsigned int v29; // eax
  int v30; // eax
  WPP_TRACE_CONTROL_BLOCK *v31; // rcx
  char v32; // dl
  __int64 v33; // r8
  int v34; // eax
  char v35; // dl
  char v36; // dl
  char v37; // dl
  char v38; // dl
  char v39; // dl
  unsigned int v40; // eax
  unsigned __int64 v41; // rax
  char v42; // r11
  __int64 v43; // r10
  char v44; // r8
  char v45; // r11
  int v46; // eax
  struct _KTHREAD *v47; // rcx
  _KEVENT *v48; // rcx
  char v49; // dl
  POBJECT_TYPE ObjectType; // [rsp+20h] [rbp-98h]
  __int64 AccessMode; // [rsp+28h] [rbp-90h]
  PHANDLE Handle; // [rsp+30h] [rbp-88h]
  __int64 v53; // [rsp+38h] [rbp-80h]
  __int64 v54; // [rsp+40h] [rbp-78h]
  PULONG_PTR PushLock; // [rsp+68h] [rbp-50h]
  PVOID Object; // [rsp+70h] [rbp-48h] BYREF
  int v57; // [rsp+C8h] [rbp+10h]

  Object = 0LL;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || (v2 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v2 = 0;
  }
  if ( v2 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v2,
      WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
      gRimLog,
      4u,
      1u,
      0x38u,
      (GUID *)&WPP_f9e9c6706b933e49bdb016a372583459_Traceguids);
  }
  v57 = RawInputManagerObjectResolveHandle(a1, 3u, 1, &Object);
  v3 = v57;
  if ( v57 < 0 )
  {
    LODWORD(v54) = 0;
    DbgkWerCaptureLiveKernelDump(
      (__int64)L"win32kbase.sys",
      356LL,
      (__int64)a1,
      (__int64)Object,
      0LL,
      0LL,
      0LL,
      0LL,
      v54);
  }
  else
  {
    v4 = (char *)Object;
    v5 = (unsigned __int64 *)((char *)Object + 104);
    PushLock = (PULONG_PTR)((char *)Object + 104);
    RIMLockExclusive((PULONG_PTR)Object + 13);
    if ( v4[81] || v4[82] )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
        || (v49 = 1, WPP_GLOBAL_Control->Level < 3u) )
      {
        v49 = 0;
      }
      if ( v49 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v49,
          WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
          gRimLog,
          3u,
          1u,
          0x44u,
          (GUID *)&WPP_f9e9c6706b933e49bdb016a372583459_Traceguids);
      }
      KeBugCheckEx(0x164u, 0x111uLL, (ULONG_PTR)v4, 0LL, 0LL);
    }
    if ( v4[392] )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
        || (v21 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v21 = 0;
      }
      if ( v21 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_AND_TRACE_SF_q(
          WPP_GLOBAL_Control->Logger,
          v21,
          WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
          gRimLog,
          4u,
          1u,
          0x39u,
          (GUID *)&WPP_f9e9c6706b933e49bdb016a372583459_Traceguids,
          v4);
      }
      v4[392] = 0;
      v5[1] = 0LL;
      ExReleasePushLockExclusiveEx(v5, 0);
      KeLeaveCriticalRegion();
      v57 = rimDoScheduledUserModeRimPnpRegistration((_DRIVER_OBJECT **)v4, v22, v23);
      RIMLockExclusive(v5);
    }
    if ( v4[393] )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
        || (v6 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v6 = 0;
      }
      if ( v6 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_AND_TRACE_SF_q(
          WPP_GLOBAL_Control->Logger,
          v6,
          WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
          gRimLog,
          4u,
          1u,
          0x3Au,
          (GUID *)&WPP_f9e9c6706b933e49bdb016a372583459_Traceguids,
          v4);
      }
      v4[393] = 0;
      if ( *((_DWORD *)v4 + 264) )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1761);
      }
      for ( i = *((_QWORD *)v4 + 53); i; i = *(_QWORD *)(i + 40) )
      {
        v34 = *(_DWORD *)(i + 184);
        if ( (v34 & 0x2000) == 0 && (v34 & 0x400) == 0 )
        {
          *(_DWORD *)(i + 184) = v34 | 8;
          rimOnPnpRemoveComplete((__int64)v4, i);
        }
      }
    }
    v8 = (unsigned __int64 *)(v4 + 760);
    RIMLockExclusive((PULONG_PTR)v4 + 95);
    for ( j = *((_QWORD *)v4 + 53); j; j = *(_QWORD *)(j + 40) )
    {
      v24 = *(_DWORD *)(j + 184);
      if ( (v24 & 0x2000) == 0 && *(_BYTE *)(j + 204) && (v24 & 0x80u) == 0 )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
          || (v35 = 1, WPP_GLOBAL_Control->Level < 4u) )
        {
          v35 = 0;
        }
        LOBYTE(v9) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
        if ( v35 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_AND_TRACE_SF_qq(
            WPP_GLOBAL_Control->Logger,
            v35,
            v9,
            gRimLog,
            4u,
            1u,
            0x3Bu,
            (GUID *)&WPP_f9e9c6706b933e49bdb016a372583459_Traceguids,
            v4,
            j);
        }
        RIMStartDeviceSpecificRead((__int64)v4, j, v9);
      }
    }
    *((_QWORD *)v4 + 96) = 0LL;
    ExReleasePushLockExclusiveEx((PULONG_PTR)v4 + 95, 0);
    KeLeaveCriticalRegion();
    v12 = *((_QWORD *)v4 + 53);
    if ( v12 )
    {
      do
      {
        if ( *((_QWORD *)v4 + 104) || *((_DWORD *)v4 + 264) )
        {
          v25 = *(_DWORD *)(v12 + 184);
          if ( (v25 & 0x2000) != 0 && (v25 & 0x80000) != 0 )
          {
            if ( *(_QWORD *)(v12 + 344) )
            {
              MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1816);
            }
            if ( *((_DWORD *)v4 + 264)
              || ObOpenObjectByPointer(
                   *(PVOID *)(v12 + 32),
                   0,
                   0LL,
                   3u,
                   ExRawInputManagerObjectType,
                   0,
                   (PHANDLE)(v12 + 344)) >= 0 )
            {
              if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
                || (v28 = 1, WPP_GLOBAL_Control->Level < 4u) )
              {
                v28 = 0;
              }
              if ( v28 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                WPP_RECORDER_AND_TRACE_SF_qq(
                  WPP_GLOBAL_Control->Logger,
                  v28,
                  WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
                  gRimLog,
                  4u,
                  1u,
                  0x3Cu,
                  (GUID *)&WPP_f9e9c6706b933e49bdb016a372583459_Traceguids,
                  v4,
                  v12);
              }
              rimDoRimDevChange((__int64)v4, v12, 2LL);
              v29 = *(_DWORD *)(v12 + 184) & 0xFFF7FFFF;
              *(_DWORD *)(v12 + 184) = v29;
              if ( *((_DWORD *)v4 + 264) )
              {
                v29 |= 0x1000000u;
              }
              v30 = v29 | 0x4000000;
              *(_DWORD *)(v12 + 184) = v30;
              if ( (v30 & 0x400) != 0 )
              {
                MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1855);
              }
            }
            else
            {
              if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
                || (v36 = 1, WPP_GLOBAL_Control->Level < 3u) )
              {
                v36 = 0;
              }
              if ( v36 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                WPP_RECORDER_AND_TRACE_SF_d(
                  WPP_GLOBAL_Control->Logger,
                  v36,
                  WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
                  gRimLog,
                  3u,
                  1u,
                  0x3Du,
                  (GUID *)&WPP_f9e9c6706b933e49bdb016a372583459_Traceguids);
              }
            }
          }
        }
        v12 = *(_QWORD *)(v12 + 40);
      }
      while ( v12 );
      v8 = (unsigned __int64 *)(v4 + 760);
    }
    for ( k = *((_QWORD *)v4 + 53); k; k = *(_QWORD *)(k + 40) )
    {
      if ( *((_QWORD *)v4 + 104) || *((_DWORD *)v4 + 264) )
      {
        v26 = *(_DWORD *)(k + 184);
        if ( (v26 & 0x2000) != 0 && (v26 & 0x4000000) != 0 )
        {
          *(_DWORD *)(k + 184) = v26 & 0xFBFFFFFF;
          RIMLockExclusive(v8);
          if ( (*(_DWORD *)(k + 184) & 0x400) != 0 )
          {
            MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1880);
          }
          v31 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
            || (v32 = 1, WPP_GLOBAL_Control->Level < 4u) )
          {
            v32 = 0;
          }
          if ( v32 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            WPP_RECORDER_AND_TRACE_SF_qq(
              WPP_GLOBAL_Control->Logger,
              v32,
              WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
              gRimLog,
              4u,
              1u,
              0x3Eu,
              (GUID *)&WPP_f9e9c6706b933e49bdb016a372583459_Traceguids,
              v4,
              k);
          }
          if ( (*(_DWORD *)(k + 200) & 0x80u) != 0 )
          {
            rimProcessAnyQueuedCompleteFrames((struct RawInputManagerObject *)v4, k);
          }
          else if ( v4[776] && *(_BYTE *)(k + 48) <= 1u )
          {
            if ( (*(_DWORD *)(k + 184) & 0x2000) != 0 )
            {
              RIMTransferInjectionDeviceDataFifoToDataBuffer((__int64)v31, k);
            }
            v4[776] = 0;
            v33 = 496LL;
            if ( *(_BYTE *)(k + 48) != 1 )
            {
              v33 = 468LL;
            }
            rimStackAttachAndProcessInput((__int64)v4, k, (_QWORD *)(k + v33), (__m128i *)(k + 256), 0);
            rimSignalReadComplete((struct RawInputManagerObject *)v4, (LARGE_INTEGER *)k);
          }
          v8[1] = 0LL;
          ExReleasePushLockExclusiveEx(v8, 0);
          KeLeaveCriticalRegion();
        }
      }
    }
    for ( m = *((_QWORD *)v4 + 53); m; m = *(_QWORD *)(m + 40) )
    {
      if ( (*((_QWORD *)v4 + 104) || *((_DWORD *)v4 + 264)) && (*(_DWORD *)(m + 184) & 0x200000) != 0 )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
          || (v37 = 1, WPP_GLOBAL_Control->Level < 4u) )
        {
          v37 = 0;
        }
        if ( v37 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_AND_TRACE_SF_qq(
            WPP_GLOBAL_Control->Logger,
            v37,
            WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
            gRimLog,
            4u,
            1u,
            0x3Fu,
            (GUID *)&WPP_f9e9c6706b933e49bdb016a372583459_Traceguids,
            v4,
            m);
        }
        rimDoRimDevChange((__int64)v4, m, 5LL);
        *(_DWORD *)(m + 184) &= ~0x200000u;
      }
    }
LABEL_26:
    for ( n = *((_QWORD *)v4 + 53); n; n = *(_QWORD *)(n + 40) )
    {
      if ( *((_QWORD *)v4 + 104) || *((_DWORD *)v4 + 264) )
      {
        v20 = *(_DWORD *)(n + 184);
        if ( (v20 & 0x2000) != 0 && (v20 & 0x100000) != 0 )
        {
          if ( *(_QWORD *)(n + 344) || *((_DWORD *)v4 + 264) )
          {
            if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
              || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
              || (v39 = 1, WPP_GLOBAL_Control->Level < 4u) )
            {
              v39 = 0;
            }
            if ( v39 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              WPP_RECORDER_AND_TRACE_SF_qq(
                WPP_GLOBAL_Control->Logger,
                v39,
                WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
                gRimLog,
                4u,
                1u,
                0x40u,
                (GUID *)&WPP_f9e9c6706b933e49bdb016a372583459_Traceguids,
                v4,
                n);
            }
            rimDoRimDevChange((__int64)v4, n, 3LL);
            v40 = *(_DWORD *)(n + 184) & 0xFFEFFFFF;
            *(_DWORD *)(n + 184) = v40;
            if ( *((_DWORD *)v4 + 264) )
            {
              *(_DWORD *)(n + 184) = v40 | 0x2000000;
              if ( *(_QWORD *)(n + 344) )
              {
                MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1966);
              }
            }
            else
            {
              NtClose(*(HANDLE *)(n + 344));
            }
            v41 = *(_QWORD *)(n + 32);
            *(_QWORD *)(n + 344) = 0LL;
            RIMFreeDev((__int64)v4, (v41 + 72) & ((unsigned __int128)-(__int128)v41 >> 64));
            goto LABEL_26;
          }
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
            || (v38 = 1, WPP_GLOBAL_Control->Level < 3u) )
          {
            v38 = 0;
          }
          if ( v38 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            WPP_RECORDER_AND_TRACE_SF_(
              WPP_GLOBAL_Control->Logger,
              v38,
              WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
              gRimLog,
              3u,
              1u,
              0x41u,
              (GUID *)&WPP_f9e9c6706b933e49bdb016a372583459_Traceguids);
          }
        }
      }
    }
    v16 = *((_QWORD *)v4 + 53);
    v17 = PushLock;
    v3 = v57;
    if ( v16 )
    {
      do
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
          || (v27 = 1, WPP_GLOBAL_Control->Level < 4u) )
        {
          v27 = 0;
        }
        if ( v27 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          HIDWORD(v54) = HIDWORD(v4);
          WPP_RECORDER_AND_TRACE_SF_qq(
            WPP_GLOBAL_Control->Logger,
            v27,
            WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
            gRimLog,
            4u,
            1u,
            0x42u,
            (GUID *)&WPP_f9e9c6706b933e49bdb016a372583459_Traceguids);
        }
        if ( (*(_DWORD *)(v16 + 184) & 0x10) != 0 )
        {
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
            || (v42 = 1, WPP_GLOBAL_Control->Level < 4u) )
          {
            v42 = 0;
          }
          LOBYTE(v11) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
          if ( v42 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            RimDeviceTypeToRimInputType(v16, *(unsigned __int8 *)(v16 + 48));
            HIDWORD(v54) = HIDWORD(v4);
            WPP_RECORDER_AND_TRACE_SF_qqSd(
              *(_QWORD *)(v43 + 24),
              v45,
              v44,
              gRimLog,
              (__int64)ObjectType,
              AccessMode,
              (__int64)Handle,
              v53);
          }
          v46 = *(_DWORD *)(v16 + 184);
          if ( (v46 & 0x20) != 0 && (v46 & 0x40) == 0 )
          {
            MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 2006);
          }
          if ( (*(_DWORD *)(v16 + 184) & 0x2000) != 0 )
          {
            MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 2007);
          }
          v47 = *(struct _KTHREAD **)(v16 + 312);
          if ( !v47 || (v4 = (char *)Object, v47 == KeGetCurrentThread()) )
          {
            MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 2010);
          }
          RIMDoOnPnpNotification((__int64)v4, v16, v11);
          v48 = *(_KEVENT **)(v16 + 352);
          *(_DWORD *)(v16 + 184) &= ~0x10u;
          KeSetEvent(v48, 1, 0);
        }
        v16 = *(_QWORD *)(v16 + 40);
      }
      while ( v16 );
      v17 = PushLock;
      v3 = v57;
    }
    RIMSignalAllPriorPnpWorkToCompleteWaiters((__int64)v4);
    v17[1] = 0LL;
    ExReleasePushLockExclusiveEx(v17, 0);
    KeLeaveCriticalRegion();
    ObfDereferenceObject(v4);
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || (v18 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v18 = 0;
  }
  if ( v18 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LODWORD(v54) = v3;
    WPP_RECORDER_AND_TRACE_SF_d(
      WPP_GLOBAL_Control->Logger,
      v18,
      WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
      gRimLog,
      4u,
      1u,
      0x45u,
      (GUID *)&WPP_f9e9c6706b933e49bdb016a372583459_Traceguids,
      v54);
  }
  return v3;
}

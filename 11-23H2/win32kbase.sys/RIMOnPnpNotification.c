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
  int v22; // eax
  int v23; // eax
  int v24; // eax
  char v25; // dl
  char v26; // dl
  unsigned int v27; // eax
  int v28; // eax
  WPP_TRACE_CONTROL_BLOCK *v29; // rcx
  char v30; // dl
  __int64 v31; // r8
  int v32; // eax
  char v33; // dl
  char v34; // dl
  char v35; // dl
  char v36; // dl
  char v37; // dl
  unsigned int v38; // eax
  unsigned __int64 v39; // rax
  char v40; // r11
  __int64 v41; // r10
  char v42; // r8
  char v43; // r11
  int v44; // eax
  struct _KTHREAD *v45; // rcx
  _KEVENT *v46; // rcx
  char v47; // dl
  POBJECT_TYPE ObjectType; // [rsp+20h] [rbp-98h]
  __int64 AccessMode; // [rsp+28h] [rbp-90h]
  PHANDLE Handle; // [rsp+30h] [rbp-88h]
  __int64 v51; // [rsp+38h] [rbp-80h]
  __int64 v52; // [rsp+40h] [rbp-78h]
  PULONG_PTR PushLock; // [rsp+68h] [rbp-50h]
  PVOID Object; // [rsp+70h] [rbp-48h] BYREF
  int v55; // [rsp+C8h] [rbp+10h]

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
  v55 = RawInputManagerObjectResolveHandle(a1, 3u, 1, &Object);
  v3 = v55;
  if ( v55 < 0 )
  {
    LODWORD(v52) = 0;
    DbgkWerCaptureLiveKernelDump(
      (__int64)L"win32kbase.sys",
      356LL,
      (__int64)a1,
      (__int64)Object,
      0LL,
      0LL,
      0LL,
      0LL,
      v52);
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
        || (v47 = 1, WPP_GLOBAL_Control->Level < 3u) )
      {
        v47 = 0;
      }
      if ( v47 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v47,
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
      v55 = rimDoScheduledUserModeRimPnpRegistration((_DRIVER_OBJECT **)v4);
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
        v32 = *(_DWORD *)(i + 184);
        if ( (v32 & 0x2000) == 0 && (v32 & 0x400) == 0 )
        {
          *(_DWORD *)(i + 184) = v32 | 8;
          rimOnPnpRemoveComplete((__int64)v4, i);
        }
      }
    }
    v8 = (unsigned __int64 *)(v4 + 760);
    RIMLockExclusive((PULONG_PTR)v4 + 95);
    for ( j = *((_QWORD *)v4 + 53); j; j = *(_QWORD *)(j + 40) )
    {
      v22 = *(_DWORD *)(j + 184);
      if ( (v22 & 0x2000) == 0 && *(_BYTE *)(j + 204) && (v22 & 0x80u) == 0 )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
          || (v33 = 1, WPP_GLOBAL_Control->Level < 4u) )
        {
          v33 = 0;
        }
        LOBYTE(v9) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
        if ( v33 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_AND_TRACE_SF_qq(
            WPP_GLOBAL_Control->Logger,
            v33,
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
          v23 = *(_DWORD *)(v12 + 184);
          if ( (v23 & 0x2000) != 0 && (v23 & 0x80000) != 0 )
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
                || (v26 = 1, WPP_GLOBAL_Control->Level < 4u) )
              {
                v26 = 0;
              }
              if ( v26 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                WPP_RECORDER_AND_TRACE_SF_qq(
                  WPP_GLOBAL_Control->Logger,
                  v26,
                  WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
                  gRimLog,
                  4u,
                  1u,
                  0x3Cu,
                  (GUID *)&WPP_f9e9c6706b933e49bdb016a372583459_Traceguids,
                  v4,
                  v12);
              }
              rimDoRimDevChange((__int64)v4, v12, 2);
              v27 = *(_DWORD *)(v12 + 184) & 0xFFF7FFFF;
              *(_DWORD *)(v12 + 184) = v27;
              if ( *((_DWORD *)v4 + 264) )
              {
                v27 |= 0x1000000u;
              }
              v28 = v27 | 0x4000000;
              *(_DWORD *)(v12 + 184) = v28;
              if ( (v28 & 0x400) != 0 )
              {
                MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1855);
              }
            }
            else
            {
              if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
                || (v34 = 1, WPP_GLOBAL_Control->Level < 3u) )
              {
                v34 = 0;
              }
              if ( v34 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                WPP_RECORDER_AND_TRACE_SF_d(
                  WPP_GLOBAL_Control->Logger,
                  v34,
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
        v24 = *(_DWORD *)(k + 184);
        if ( (v24 & 0x2000) != 0 && (v24 & 0x4000000) != 0 )
        {
          *(_DWORD *)(k + 184) = v24 & 0xFBFFFFFF;
          RIMLockExclusive(v8);
          if ( (*(_DWORD *)(k + 184) & 0x400) != 0 )
          {
            MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1880);
          }
          v29 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
            || (v30 = 1, WPP_GLOBAL_Control->Level < 4u) )
          {
            v30 = 0;
          }
          if ( v30 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            WPP_RECORDER_AND_TRACE_SF_qq(
              WPP_GLOBAL_Control->Logger,
              v30,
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
              RIMTransferInjectionDeviceDataFifoToDataBuffer((__int64)v29, k);
            }
            v4[776] = 0;
            v31 = 496LL;
            if ( *(_BYTE *)(k + 48) != 1 )
            {
              v31 = 468LL;
            }
            rimStackAttachAndProcessInput((__int64)v4, k, (_QWORD *)(k + v31), (__m128i *)(k + 256), 0);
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
          || (v35 = 1, WPP_GLOBAL_Control->Level < 4u) )
        {
          v35 = 0;
        }
        if ( v35 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_AND_TRACE_SF_qq(
            WPP_GLOBAL_Control->Logger,
            v35,
            WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
            gRimLog,
            4u,
            1u,
            0x3Fu,
            (GUID *)&WPP_f9e9c6706b933e49bdb016a372583459_Traceguids,
            v4,
            m);
        }
        rimDoRimDevChange((__int64)v4, m, 5);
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
                0x40u,
                (GUID *)&WPP_f9e9c6706b933e49bdb016a372583459_Traceguids,
                v4,
                n);
            }
            rimDoRimDevChange((__int64)v4, n, 3);
            v38 = *(_DWORD *)(n + 184) & 0xFFEFFFFF;
            *(_DWORD *)(n + 184) = v38;
            if ( *((_DWORD *)v4 + 264) )
            {
              *(_DWORD *)(n + 184) = v38 | 0x2000000;
              if ( *(_QWORD *)(n + 344) )
              {
                MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1966);
              }
            }
            else
            {
              NtClose(*(HANDLE *)(n + 344));
            }
            v39 = *(_QWORD *)(n + 32);
            *(_QWORD *)(n + 344) = 0LL;
            RIMFreeDev((__int64)v4, (v39 + 72) & ((unsigned __int128)-(__int128)v39 >> 64));
            goto LABEL_26;
          }
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
            || (v36 = 1, WPP_GLOBAL_Control->Level < 3u) )
          {
            v36 = 0;
          }
          if ( v36 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            WPP_RECORDER_AND_TRACE_SF_(
              WPP_GLOBAL_Control->Logger,
              v36,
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
    v3 = v55;
    if ( v16 )
    {
      do
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
          || (v25 = 1, WPP_GLOBAL_Control->Level < 4u) )
        {
          v25 = 0;
        }
        if ( v25 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          HIDWORD(v52) = HIDWORD(v4);
          WPP_RECORDER_AND_TRACE_SF_qq(
            WPP_GLOBAL_Control->Logger,
            v25,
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
            || (v40 = 1, WPP_GLOBAL_Control->Level < 4u) )
          {
            v40 = 0;
          }
          LOBYTE(v11) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
          if ( v40 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            RimDeviceTypeToRimInputType(v16, *(unsigned __int8 *)(v16 + 48));
            HIDWORD(v52) = HIDWORD(v4);
            WPP_RECORDER_AND_TRACE_SF_qqSd(
              *(_QWORD *)(v41 + 24),
              v43,
              v42,
              gRimLog,
              (__int64)ObjectType,
              AccessMode,
              (__int64)Handle,
              v51);
          }
          v44 = *(_DWORD *)(v16 + 184);
          if ( (v44 & 0x20) != 0 && (v44 & 0x40) == 0 )
          {
            MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 2006);
          }
          if ( (*(_DWORD *)(v16 + 184) & 0x2000) != 0 )
          {
            MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 2007);
          }
          v45 = *(struct _KTHREAD **)(v16 + 312);
          if ( !v45 || (v4 = (char *)Object, v45 == KeGetCurrentThread()) )
          {
            MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 2010);
          }
          RIMDoOnPnpNotification((__int64)v4, v16, v11);
          v46 = *(_KEVENT **)(v16 + 352);
          *(_DWORD *)(v16 + 184) &= ~0x10u;
          KeSetEvent(v46, 1, 0);
        }
        v16 = *(_QWORD *)(v16 + 40);
      }
      while ( v16 );
      v17 = PushLock;
      v3 = v55;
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
    LODWORD(v52) = v3;
    WPP_RECORDER_AND_TRACE_SF_d(
      WPP_GLOBAL_Control->Logger,
      v18,
      WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
      gRimLog,
      4u,
      1u,
      0x45u,
      (GUID *)&WPP_f9e9c6706b933e49bdb016a372583459_Traceguids,
      v52);
  }
  return v3;
}

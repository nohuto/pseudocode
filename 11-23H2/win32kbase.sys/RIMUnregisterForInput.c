/*
 * XREFs of RIMUnregisterForInput
 * Callers:
 *     ?CleanupHandles@CRIMBase@@IEAAXXZ
 *     NtRIMUnregisterForInput
 *     RIMRegisterForInputWithCallbacks
 *     RIMUnregisterCurrentProcessForInput
 * Callees:
 *     ?Free@CLeakTrackingAllocator@NSInstrumentation@@QEAAXPEAX@Z
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RawInputManagerObjectResolveHandle
 *     RIMCloseDev
 *     RIMDeleteAllAsyncPnpWorkNotificationItems
 *     rimFreeAllUserMem
 *     RIMFreeSpecificDev
 *     RIMLockExclusive
 *     rimRemoveFromObTrackList
 *     rimResetPnpRemovePendingStateBits
 *     RIMSignalAllDispositionWaiters
 *     RIMSignalAllPriorPnpWorkToCompleteWaiters
 *     RIMUnRegisterForInputDeviceTypeClassNotifications
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_d
 *     WPP_RECORDER_AND_TRACE_SF_q
 */

__int64 __fastcall RIMUnregisterForInput(char *a1)
{
  char v2; // dl
  int v3; // r13d
  char v4; // dl
  char *v5; // rdi
  __int64 v6; // r14
  unsigned int v7; // r14d
  char **v8; // r15
  _DWORD *v9; // r12
  __int64 v10; // r8
  __int64 v11; // rdx
  __int64 **v12; // r14
  __int64 *v13; // rax
  HANDLE *v14; // r14
  _OWORD *v15; // rdx
  char *v16; // rdx
  char *v17; // rdx
  void *v18; // rcx
  unsigned __int64 *v19; // rcx
  unsigned __int64 *v20; // rcx
  char v21; // dl
  __int64 v23; // r12
  _DWORD *v24; // r15
  int v25; // eax
  void *v26; // rcx
  _QWORD *v27; // rax
  __int64 v28; // r8
  struct _KTHREAD *v29; // rcx
  __int64 v30; // rcx
  _QWORD *v31; // r15
  __int64 v32; // [rsp+40h] [rbp-68h]
  PVOID Object; // [rsp+50h] [rbp-58h] BYREF
  PULONG_PTR PushLock; // [rsp+58h] [rbp-50h]
  PULONG_PTR v35; // [rsp+60h] [rbp-48h]
  __int128 v36; // [rsp+68h] [rbp-40h]
  char *v37; // [rsp+C0h] [rbp+18h]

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
      0x69u,
      (GUID *)&WPP_f9e9c6706b933e49bdb016a372583459_Traceguids);
  }
  v3 = RawInputManagerObjectResolveHandle(a1, 3u, 1, &Object);
  if ( v3 >= 0 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
      || (v4 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v4 = 0;
    }
    if ( !v4 && WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v5 = (char *)Object;
    }
    else
    {
      v5 = (char *)Object;
      WPP_RECORDER_AND_TRACE_SF_q(
        WPP_GLOBAL_Control->Logger,
        v4,
        WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
        gRimLog,
        4u,
        1u,
        0x6Au,
        (GUID *)&WPP_f9e9c6706b933e49bdb016a372583459_Traceguids,
        Object);
    }
    v35 = (PULONG_PTR)(v5 + 104);
    RIMLockExclusive((PULONG_PTR)v5 + 13);
    PushLock = (PULONG_PTR)(v5 + 760);
    RIMLockExclusive((PULONG_PTR)v5 + 95);
    v5[80] = 1;
    v6 = *((_QWORD *)v5 + 53);
    *((_QWORD *)v5 + 53) = 0LL;
    while ( v6 )
    {
      v23 = v6;
      v24 = (_DWORD *)(v6 + 184);
      v25 = *(_DWORD *)(v6 + 184);
      if ( (v25 & 0x10) != 0 )
      {
        if ( (v25 & 0x20) != 0 )
        {
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3060);
        }
        *v24 &= ~0x10u;
        v29 = *(struct _KTHREAD **)(v6 + 312);
        if ( !v29 || (v5 = (char *)Object, v29 == KeGetCurrentThread()) )
        {
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3064);
        }
        KeSetEvent(*(PRKEVENT *)(v6 + 352), 1, 0);
      }
      v26 = *(void **)(v6 + 248);
      if ( (*v24 & 0x20) != 0 )
      {
        if ( v26 )
        {
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3086);
        }
      }
      else if ( v26 )
      {
        IoUnregisterPlugPlayNotification(v26);
        *(_QWORD *)(v6 + 248) = 0LL;
        ObfDereferenceObject(*(PVOID *)(v6 + 32));
      }
      RIMCloseDev(v6);
      v27 = (_QWORD *)(v6 + 40);
      v6 = *(_QWORD *)(v6 + 40);
      *v27 = 0LL;
      if ( (*v24 & 0x2000) == 0 )
      {
        rimResetPnpRemovePendingStateBits(v23);
        RIMFreeSpecificDev((__int64)v5, v23, v28);
      }
    }
    v7 = 0;
    v8 = (char **)(v5 + 312);
    v9 = v5 + 296;
    do
    {
      v3 = RIMUnRegisterForInputDeviceTypeClassNotifications((__int64)v5, v7);
      if ( !*v9 && *v8 )
      {
        NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, *v8);
        *v8 = 0LL;
      }
      ++v7;
      ++v9;
      ++v8;
      v11 = 2LL;
    }
    while ( v7 <= 2 );
    v12 = (__int64 **)(v5 + 744);
    while ( 1 )
    {
      v13 = *v12;
      if ( *v12 == (__int64 *)v12 )
      {
        break;
      }
      v30 = *v13;
      if ( (__int64 **)v13[1] != v12 || *(__int64 **)(v30 + 8) != v13 )
      {
        __fastfail(3u);
      }
      *v12 = (__int64 *)v30;
      *(_QWORD *)(v30 + 8) = v12;
      v37 = (char *)(v13 - 1);
      v31 = (_QWORD *)v13[4];
      if ( !v31[33] )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1211);
      }
      --v31[33];
      ObfDereferenceObject(v31);
      NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, v37);
    }
    rimFreeAllUserMem((RTL_AVL_TABLE *)v5, v11, v10);
    if ( v5[776] )
    {
      v14 = (HANDLE *)(v5 + 840);
      if ( *((_QWORD *)v5 + 105) )
      {
        v36 = 0xC0000128uLL;
        if ( *((_DWORD *)v5 + 212) )
        {
          v15 = (_OWORD *)*((_QWORD *)v5 + 109);
          if ( (unsigned __int64)v15 >= MmUserProbeAddress )
          {
            v15 = (_OWORD *)MmUserProbeAddress;
          }
          *v15 = v36;
        }
        else
        {
          *(_OWORD *)*((_QWORD *)v5 + 109) = v36;
        }
        ZwSetEvent(*v14, 0LL);
        ZwClose(*v14);
      }
    }
    v16 = (char *)*((_QWORD *)v5 + 52);
    if ( v16 )
    {
      NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, v16);
      *((_QWORD *)v5 + 52) = 0LL;
    }
    v17 = (char *)*((_QWORD *)v5 + 12);
    if ( v17 )
    {
      NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, v17);
      *((_QWORD *)v5 + 12) = 0LL;
      *((_DWORD *)v5 + 22) = 0;
    }
    ZwCancelTimer(*((HANDLE *)v5 + 42), 0LL);
    ZwClose(*((HANDLE *)v5 + 42));
    *((_QWORD *)v5 + 42) = -1LL;
    ZwClose(*((HANDLE *)v5 + 43));
    *((_QWORD *)v5 + 43) = -1LL;
    v5[81] = 1;
    RIMLockExclusive((PULONG_PTR)v5 + 44);
    v5[10] = 1;
    v18 = (void *)*((_QWORD *)v5 + 46);
    if ( v18 != (void *)-1LL )
    {
      ZwClose(v18);
      *((_QWORD *)v5 + 46) = -1LL;
    }
    RIMDeleteAllAsyncPnpWorkNotificationItems((__int64)v5);
    *((_QWORD *)v5 + 45) = 0LL;
    ExReleasePushLockExclusiveEx((PULONG_PTR)v5 + 44, 0);
    KeLeaveCriticalRegion();
    rimRemoveFromObTrackList((__int64)v5);
    RIMSignalAllPriorPnpWorkToCompleteWaiters((__int64)v5);
    RIMSignalAllDispositionWaiters((__int64)v5);
    v19 = PushLock;
    PushLock[1] = 0LL;
    ExReleasePushLockExclusiveEx(v19, 0);
    KeLeaveCriticalRegion();
    v20 = v35;
    v35[1] = 0LL;
    ExReleasePushLockExclusiveEx(v20, 0);
    KeLeaveCriticalRegion();
    ObfDereferenceObject(v5);
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || (v21 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v21 = 0;
  }
  if ( v21 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LODWORD(v32) = v3;
    WPP_RECORDER_AND_TRACE_SF_d(
      WPP_GLOBAL_Control->Logger,
      v21,
      WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
      gRimLog,
      4u,
      1u,
      0x6Bu,
      (GUID *)&WPP_f9e9c6706b933e49bdb016a372583459_Traceguids,
      v32);
  }
  return (unsigned int)v3;
}

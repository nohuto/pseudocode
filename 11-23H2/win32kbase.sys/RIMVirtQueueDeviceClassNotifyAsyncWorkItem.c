/*
 * XREFs of RIMVirtQueueDeviceClassNotifyAsyncWorkItem
 * Callers:
 *     RIMVirtDeviceClassNotifyUsingAsyncPnpWorkNotification
 * Callees:
 *     ?Free@CLeakTrackingAllocator@NSInstrumentation@@QEAAXPEAX@Z
 *     RIMAllocateAsyncPnpWorkItem
 *     RIMQueueAndSignalAsyncPnpWorkItem
 *     WPP_RECORDER_AND_TRACE_SF_d
 *     WPP_RECORDER_AND_TRACE_SF_qqqDSd
 */

__int64 __fastcall RIMVirtQueueDeviceClassNotifyAsyncWorkItem(__int64 a1, int a2, char *a3, const UNICODE_STRING *a4)
{
  unsigned int v4; // ebx
  char *v8; // rax
  char v9; // dl
  char v10; // dl
  int v12; // [rsp+28h] [rbp-60h]
  char v13[8]; // [rsp+40h] [rbp-48h]

  v4 = 0;
  v8 = RIMAllocateAsyncPnpWorkItem((PVOID)a1, 0LL, (__int64)a3, (__int64)a4, a2, 0LL, 0LL, a4, 0, 2);
  if ( v8 )
  {
    RIMQueueAndSignalAsyncPnpWorkItem(a1, (__int64)v8);
  }
  else
  {
    if ( a3 )
    {
      NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, a3);
    }
    v4 = -1073741801;
    v9 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
      && WPP_GLOBAL_Control->Level >= 4u;
    if ( v9 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_qqqDSd(
        WPP_GLOBAL_Control->Logger,
        v9,
        WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
        32,
        4u,
        v12,
        0x20u,
        (LPGUID)&WPP_9c6b916090ed33d376f6c4650ea2e314_Traceguids,
        *(_QWORD *)(a1 + 72),
        *(_QWORD *)(a1 + 32),
        *(_QWORD *)(a1 + 40),
        *(_DWORD *)(a1 + 84),
        a4->Buffer);
    }
  }
  v10 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
     && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
     && WPP_GLOBAL_Control->Level >= 4u;
  if ( v10 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    *(_DWORD *)v13 = v4;
    WPP_RECORDER_AND_TRACE_SF_d(
      WPP_GLOBAL_Control->Logger,
      v10,
      WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
      gRimLog,
      4u,
      1u,
      0x21u,
      (GUID *)&WPP_9c6b916090ed33d376f6c4650ea2e314_Traceguids,
      *(_QWORD *)v13);
  }
  return v4;
}

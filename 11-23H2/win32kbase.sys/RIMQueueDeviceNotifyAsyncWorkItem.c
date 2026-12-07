/*
 * XREFs of RIMQueueDeviceNotifyAsyncWorkItem
 * Callers:
 *     RIMDeviceNotifyUsingAsyncPnpWorkNotification
 * Callees:
 *     RIMAllocateAsyncPnpWorkItem
 *     RIMQueueAndSignalAsyncPnpWorkItem
 *     WPP_RECORDER_AND_TRACE_SF_d
 *     WPP_RECORDER_AND_TRACE_SF_qqqDSd
 */

__int64 __fastcall RIMQueueDeviceNotifyAsyncWorkItem(__int64 a1, __int64 a2, _OWORD *a3)
{
  unsigned int v3; // ebx
  char *v6; // rax
  char v7; // dl
  char v8; // dl
  int v10; // [rsp+28h] [rbp-60h]
  char v11[8]; // [rsp+40h] [rbp-48h]

  v3 = 0;
  v6 = RIMAllocateAsyncPnpWorkItem(
         (PVOID)a1,
         (_QWORD *)a2,
         0LL,
         0LL,
         *(unsigned __int8 *)(a2 + 120),
         0LL,
         a3,
         0LL,
         0,
         1);
  if ( v6 )
  {
    RIMQueueAndSignalAsyncPnpWorkItem(a1, (__int64)v6);
  }
  else
  {
    v3 = -1073741801;
    v7 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
      && WPP_GLOBAL_Control->Level >= 4u;
    if ( v7 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_qqqDSd(
        WPP_GLOBAL_Control->Logger,
        v7,
        WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
        24,
        4u,
        v10,
        0x18u,
        (LPGUID)&WPP_9c6b916090ed33d376f6c4650ea2e314_Traceguids,
        *(_QWORD *)(a1 + 72),
        *(_QWORD *)(a1 + 32),
        *(_QWORD *)(a1 + 40),
        *(_DWORD *)(a1 + 84),
        *(const wchar_t **)(a2 + 288));
    }
  }
  v8 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
    && WPP_GLOBAL_Control->Level >= 4u;
  if ( v8 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    *(_DWORD *)v11 = v3;
    WPP_RECORDER_AND_TRACE_SF_d(
      WPP_GLOBAL_Control->Logger,
      v8,
      WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
      gRimLog,
      4u,
      1u,
      0x19u,
      (GUID *)&WPP_9c6b916090ed33d376f6c4650ea2e314_Traceguids,
      *(_QWORD *)v11);
  }
  return v3;
}

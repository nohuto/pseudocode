/*
 * XREFs of RIMQueueDeviceClassNotifyAsyncWorkItem
 * Callers:
 *     RIMDeviceClassNotifyUsingAsyncPnpWorkNotification
 * Callees:
 *     RIMAllocateAsyncPnpWorkItem
 *     RIMQueueAndSignalAsyncPnpWorkItem
 *     WPP_RECORDER_AND_TRACE_SF_d
 *     WPP_RECORDER_AND_TRACE_SF_qqqDSd
 */

__int64 __fastcall RIMQueueDeviceClassNotifyAsyncWorkItem(__int64 a1, int a2, __int64 a3)
{
  unsigned int v3; // ebx
  char *v6; // rax
  char v7; // dl
  char v9; // dl
  int v10; // [rsp+28h] [rbp-60h]
  char v11[8]; // [rsp+40h] [rbp-48h]

  v3 = 0;
  v6 = RIMAllocateAsyncPnpWorkItem(
         (PVOID)a1,
         0LL,
         0LL,
         0LL,
         a2,
         (_OWORD *)(a3 + 20),
         (_OWORD *)(a3 + 4),
         *(PCUNICODE_STRING *)(a3 + 40),
         0,
         0);
  if ( v6 )
  {
    RIMQueueAndSignalAsyncPnpWorkItem(a1, (__int64)v6);
  }
  else
  {
    v3 = -1073741801;
    v9 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
      && WPP_GLOBAL_Control->Level >= 2u;
    if ( v9 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_qqqDSd(
        WPP_GLOBAL_Control->Logger,
        v9,
        WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
        13,
        2u,
        v10,
        0xDu,
        (LPGUID)&WPP_9c6b916090ed33d376f6c4650ea2e314_Traceguids,
        *(_QWORD *)(a1 + 72),
        *(_QWORD *)(a1 + 32),
        *(_QWORD *)(a1 + 40),
        *(_DWORD *)(a1 + 84),
        *(const wchar_t **)(*(_QWORD *)(a3 + 40) + 8LL));
    }
  }
  v7 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
    && WPP_GLOBAL_Control->Level >= 4u;
  if ( v7 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    *(_DWORD *)v11 = v3;
    WPP_RECORDER_AND_TRACE_SF_d(
      WPP_GLOBAL_Control->Logger,
      v7,
      WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
      gRimLog,
      4u,
      1u,
      0xEu,
      (GUID *)&WPP_9c6b916090ed33d376f6c4650ea2e314_Traceguids,
      *(_QWORD *)v11);
  }
  return v3;
}

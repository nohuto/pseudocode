/*
 * XREFs of RIMVirtQueueRootPnpEndSyncAsyncWorkItem
 * Callers:
 *     ?ivHandlePnpSyncPacket@CBaseInput@@AEAA?AW4IVHandlerResult@@PEAXPEAURawInputManagerObject@@@Z
 * Callees:
 *     RIMAllocateAsyncPnpWorkItem
 *     RIMQueueAndSignalAsyncPnpWorkItem
 *     WPP_RECORDER_AND_TRACE_SF_d
 *     WPP_RECORDER_AND_TRACE_SF_qqqDSd
 */

void __fastcall RIMVirtQueueRootPnpEndSyncAsyncWorkItem(__int64 a1, const UNICODE_STRING *a2)
{
  int v2; // edi
  char *v5; // rax
  char v6; // dl
  char v7; // dl
  int v8; // [rsp+28h] [rbp-60h]
  char v9[8]; // [rsp+40h] [rbp-48h]

  v2 = 0;
  v5 = RIMAllocateAsyncPnpWorkItem((PVOID)a1, 0LL, 0LL, 0LL, 0, 0LL, 0LL, a2, 0, 4);
  if ( v5 )
  {
    RIMQueueAndSignalAsyncPnpWorkItem(a1, (__int64)v5);
  }
  else
  {
    v2 = -1073741801;
    v6 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
      && WPP_GLOBAL_Control->Level >= 4u;
    if ( v6 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_qqqDSd(
        WPP_GLOBAL_Control->Logger,
        v6,
        WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
        50,
        4u,
        v8,
        0x32u,
        (LPGUID)&WPP_9c6b916090ed33d376f6c4650ea2e314_Traceguids,
        *(_QWORD *)(a1 + 72),
        *(_QWORD *)(a1 + 32),
        *(_QWORD *)(a1 + 40),
        *(_DWORD *)(a1 + 84),
        a2->Buffer);
    }
  }
  v7 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
    && WPP_GLOBAL_Control->Level >= 4u;
  if ( v7 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    *(_DWORD *)v9 = v2;
    WPP_RECORDER_AND_TRACE_SF_d(
      WPP_GLOBAL_Control->Logger,
      v7,
      WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
      gRimLog,
      4u,
      1u,
      0x33u,
      (GUID *)&WPP_9c6b916090ed33d376f6c4650ea2e314_Traceguids,
      *(_QWORD *)v9);
  }
}

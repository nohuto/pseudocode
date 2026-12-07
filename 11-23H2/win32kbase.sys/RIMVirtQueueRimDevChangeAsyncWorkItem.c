/*
 * XREFs of RIMVirtQueueRimDevChangeAsyncWorkItem
 * Callers:
 *     ?ivHandlePnpOtherPacket@CBaseInput@@AEAA?AW4IVHandlerResult@@PEAXPEAURawInputManagerObject@@@Z
 * Callees:
 *     RIMAllocateAsyncPnpWorkItem
 *     RIMQueueAndSignalAsyncPnpWorkItem
 *     WPP_RECORDER_AND_TRACE_SF_d
 *     WPP_RECORDER_AND_TRACE_SF_qqqDSd
 */

void __fastcall RIMVirtQueueRimDevChangeAsyncWorkItem(__int64 a1, const UNICODE_STRING *a2, int a3)
{
  int v3; // edi
  char *v6; // rax
  char v7; // dl
  char v8; // dl
  int v9; // [rsp+28h] [rbp-60h]
  char v10[8]; // [rsp+40h] [rbp-48h]

  v3 = 0;
  v6 = RIMAllocateAsyncPnpWorkItem((PVOID)a1, 0LL, 0LL, 0LL, 0, 0LL, 0LL, a2, a3, 3);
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
        42,
        4u,
        v9,
        0x2Au,
        (LPGUID)&WPP_9c6b916090ed33d376f6c4650ea2e314_Traceguids,
        *(_QWORD *)(a1 + 72),
        *(_QWORD *)(a1 + 32),
        *(_QWORD *)(a1 + 40),
        *(_DWORD *)(a1 + 84),
        a2->Buffer);
    }
  }
  v8 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
    && WPP_GLOBAL_Control->Level >= 4u;
  if ( v8 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    *(_DWORD *)v10 = v3;
    WPP_RECORDER_AND_TRACE_SF_d(
      WPP_GLOBAL_Control->Logger,
      v8,
      WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
      gRimLog,
      4u,
      1u,
      0x2Bu,
      (GUID *)&WPP_9c6b916090ed33d376f6c4650ea2e314_Traceguids,
      *(_QWORD *)v10);
  }
}

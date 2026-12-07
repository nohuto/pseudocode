/*
 * XREFs of rimQueueApiSetHidRawInputAsyncWorkItem
 * Callers:
 *     RIMProcessAnyPointerDeviceInput
 *     rimProcessHidInput
 * Callees:
 *     RIMAllocateAsyncPnpWorkItem
 *     RIMQueueAndSignalAsyncPnpWorkItem
 *     WPP_RECORDER_AND_TRACE_SF_qqqDSd
 */

void __fastcall rimQueueApiSetHidRawInputAsyncWorkItem(_QWORD *a1, __int64 a2)
{
  char *v4; // rax
  char v5; // dl
  int v6; // [rsp+28h] [rbp-50h]

  v4 = RIMAllocateAsyncPnpWorkItem(a1, *(_QWORD **)(a2 + 32), 0LL, 0LL, 0, 0LL, 0LL, 0LL, 0, 6);
  if ( v4 )
  {
    RIMQueueAndSignalAsyncPnpWorkItem((__int64)a1, (__int64)v4);
  }
  else
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (v5 = 1, (WPP_GLOBAL_Control->Flags[0] & 1) == 0)
      || WPP_GLOBAL_Control->Level < 2u )
    {
      v5 = 0;
    }
    if ( v5 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_qqqDSd(
        WPP_GLOBAL_Control->Logger,
        v5,
        WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
        70,
        2u,
        v6,
        0x46u,
        (LPGUID)&WPP_acebe0338cf732913f05b3829fd55bbc_Traceguids,
        a1[9],
        a1[4],
        a1[5],
        6,
        *(const wchar_t **)(a2 + 216));
    }
  }
}

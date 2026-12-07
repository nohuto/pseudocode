/*
 * XREFs of rimQueueRimDevChangeAsyncWorkItem
 * Callers:
 *     RIMCreateDev
 *     RIMDeviceClassNotifyAsyncWorkItem
 *     RIMDoOnPnpNotification
 *     RIMFreeSpecificDev
 * Callees:
 *     RIMAllocateAsyncPnpWorkItem
 *     RIMQueueAndSignalAsyncPnpWorkItem
 *     WPP_RECORDER_AND_TRACE_SF_qqqDSd
 */

void __fastcall rimQueueRimDevChangeAsyncWorkItem(_QWORD *a1, __int64 a2, int a3)
{
  char v3; // di
  char *v6; // rax
  char v7; // dl
  int v8; // [rsp+28h] [rbp-50h]

  v3 = a3;
  v6 = RIMAllocateAsyncPnpWorkItem(a1, *(_QWORD **)(a2 + 32), 0LL, 0LL, 0, 0LL, 0LL, 0LL, a3, 5);
  if ( v6 )
  {
    RIMQueueAndSignalAsyncPnpWorkItem((__int64)a1, (__int64)v6);
  }
  else
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (v7 = 1, (WPP_GLOBAL_Control->Flags[0] & 1) == 0)
      || WPP_GLOBAL_Control->Level < 2u )
    {
      v7 = 0;
    }
    if ( v7 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_qqqDSd(
        WPP_GLOBAL_Control->Logger,
        v7,
        WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
        17,
        2u,
        v8,
        0x11u,
        (LPGUID)&WPP_772c79a03a0531bfc5b802d15a9024f9_Traceguids,
        a1[9],
        a1[4],
        a1[5],
        v3,
        *(const wchar_t **)(a2 + 216));
    }
  }
}

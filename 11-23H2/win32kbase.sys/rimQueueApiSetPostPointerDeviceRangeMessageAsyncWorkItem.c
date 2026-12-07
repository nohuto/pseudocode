/*
 * XREFs of rimQueueApiSetPostPointerDeviceRangeMessageAsyncWorkItem
 * Callers:
 *     RIMAddToActiveDevices
 *     RIMRemoveFromActiveDevices
 * Callees:
 *     RIMAllocateAsyncPnpWorkItem
 *     RIMQueueAndSignalAsyncPnpWorkItem
 *     WPP_RECORDER_AND_TRACE_SF_qqqDSd
 */

void __fastcall rimQueueApiSetPostPointerDeviceRangeMessageAsyncWorkItem(_QWORD *a1, __int64 a2, int a3)
{
  char *v5; // rax
  char v6; // dl
  int v7; // [rsp+28h] [rbp-50h]

  v5 = RIMAllocateAsyncPnpWorkItem(a1, *(_QWORD **)(a2 + 32), 0LL, 0LL, 0, 0LL, 0LL, 0LL, a3, 7);
  if ( v5 )
  {
    RIMQueueAndSignalAsyncPnpWorkItem((__int64)a1, (__int64)v5);
  }
  else
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (v6 = 1, (WPP_GLOBAL_Control->Flags[0] & 1) == 0)
      || WPP_GLOBAL_Control->Level < 2u )
    {
      v6 = 0;
    }
    if ( v6 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_qqqDSd(
        WPP_GLOBAL_Control->Logger,
        v6,
        WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
        48,
        2u,
        v7,
        0x30u,
        (LPGUID)&WPP_30f9ddf97da63da78d93eb777283153b_Traceguids,
        a1[9],
        a1[4],
        a1[5],
        7,
        *(const wchar_t **)(a2 + 216));
    }
  }
}

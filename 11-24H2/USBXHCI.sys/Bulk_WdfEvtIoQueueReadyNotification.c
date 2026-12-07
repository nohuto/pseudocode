/*
 * XREFs of Bulk_WdfEvtIoQueueReadyNotification
 * Callers:
 *     <none>
 * Callees:
 *     Bulk_MapTransfers
 *     Controller_LowerAndTrackIrql
 *     Controller_RaiseAndTrackIrql
 *     WPP_RECORDER_SF_sds
 */

void __fastcall Bulk_WdfEvtIoQueueReadyNotification(__int64 a1, __int64 a2)
{
  char v3; // di
  __int64 v4; // rdx
  __int64 v5; // r8
  __int64 v6; // r9
  int v7; // [rsp+20h] [rbp-28h]

  v3 = 0;
  if ( KeGetCurrentIrql() != 2 )
  {
    v3 = Controller_RaiseAndTrackIrql(*(_QWORD *)(a2 + 40));
  }
  if ( *(_DWORD *)(*(_QWORD *)(a2 + 56) + 1384LL) == 2 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_sds(
        WPP_GLOBAL_Control->AutoLogContext,
        v4,
        v5,
        v6,
        v7,
        "onecore\\drivers\\wdm\\usb\\usb3\\usbxhci\\sys\\bulk.c",
        53,
        "IO Received on an endpoint that has been offloaded");
    }
    if ( !KdRefreshDebuggerNotPresent() )
    {
      __debugbreak();
    }
  }
  else if ( _InterlockedCompareExchange((volatile signed __int32 *)(a2 + 108), 3, 2) == 2
         || (_InterlockedExchange((volatile __int32 *)(a2 + 348), 1),
             _InterlockedCompareExchange((volatile signed __int32 *)(a2 + 108), 3, 2) == 2) )
  {
    Bulk_MapTransfers((volatile signed __int32 *)a2);
  }
  if ( v3 )
  {
    if ( KeGetCurrentIrql() == 2 )
    {
      Controller_LowerAndTrackIrql(*(_QWORD **)(a2 + 40));
    }
  }
}

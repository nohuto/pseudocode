/*
 * XREFs of Endpoint_ClearStallTransferCompletion
 * Callers:
 *     <none>
 * Callees:
 *     ESM_AddEvent
 *     WPP_RECORDER_SF_ddqd
 */

__int64 __fastcall Endpoint_ClearStallTransferCompletion(PDEVICE_OBJECT DeviceObject, PIRP Irp, __int64 Context)
{
  int v5; // [rsp+20h] [rbp-38h]

  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_ddqd(*(PVOID *)(Context + 80), 4u, Context, 0x42u, v5);
  }
  ESM_AddEvent((KSPIN_LOCK *)(Context + 296), 16);
  return 3221225494LL;
}

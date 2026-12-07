/*
 * XREFs of _lambda_b620d5060cec3b68d836340d92a5e127_::_lambda_invoker_cdecl_
 * Callers:
 *     <none>
 * Callees:
 *     ??1NDIS_BIND_PROTOCOL_DRIVER@@QEAA@XZ
 *     ?ndisDeliverBindCompleteEvent@@YAXPEAUNDIS_BIND_PROTOCOL_DRIVER@@@Z
 */

void __fastcall lambda_b620d5060cec3b68d836340d92a5e127_::_lambda_invoker_cdecl_(
        __int64 a1,
        struct NDIS_BIND_PROTOCOL_DRIVER **a2)
{
  struct NDIS_BIND_PROTOCOL_DRIVER *v3; // rbx

  if ( (*a2)->NeedsBindCompleteEvent )
  {
    (*a2)->NeedsBindCompleteEvent = 0;
    ndisDeliverBindCompleteEvent(*a2);
  }
  v3 = *a2;
  if ( v3 )
  {
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)&v3[1].DriverReady, 0xFFFFFFFF) == 1 )
    {
      NDIS_BIND_PROTOCOL_DRIVER::~NDIS_BIND_PROTOCOL_DRIVER(v3);
      ExFreePoolWithTag(v3, 'DtPB');
    }
  }
}

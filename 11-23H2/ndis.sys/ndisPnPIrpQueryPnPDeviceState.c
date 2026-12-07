/*
 * XREFs of ?ndisPnPIrpQueryPnPDeviceState@@YAJPEAU_DEVICE_OBJECT@@PEAU_NDIS_MINIPORT_BLOCK@@PEAU_IRP@@PEAE3@Z
 * Callers:
 *     ?ndisPnPDispatch@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z
 * Callees:
 *     McTemplateK0jqxq_EtwWriteTransfer
 *     WPP_RECORDER_SF_q
 */

__int64 __fastcall ndisPnPIrpQueryPnPDeviceState(
        struct _DEVICE_OBJECT *a1,
        struct _NDIS_MINIPORT_BLOCK *a2,
        struct _IRP *a3,
        unsigned __int8 *a4,
        unsigned __int8 *a5)
{
  unsigned __int64 *p_Information; // rbx

  p_Information = &a3->IoStatus.Information;
  if ( (a2->PnPFlags & 0x1000) != 0 )
  {
    *p_Information |= 2uLL;
  }
  if ( (a2->PnPFlags & 0x100) != 0 && (a2->WSyncFlags & 4) == 0 )
  {
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_q(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        0xDu,
        0x2Fu,
        (LPGUID)&WPP_6b67e79cbf5736d8de5dcc27eb05ee5a_Traceguids,
        a2);
    }
    if ( (byte_1C00F7642 & 0x20) != 0 )
    {
      McTemplateK0jqxq_EtwWriteTransfer(
        (__int64)a1,
        &QueryPnPDeviceStateFailed,
        &a2->InterfaceGuid,
        (__int64)&a2->InterfaceGuid,
        a2->IfIndex,
        a2->NetLuid.Value,
        1);
    }
    *p_Information |= 4uLL;
  }
  if ( a2->PagingPathCount )
  {
    *p_Information |= 0x20uLL;
  }
  a3->IoStatus.Status = 0;
  *a5 = 1;
  return 0LL;
}

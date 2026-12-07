/*
 * XREFs of ?ndisPnPIrpQueryStop@@YAJPEAU_DEVICE_OBJECT@@PEAU_NDIS_MINIPORT_BLOCK@@PEAU_IRP@@PEAE3@Z
 * Callers:
 *     ?ndisPnPDispatch@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z
 * Callees:
 *     ?ndisLogMiniportEvent@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_MINIPORT_EVENT@@@Z
 *     ?ndisPnPQueryStopDevice@@YAJPEAU_NDIS_MINIPORT_BLOCK@@PEAU_IRP@@@Z
 *     ?ndisPowerSaveStop@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_SS_STOP_REASON@@@Z
 *     WPP_RECORDER_SF_qZ
 */

__int64 __fastcall ndisPnPIrpQueryStop(
        struct _DEVICE_OBJECT *a1,
        struct _NDIS_MINIPORT_BLOCK *a2,
        struct _IRP *a3,
        unsigned __int8 *a4,
        bool *a5)
{
  struct _IRP *v7; // rdx
  int v8; // edx

  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qZ(
      WPP_GLOBAL_Control->AutoLogContext,
      (__int64)a2,
      9u,
      0x28u,
      (LPGUID)&WPP_6b67e79cbf5736d8de5dcc27eb05ee5a_Traceguids,
      (char)a2,
      &a2->pAdapterInstanceName->Length);
  }
  ndisLogMiniportEvent(a2, 0x25u);
  if ( a2->PagingPathCount )
  {
    v8 = -1073741823;
  }
  else
  {
    ndisPowerSaveStop(a2, 4);
    a2->OldPnPDeviceState = a2->PnPDeviceState;
    a2->PnPDeviceState = NdisPnPDeviceQueryStopped;
    v8 = ndisPnPQueryStopDevice(a2, v7);
  }
  a3->IoStatus.Status = v8;
  *a5 = v8 >= 0;
  return (unsigned int)v8;
}

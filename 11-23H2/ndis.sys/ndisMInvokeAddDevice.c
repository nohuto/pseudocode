/*
 * XREFs of ?ndisMInvokeAddDevice@@YAHPEAU_NDIS_MINIPORT_BLOCK@@@Z
 * Callers:
 *     ?ndisAddDevice@@_Y2PAGENPNP@@AJPEAUNDIS_MINIPORT_CREATION_CONFIG@@PEAPEAX@Z
 * Callees:
 *     ??$?0H$0A@$0A@@?$DriverCallbackBase@U_NDIS_MINIPORT_BLOCK@@H@Details@AzTelemetry@@QEAA@PEBU_NDIS_MINIPORT_BLOCK@@AEBH@Z
 *     ??1MiniportAddDeviceTelemetry@AzTelemetry@@UEAA@XZ
 *     _guard_dispatch_icall_nop
 *     WPP_RECORDER_SF_qq
 *     WPP_RECORDER_SF_qqD
 */

__int64 __fastcall ndisMInvokeAddDevice(struct _NDIS_MINIPORT_BLOCK *a1)
{
  _NDIS_M_DRIVER_BLOCK *DriverHandle; // rdi
  void *MiniportDriverContext; // rdx
  char v5[4]; // [rsp+38h] [rbp-50h]
  LARGE_INTEGER v6[8]; // [rsp+40h] [rbp-48h] BYREF
  unsigned int v7; // [rsp+90h] [rbp+8h] BYREF

  v7 = 0;
  DriverHandle = a1->DriverHandle;
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qq(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      1u,
      0xCCu,
      (LPGUID)&WPP_f915f1d438c0363afc6d1acaf4431aa7_Traceguids,
      DriverHandle,
      a1);
  }
  AzTelemetry::Details::DriverCallbackBase<_NDIS_MINIPORT_BLOCK,int>::DriverCallbackBase<_NDIS_MINIPORT_BLOCK,int>(
    (__int64)v6,
    (__int64)a1,
    (__int64)&v7);
  MiniportDriverContext = DriverHandle->MiniportDriverContext;
  v6[0].QuadPart = (LONGLONG)&AzTelemetry::MiniportAddDeviceTelemetry::`vftable';
  v7 = DriverHandle->AddDeviceHandler(a1, MiniportDriverContext);
  AzTelemetry::MiniportAddDeviceTelemetry::~MiniportAddDeviceTelemetry(v6);
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    *(_DWORD *)v5 = v7;
    WPP_RECORDER_SF_qqD(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      1u,
      0xCDu,
      (LPGUID)&WPP_f915f1d438c0363afc6d1acaf4431aa7_Traceguids,
      DriverHandle,
      a1,
      *(_DWORD *)v5);
  }
  return v7;
}

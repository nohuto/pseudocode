/*
 * XREFs of ?ndisGenericWaitWakeCallback@@YAXPEAU_DEVICE_OBJECT@@ET_POWER_STATE@@PEAXPEAU_IO_STATUS_BLOCK@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?ndisCompleteWaitWake@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisRequestDevicePowerD0@@YAJPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_MINIPORT_EVENT@@@Z
 *     McTemplateK0jqxddq_EtwWriteTransfer
 *     McTemplateK0jqxq_EtwWriteTransfer
 *     WPP_RECORDER_SF_q
 *     WPP_RECORDER_SF_qd
 *     WPP_RECORDER_SF_qqd
 */

void __fastcall ndisGenericWaitWakeCallback(
        __int64 DeviceObject,
        UCHAR MinorFunction,
        POWER_STATE PowerState,
        struct _NDIS_MINIPORT_BLOCK *Context,
        PIO_STATUS_BLOCK IoStatus)
{
  int Status; // edi
  __int64 v7; // [rsp+30h] [rbp-28h]
  int v8; // [rsp+38h] [rbp-20h]

  Status = IoStatus->Status;
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v8 = IoStatus->Status;
    WPP_RECORDER_SF_qqd(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xEu,
      0x1Au,
      (LPGUID)&WPP_2cfafda6ad1d3851beeb62a61158407a_Traceguids,
      Context,
      Context->WaitWakeIrp,
      v8);
  }
  if ( Status < 0 )
  {
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v7) = Status;
      WPP_RECORDER_SF_qd(
        WPP_GLOBAL_Control->AutoLogContext,
        4u,
        0xEu,
        0x1Eu,
        (LPGUID)&WPP_2cfafda6ad1d3851beeb62a61158407a_Traceguids,
        Context,
        v7);
    }
    if ( (byte_1C00F7642 & 0x40) != 0 )
    {
      McTemplateK0jqxddq_EtwWriteTransfer(
        DeviceObject,
        &WaitWakeIrpFailed,
        &Context->InterfaceGuid,
        (__int64)&Context->InterfaceGuid,
        Context->IfIndex,
        Context->NetLuid.Value,
        Status,
        1,
        0);
    }
  }
  else
  {
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_q(
        WPP_GLOBAL_Control->AutoLogContext,
        4u,
        0xEu,
        0x1Bu,
        (LPGUID)&WPP_2cfafda6ad1d3851beeb62a61158407a_Traceguids,
        Context);
    }
    if ( (byte_1C00F7641 & 8) != 0 )
    {
      McTemplateK0jqxq_EtwWriteTransfer(
        DeviceObject,
        &WaitWakeComplete,
        &Context->InterfaceGuid,
        (__int64)&Context->InterfaceGuid,
        Context->IfIndex,
        Context->NetLuid.Value,
        1);
    }
    if ( (Context->PnPFlags & 0x800) != 0 || (unsigned int)(Context->CurrentDevicePowerState - 2) > 2 )
    {
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_q(
          WPP_GLOBAL_Control->AutoLogContext,
          4u,
          0xEu,
          0x1Du,
          (LPGUID)&WPP_2cfafda6ad1d3851beeb62a61158407a_Traceguids,
          Context);
      }
      if ( byte_1C00F7643 < 0 )
      {
        McTemplateK0jqxq_EtwWriteTransfer(
          DeviceObject,
          &WakeByMiniport,
          &Context->InterfaceGuid,
          (__int64)&Context->InterfaceGuid,
          Context->IfIndex,
          Context->NetLuid.Value,
          1);
      }
    }
    else
    {
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_q(
          WPP_GLOBAL_Control->AutoLogContext,
          4u,
          0xEu,
          0x1Cu,
          (LPGUID)&WPP_2cfafda6ad1d3851beeb62a61158407a_Traceguids,
          Context);
      }
      if ( (byte_1C00F7641 & 8) != 0 )
      {
        McTemplateK0jqxq_EtwWriteTransfer(
          DeviceObject,
          &MiniportPoweringUp,
          &Context->InterfaceGuid,
          (__int64)&Context->InterfaceGuid,
          Context->IfIndex,
          Context->NetLuid.Value,
          1);
      }
      ndisRequestDevicePowerD0(Context, NdisMEventD0_D3DWake);
    }
  }
  ndisCompleteWaitWake(Context);
}

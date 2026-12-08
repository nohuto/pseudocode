/*
 * XREFs of ?ndisRequestedDevicePowerIrpComplete@@YAXPEAU_DEVICE_OBJECT@@ET_POWER_STATE@@PEAXPEAU_IO_STATUS_BLOCK@@@Z
 * Callers:
 *     ?ndisSetSystemPower@@YAJPEAU_IRP@@PEAU_IO_STACK_LOCATION@@PEAU_NDIS_MINIPORT_BLOCK@@@Z
 * Callees:
 *     ?Release@?$KNeutralLock@W4NDIS_MINIPORT_POLICY_OWNER@@@Rtl@@QEAAXW4NDIS_MINIPORT_POLICY_OWNER@@@Z
 *     McTemplateK0qq_EtwWriteTransfer
 *     McTemplateK0qqq_EtwWriteTransfer
 *     WPP_RECORDER_SF_q
 *     WPP_RECORDER_SF_qL
 */

void __fastcall ndisRequestedDevicePowerIrpComplete(
        PDEVICE_OBJECT DeviceObject,
        UCHAR MinorFunction,
        POWER_STATE PowerState,
        _IO_STATUS_BLOCK *Context,
        PIO_STATUS_BLOCK IoStatus)
{
  unsigned __int64 Information; // rsi
  __int64 v8; // rbp
  unsigned __int64 v9; // rax
  __int64 v10; // rcx
  LPGUID MessageGuid; // [rsp+20h] [rbp-38h]
  char v12[4]; // [rsp+30h] [rbp-28h]

  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xEu,
      0x38u,
      (LPGUID)&WPP_2cfafda6ad1d3851beeb62a61158407a_Traceguids,
      DeviceObject);
  }
  Information = Context[11].Information;
  v8 = *(_QWORD *)(*(_QWORD *)(Information + 40) + 64LL);
  Context[3] = *IoStatus;
  if ( IoStatus->Status < 0 )
  {
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_q(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        0xEu,
        0x3Au,
        (LPGUID)&WPP_2cfafda6ad1d3851beeb62a61158407a_Traceguids,
        DeviceObject);
    }
    Rtl::KNeutralLock<enum NDIS_MINIPORT_POLICY_OWNER>::Release((Rtl::KNeutralLock<enum NDIS_MINIPORT_POLICY_OWNER> *)(v8 + 5232));
    if ( (byte_1C00F7642 & 0x40) != 0 )
    {
      McTemplateK0qqq_EtwWriteTransfer(
        v10,
        &IrpSetPowerFailed,
        (const GUID *)&NDIS_PROVIDER_ID,
        IoStatus->Status,
        1,
        (char)DeviceObject);
    }
    IofCompleteRequest((PIRP)Context, 0);
  }
  else
  {
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      *(_DWORD *)v12 = *(_DWORD *)(Information + 24);
      WPP_RECORDER_SF_qL(
        WPP_GLOBAL_Control->AutoLogContext,
        4u,
        0xEu,
        0x39u,
        (LPGUID)&WPP_2cfafda6ad1d3851beeb62a61158407a_Traceguids,
        DeviceObject,
        *(_DWORD *)v12);
    }
    if ( (byte_1C00F7641 & 8) != 0 )
    {
      LODWORD(MessageGuid) = *(_DWORD *)(Information + 24);
      McTemplateK0qq_EtwWriteTransfer(
        (__int64)DeviceObject,
        &PowerIrpComplete,
        (const GUID *)&NDIS_PROVIDER_ID,
        (int)DeviceObject,
        (__int64)MessageGuid);
    }
    PoSetPowerState(*(PDEVICE_OBJECT *)(Information + 40), SystemPowerState, *(POWER_STATE *)(Information + 24));
    v9 = Context[11].Information;
    *(_OWORD *)(v9 - 72) = *(_OWORD *)v9;
    *(_OWORD *)(v9 - 56) = *(_OWORD *)(v9 + 16);
    *(_OWORD *)(v9 - 40) = *(_OWORD *)(v9 + 32);
    *(_QWORD *)(v9 - 24) = *(_QWORD *)(v9 + 48);
    *(_BYTE *)(v9 - 69) = 0;
    IofCallDriver(*(PDEVICE_OBJECT *)(v8 + 3840), (PIRP)Context);
  }
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xEu,
      0x3Bu,
      (LPGUID)&WPP_2cfafda6ad1d3851beeb62a61158407a_Traceguids,
      DeviceObject);
  }
}

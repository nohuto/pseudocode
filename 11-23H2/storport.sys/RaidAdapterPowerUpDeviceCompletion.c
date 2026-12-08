/*
 * XREFs of RaidAdapterPowerUpDeviceCompletion
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0zqjdz_EtwWriteTransfer
 *     RaidAdapterPowerUpDeviceCompletionLastStep
 *     RaidAdapterSendPowerToMiniport
 *     RaidAllocatePool
 *     RaidIsAdapterControlSupported
 *     RaidPowerPassToMiniPort
 *     WPP_SF_qq
 *     WPP_SF_qqD
 */

__int64 __fastcall RaidAdapterPowerUpDeviceCompletion(PDEVICE_OBJECT DeviceObject, PIRP Irp)
{
  const wchar_t **DeviceExtension; // rsi
  int Status; // edi
  int v6; // eax
  _IO_WORKITEM *WorkItem; // rbp
  _QWORD *Pool; // rax
  void *v10; // r14
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // [rsp+28h] [rbp-60h]
  GUID Guid; // [rsp+40h] [rbp-48h] BYREF

  DeviceExtension = (const wchar_t **)DeviceObject->DeviceExtension;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 4) != 0
    && WPP_GLOBAL_Control->Level >= 4u )
  {
    WPP_SF_qq(
      WPP_GLOBAL_Control->Logger,
      0x1Eu,
      (__int64)&WPP_bfabe38cf0023b35987f16eff51d2245_Traceguids,
      DeviceExtension,
      Irp);
  }
  if ( Irp->PendingReturned )
  {
    Irp->Tail.Overlay.CurrentStackLocation->Control |= 1u;
  }
  Status = Irp->IoStatus.Status;
  if ( Status < 0 )
  {
    goto LABEL_22;
  }
  if ( (unsigned int)RaidIsAdapterControlSupported((__int64)DeviceExtension, 6) )
  {
    v6 = RaidAdapterSendPowerToMiniport((__int64)DeviceExtension, (__int64)Irp);
    Status = v6;
    if ( v6 != -2147483631 )
    {
      if ( v6 >= 0 )
      {
LABEL_9:
        RaidAdapterPowerUpDeviceCompletionLastStep(Irp, (__int64)DeviceExtension);
        return 3221225494LL;
      }
LABEL_22:
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 4) != 0
        && WPP_GLOBAL_Control->Level >= 4u )
      {
        WPP_SF_qqD(
          WPP_GLOBAL_Control->Logger,
          0x1Fu,
          (__int64)&WPP_bfabe38cf0023b35987f16eff51d2245_Traceguids,
          DeviceExtension,
          Irp,
          Status);
      }
      goto LABEL_9;
    }
    WorkItem = IoAllocateWorkItem(DeviceObject);
    Pool = RaidAllocatePool(POOL_FLAG_NON_PAGED, 0x10uLL, 0x49576152u, DeviceObject);
    v10 = Pool;
    if ( !WorkItem || !Pool )
    {
      Status = -1073741670;
      if ( WorkItem )
      {
        IoFreeWorkItem(WorkItem);
      }
      if ( v10 )
      {
        ExFreePoolWithTag(v10, 'IWaR');
      }
      goto LABEL_22;
    }
    *Pool = WorkItem;
    Pool[1] = Irp;
    IoQueueWorkItem(
      WorkItem,
      (PIO_WORKITEM_ROUTINE)RaidAdapterSendPowerToMiniportWorkItemRoutine,
      NormalWorkQueue,
      Pool);
    if ( StorEtwLoggingEnabled )
    {
      Guid = 0LL;
      IoGetActivityIdIrp(Irp, &Guid);
      if ( byte_1C0093A06 < 0 )
      {
        McTemplateK0zqjdz_EtwWriteTransfer(
          v12,
          v11,
          &Guid,
          DeviceExtension[582],
          *((_DWORD *)DeviceExtension + 14),
          (__int64)(DeviceExtension + 625),
          17);
      }
    }
  }
  else
  {
    Status = RaidPowerPassToMiniPort(DeviceObject, Irp, (__int64)RaidAdapterDevicePowerUpSrbComplete);
    if ( Status < 0 )
    {
      goto LABEL_22;
    }
  }
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 4) != 0
    && WPP_GLOBAL_Control->Level >= 4u )
  {
    LODWORD(v13) = Status;
    WPP_SF_qqD(
      WPP_GLOBAL_Control->Logger,
      0x20u,
      (__int64)&WPP_bfabe38cf0023b35987f16eff51d2245_Traceguids,
      DeviceExtension,
      Irp,
      v13);
  }
  return 3221225494LL;
}

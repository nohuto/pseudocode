/*
 * XREFs of ?ndisStartDeviceSynchronous@@YAJPEAU_NDIS_MINIPORT_BLOCK@@PEAU_IRP@@@Z
 * Callers:
 *     ?ndisPnPIrpStartDevice@@YAJPEAU_DEVICE_OBJECT@@PEAU_NDIS_MINIPORT_BLOCK@@PEAU_IRP@@PEAE3@Z
 *     ?ndisStartDeviceWorkItem@@YAXPEAX@Z
 *     NdisLWMStartNetworkInterface
 *     NdisWdfPnpPowerEventHandler
 * Callees:
 *     ?ndisIMCheckDeviceInstance@@YAEPEAU_NDIS_M_DRIVER_BLOCK@@PEAU_UNICODE_STRING@@PEAPEAX@Z
 *     ?ndisIMInitializeDeviceInstanceInternal@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAX@Z
 *     ?ndisMSetMiniportReadyForBinding@@YAXPEAU_NDIS_MINIPORT_BLOCK@@_NW4NDIS_DO_NOT_BIND_REASON@@W4CallRunMode@@@Z
 *     ?ndisPnPStartDevice@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_IRP@@@Z
 *     ?ndisSelectiveSuspendClearStop@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_SS_STOP_REASON@@@Z
 *     ?ndisWaitForKernelObject@@YAXPEAX@Z
 *     WPP_RECORDER_SF_q
 *     WPP_RECORDER_SF_qL
 */

__int64 __fastcall ndisStartDeviceSynchronous(
        struct _NDIS_MINIPORT_BLOCK *a1,
        struct _IRP *a2,
        const struct _UNICODE_STRING *a3)
{
  unsigned int v5; // edi
  _NDIS_M_DRIVER_BLOCK *DriverHandle; // rcx
  unsigned __int16 Flags; // ax
  __int64 MediaType; // rcx
  UNICODE_STRING DestinationString; // [rsp+40h] [rbp-28h] BYREF
  void *v11; // [rsp+70h] [rbp+8h] BYREF

  v5 = 0;
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xDu,
      0x3Du,
      (LPGUID)&WPP_6b67e79cbf5736d8de5dcc27eb05ee5a_Traceguids,
      a1);
  }
  DriverHandle = a1->DriverHandle;
  Flags = DriverHandle->Flags;
  if ( (Flags & 1) == 0 || (Flags & 0x20) != 0 )
  {
    v5 = ndisPnPStartDevice(a1, a2, a3);
    if ( v5 )
    {
      v5 = -1073741823;
    }
    else
    {
      if ( (a1->Flags & 0x20000) != 0 )
      {
        MediaType = a1->MediaType;
        if ( !ndisMediaTypeCl[MediaType] && (_DWORD)MediaType != 3 )
        {
          DestinationString = 0LL;
          RtlInitUnicodeString(&DestinationString, L"\\Registry\\Machine\\System\\CurrentControlSet\\Services\\NDProxy");
          ZwLoadDriver(&DestinationString);
        }
      }
      ndisMSetMiniportReadyForBinding(a1, 1, Reason_RemovingMiniport|Reason_DriverNotReady, RunSynchronous);
      if ( (a1->Flags & 0x80u) == 0 && a1->SelectiveSuspend )
      {
        ndisSelectiveSuspendClearStop(a1, 9);
      }
    }
  }
  else
  {
    v11 = 0LL;
    a1->Flags |= 0x8000u;
    if ( ndisIMCheckDeviceInstance(DriverHandle, &a1->MiniportName, &v11) )
    {
      ndisWaitForKernelObject(&a1->DriverHandle->IMStartRemoveMutex);
      a1->DriverHandle->IMStartRemoveMutexOwnerThread = KeGetCurrentThread();
      v5 = ndisIMInitializeDeviceInstanceInternal(a1, v11);
      a1->DriverHandle->IMStartRemoveMutexOwnerThread = 0LL;
      KeReleaseMutex(&a1->DriverHandle->IMStartRemoveMutex, 0);
    }
  }
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qL(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xDu,
      0x3Eu,
      (LPGUID)&WPP_6b67e79cbf5736d8de5dcc27eb05ee5a_Traceguids,
      a1,
      v5);
  }
  return v5;
}

/*
 * XREFs of ?ndisSetSystemPower@@YAJPEAU_IRP@@PEAU_IO_STACK_LOCATION@@PEAU_NDIS_MINIPORT_BLOCK@@@Z
 * Callers:
 *     ?ndisSetPower@@YAJPEAU_IRP@@PEAU_IO_STACK_LOCATION@@PEAU_NDIS_MINIPORT_BLOCK@@@Z
 * Callees:
 *     ?ndisCancelInitModeTimeoutTimer@@YAXPEAU_NDIS_MINIPORT_BLOCK@@E@Z
 *     ?ndisCancelWaitWake@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisInvokeMiniportSysPowerNotify@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_SYSTEM_POWER_STATE@@1@Z
 *     ?ndisMPowerPolicy@@_Y2PAGENPNP@@AJPEAU_NDIS_MINIPORT_BLOCK@@W4_SYSTEM_POWER_STATE@@1PEAW4_DEVICE_POWER_STATE@@E@Z
 *     ?ndisMShutdownMiniport@@_Y2PAGENPNP@@AJPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisPowerSaveStop@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_SS_STOP_REASON@@@Z
 *     ?ndisPrepForLowPower@@YAJPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_DEVICE_POWER_STATE@@@Z
 *     ?ndisRequestDeviceLowPower@@YAJPEAU_NDIS_MINIPORT_BLOCK@@W4_DEVICE_POWER_STATE@@P6AXPEAU_DEVICE_OBJECT@@ET_POWER_STATE@@PEAXPEAU_IO_STATUS_BLOCK@@@Z4W4_NDIS_MINIPORT_EVENT@@@Z
 *     ?ndisRequestedDevicePowerIrpComplete@@YAXPEAU_DEVICE_OBJECT@@ET_POWER_STATE@@PEAXPEAU_IO_STATUS_BLOCK@@@Z
 *     ?ndisSendSystemPowerStateIndication@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_SYSTEM_POWER_STATE@@@Z
 *     ?ndisWaitForKernelObject@@YAXPEAX@Z
 *     McTemplateK0jqxqq_EtwWriteTransfer
 *     WPP_RECORDER_SF_LqZ
 *     WPP_RECORDER_SF_q
 *     WPP_RECORDER_SF_qDD
 *     WPP_RECORDER_SF_qL
 */

NTSTATUS __fastcall ndisSetSystemPower(
        _IO_STATUS_BLOCK *Context,
        struct _IO_STACK_LOCATION *a2,
        struct _NDIS_MINIPORT_BLOCK *a3)
{
  enum _SYSTEM_POWER_STATE SystemState; // r15d
  NTSTATUS v7; // r14d
  __int64 v8; // rcx
  __int64 v9; // rcx
  POWER_STATE v10; // ebx
  int v11; // eax
  __int64 v13; // rcx
  unsigned __int64 Information; // rax
  unsigned __int64 v15; // rax
  _DEVICE_OBJECT *PhysicalDeviceObject; // rcx
  char v17[8]; // [rsp+30h] [rbp-20h]
  char v18[8]; // [rsp+38h] [rbp-18h]
  struct _IO_STATUS_BLOCK IoStatus; // [rsp+40h] [rbp-10h] BYREF
  POWER_STATE PowerState; // [rsp+88h] [rbp+38h] BYREF

  if ( (a3->Flags & 0x80u) != 0 )
  {
    __int2c();
  }
  SystemState = a2->Parameters.Power.State.SystemState;
  v7 = 0;
  PowerState.SystemState = PowerSystemUnspecified;
  HIDWORD(IoStatus.Pointer) = 0;
  a3->WaitWakeSystemState = SystemState;
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_LqZ(
      WPP_GLOBAL_Control->AutoLogContext,
      (__int64)&WPP_RECORDER_INITIALIZED,
      (__int64)&WPP_2cfafda6ad1d3851beeb62a61158407a_Traceguids,
      0x5Fu,
      (LPGUID)&WPP_2cfafda6ad1d3851beeb62a61158407a_Traceguids,
      SystemState,
      (char)a3,
      &a3->pAdapterInstanceName->Length);
  }
  if ( a3->State != NdisMiniportHalted || a3->PnPDeviceState == NdisPnPDeviceStarted )
  {
    if ( SystemState == PowerSystemWorking )
    {
      if ( (a3->PnPFlags & 0x800) == 0 )
      {
        if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_q(
            WPP_GLOBAL_Control->AutoLogContext,
            3u,
            0xEu,
            0x61u,
            (LPGUID)&WPP_2cfafda6ad1d3851beeb62a61158407a_Traceguids,
            a3);
        }
        ndisPowerSaveStop(a3, 6);
      }
      ndisMPowerPolicy(
        a3,
        PowerSystemWorking,
        (enum _SYSTEM_POWER_STATE)((a2->Parameters.Read.Length >> 8) & 0xF),
        (enum _DEVICE_POWER_STATE *)&PowerState,
        0);
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_q(
          WPP_GLOBAL_Control->AutoLogContext,
          4u,
          0xEu,
          0x62u,
          (LPGUID)&WPP_2cfafda6ad1d3851beeb62a61158407a_Traceguids,
          a3);
      }
      if ( (byte_1C00F7643 & 4) != 0 )
      {
        McTemplateK0jqxqq_EtwWriteTransfer(
          v13,
          &MiniportPowerStates,
          &a3->InterfaceGuid,
          (__int64)&a3->InterfaceGuid,
          a3->IfIndex,
          a3->NetLuid.Value,
          1,
          PowerState.SystemState);
      }
      Information = Context[11].Information;
      *(_OWORD *)(Information - 72) = *(_OWORD *)Information;
      *(_OWORD *)(Information - 56) = *(_OWORD *)(Information + 16);
      *(_OWORD *)(Information - 40) = *(_OWORD *)(Information + 32);
      *(_QWORD *)(Information - 24) = *(_QWORD *)(Information + 48);
      *(_BYTE *)(Information - 69) = 0;
      v15 = Context[11].Information;
      *(_QWORD *)(v15 - 16) = ndisSetSystemPowerOnComplete;
      *(_QWORD *)(v15 - 8) = a3;
      *(_BYTE *)(v15 - 69) = -32;
      *(_BYTE *)(Context[11].Information + 3) |= 1u;
      IofCallDriver(a3->NextDeviceObject, (PIRP)Context);
    }
    else
    {
      if ( SystemState != PowerSystemSleeping1
        && SystemState != PowerSystemSleeping2
        && SystemState != PowerSystemSleeping3 )
      {
        v8 = (unsigned int)(SystemState - 5);
        if ( SystemState != PowerSystemHibernate )
        {
          if ( SystemState == PowerSystemShutdown )
          {
            if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
            {
              *(_DWORD *)v17 = 6;
              WPP_RECORDER_SF_qL(
                WPP_GLOBAL_Control->AutoLogContext,
                4u,
                0xEu,
                0x60u,
                (LPGUID)&WPP_2cfafda6ad1d3851beeb62a61158407a_Traceguids,
                a3,
                *(_QWORD *)v17);
            }
            if ( (byte_1C00F7643 & 4) != 0 )
            {
              McTemplateK0jqxqq_EtwWriteTransfer(
                v8,
                &MiniportPowerSystemState,
                &a3->InterfaceGuid,
                (__int64)&a3->InterfaceGuid,
                a3->IfIndex,
                a3->NetLuid.Value,
                0,
                6);
            }
            ndisSendSystemPowerStateIndication(a3, PowerSystemShutdown);
            if ( !ndisAllowWakeFromS5 )
            {
              ndisCancelWaitWake(a3);
            }
            ndisPowerSaveStop(a3, 6);
            ndisInvokeMiniportSysPowerNotify(
              a3,
              (enum _SYSTEM_POWER_STATE)((a2->Parameters.Read.Length >> 8) & 0xF),
              (enum _SYSTEM_POWER_STATE)((unsigned __int16)a2->Parameters.Read.Length >> 12));
            if ( (a3->DriverHandle->Flags & 1) == 0 )
            {
              ndisMShutdownMiniport(a3);
            }
            ++BYTE3(Context[4].Pointer);
            Context[11].Information += 72LL;
            Context[3].Status = 0;
            return IofCallDriver(a3->NextDeviceObject, (PIRP)Context);
          }
          return v7;
        }
      }
      ndisWaitForKernelObject(&a3->PowerD0CompleteEvent);
      ndisPowerSaveStop(a3, 6);
      ndisInvokeMiniportSysPowerNotify(
        a3,
        (enum _SYSTEM_POWER_STATE)((a2->Parameters.Read.Length >> 8) & 0xF),
        (enum _SYSTEM_POWER_STATE)((unsigned __int16)a2->Parameters.Read.Length >> 12));
      if ( (unsigned int)ndisMPowerPolicy(
                           a3,
                           SystemState,
                           (enum _SYSTEM_POWER_STATE)((a2->Parameters.Read.Length >> 8) & 0xF),
                           (enum _DEVICE_POWER_STATE *)&PowerState,
                           0) == -2147483633 )
      {
        Context[3].Status = 0;
        IofCompleteRequest((PIRP)Context, 0);
        return v7;
      }
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        *(POWER_STATE *)v18 = PowerState;
        *(_DWORD *)v17 = SystemState;
        WPP_RECORDER_SF_qDD(
          WPP_GLOBAL_Control->AutoLogContext,
          4u,
          0xEu,
          0x63u,
          (LPGUID)&WPP_2cfafda6ad1d3851beeb62a61158407a_Traceguids,
          a3,
          *(_QWORD *)v17,
          *(_QWORD *)v18);
      }
      if ( (byte_1C00F7643 & 4) != 0 )
      {
        McTemplateK0jqxqq_EtwWriteTransfer(
          v9,
          &MiniportPowerStates,
          &a3->InterfaceGuid,
          (__int64)&a3->InterfaceGuid,
          a3->IfIndex,
          a3->NetLuid.Value,
          SystemState,
          PowerState.SystemState);
      }
      KeClearEvent(&a3->OpenReadyEvent.Event);
      ndisCancelInitModeTimeoutTimer(a3, 1);
      ndisPrepForLowPower(a3, PowerState.DeviceState);
      v10.SystemState = PowerState.SystemState;
      *(_QWORD *)(Context[11].Information - 32) = a3->DeviceObject;
      *(_BYTE *)(Context[11].Information + 3) |= 1u;
      v11 = ndisRequestDeviceLowPower(
              a3,
              PowerState,
              (PREQUEST_POWER_COMPLETE)ndisRequestedDevicePowerIrpComplete,
              Context,
              NdisMEventDx_SystemSleep);
      if ( v11 != 259 )
      {
        PhysicalDeviceObject = a3->PhysicalDeviceObject;
        IoStatus.Status = v11;
        IoStatus.Information = 0LL;
        ndisRequestedDevicePowerIrpComplete(PhysicalDeviceObject, 2u, v10, Context, &IoStatus);
      }
    }
    return STATUS_PENDING;
  }
  ++BYTE3(Context[4].Pointer);
  Context[11].Information += 72LL;
  Context[3].Status = 0;
  return IofCallDriver(a3->NextDeviceObject, (PIRP)Context);
}

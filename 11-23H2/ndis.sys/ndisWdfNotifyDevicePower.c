/*
 * XREFs of ?ndisWdfNotifyDevicePower@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4POWER_ACTION@@W4_DEVICE_POWER_STATE@@@Z
 * Callers:
 *     NdisWdfMiniportSetPower
 * Callees:
 *     ?NDIS_COUNT_POWER_TRANSITION@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_DEVICE_POWER_STATE@@@Z
 *     ?ndisIsMiniportStarted@@YAEPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisPrepForLowPowerCommon@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_DEVICE_POWER_STATE@@@Z
 *     ?ndisSetDeviceInterfaceState@@YAXPEAU_NDIS_MINIPORT_BLOCK@@E@Z
 *     McTemplateK0jqxqq_EtwWriteTransfer
 *     ndisWdfDevicePowerDown
 *     ndisWdfDevicePowerOn
 *     WPP_RECORDER_SF_LqZ
 */

void __fastcall ndisWdfNotifyDevicePower(struct _NDIS_MINIPORT_BLOCK *a1, __int64 a2, __int64 a3)
{
  enum _DEVICE_POWER_STATE v3; // edi
  int v4; // esi

  v3 = (int)a3;
  v4 = a2;
  if ( (a1->Flags & 0x80u) == 0 )
  {
    NT_ASSERT("((((Miniport)->Flags & (0x00000080)) != 0))");
  }
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_LqZ(
      WPP_GLOBAL_Control->AutoLogContext,
      a2,
      a3,
      0x16u,
      (LPGUID)&WPP_d81ae1bd0d0e3cce0560c16a859ea6b0_Traceguids,
      a3,
      (char)a1,
      &a1->pAdapterInstanceName->Length);
  }
  if ( (byte_1C00F7641 & 8) != 0 )
  {
    McTemplateK0jqxqq_EtwWriteTransfer(
      (__int64)a1,
      &MiniportPowerDeviceState,
      &a1->InterfaceGuid,
      (__int64)&a1->InterfaceGuid,
      a1->IfIndex,
      a1->NetLuid.Value,
      1,
      v3);
  }
  NDIS_COUNT_POWER_TRANSITION(a1, v3);
  if ( v3 == PowerDeviceD0 )
  {
    if ( v4 )
    {
      ndisWdfDevicePowerOn(a1);
    }
  }
  else if ( (v3 == PowerDeviceD1 || (unsigned int)(v3 - 3) <= 1) && v4 )
  {
    if ( !ndisIsMiniportStarted(a1) )
    {
      NT_ASSERT("ndisIsMiniportStarted(Miniport)");
    }
    if ( a1->PnPDeviceState != NdisPnPDeviceStarted )
    {
      NT_ASSERT("Miniport->PnPDeviceState == NdisPnPDeviceStarted");
    }
    if ( !_bittest((const signed __int32 *)&a1->PnPFlags, 0xBu) )
    {
      KeClearEvent(&a1->OpenReadyEvent.Event);
      ndisPrepForLowPowerCommon(a1, v3);
    }
    if ( _bittest((const signed __int32 *)&a1->PnPFlags, 0xBu) )
    {
      ndisSetDeviceInterfaceState(a1, 0);
      _InterlockedOr((volatile signed __int32 *)&a1->InterlockedFlags, 0x10u);
    }
    ndisWdfDevicePowerDown(a1, v3);
  }
}

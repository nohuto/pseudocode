/*
 * XREFs of ?ndisWdfNotifySystemPower@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4POWER_ACTION@@W4_DEVICE_POWER_STATE@@@Z
 * Callers:
 *     NdisWdfMiniportSetPower
 * Callees:
 *     ?ndisCancelInitModeTimeoutTimer@@YAXPEAU_NDIS_MINIPORT_BLOCK@@E@Z
 *     ?ndisPrepForLowPowerCommon@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_DEVICE_POWER_STATE@@@Z
 *     ?ndisSelectiveSuspendStop@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_SS_STOP_REASON@@@Z
 *     ?ndisSendSystemPowerStateIndication@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_SYSTEM_POWER_STATE@@@Z
 *     McTemplateK0jqxq_EtwWriteTransfer
 *     McTemplateK0jqxqq_EtwWriteTransfer
 *     WPP_RECORDER_SF_DqZ
 *     WPP_RECORDER_SF_q
 *     WPP_RECORDER_SF_qD
 *     WPP_RECORDER_SF_qDD
 */

void __fastcall ndisWdfNotifySystemPower(__int64 a1, __int64 a2, __int32 a3)
{
  int v4; // esi
  struct _NDIS_MINIPORT_BLOCK *v5; // rbx
  char v6; // bp
  char v7[8]; // [rsp+30h] [rbp-28h]
  char v8[8]; // [rsp+38h] [rbp-20h]

  v4 = a2;
  v5 = (struct _NDIS_MINIPORT_BLOCK *)a1;
  if ( (*(_DWORD *)(a1 + 120) & 0x80u) == 0 )
  {
    NT_ASSERT("((((Miniport)->Flags & (0x00000080)) != 0))");
  }
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_DqZ(
      WPP_GLOBAL_Control->AutoLogContext,
      a2,
      9u,
      0x12u,
      (LPGUID)&WPP_d81ae1bd0d0e3cce0560c16a859ea6b0_Traceguids,
      a2,
      a1,
      *(unsigned __int16 **)(a1 + 3856));
  }
  v6 = 0;
  if ( !v4 )
  {
    goto LABEL_17;
  }
  if ( a3 == 1 )
  {
    v6 = 1;
    if ( byte_1C00F7643 < 0 )
    {
      McTemplateK0jqxq_EtwWriteTransfer(
        a1,
        &PowerWakeUpDevice,
        &v5->InterfaceGuid,
        (__int64)&v5->InterfaceGuid,
        v5->IfIndex,
        v5->NetLuid.Value,
        1);
    }
    v5->PnPFlags &= ~0x800u;
    a1 = *(_QWORD *)&SharedUserData.SystemTime.LowPart - v5->LastSystemSleepTime.QuadPart;
    v5->TotalSystemSleepTimeMs += a1 / 10000;
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_q(
        WPP_GLOBAL_Control->AutoLogContext,
        4u,
        0xEu,
        0x13u,
        (LPGUID)&WPP_d81ae1bd0d0e3cce0560c16a859ea6b0_Traceguids,
        v5);
    }
    goto LABEL_26;
  }
  if ( (unsigned int)(v4 - 4) <= 2 )
  {
    v6 = 6;
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      *(_DWORD *)v7 = v4;
      WPP_RECORDER_SF_qD(
        WPP_GLOBAL_Control->AutoLogContext,
        4u,
        0xEu,
        0x15u,
        (LPGUID)&WPP_d81ae1bd0d0e3cce0560c16a859ea6b0_Traceguids,
        v5,
        *(_QWORD *)v7);
    }
    if ( (byte_1C00F7643 & 4) != 0 )
    {
      McTemplateK0jqxqq_EtwWriteTransfer(
        a1,
        &MiniportPowerSystemState,
        &v5->InterfaceGuid,
        (__int64)&v5->InterfaceGuid,
        v5->IfIndex,
        v5->NetLuid.Value,
        6,
        6);
    }
    ndisSendSystemPowerStateIndication(v5, PowerSystemShutdown);
  }
  else
  {
LABEL_17:
    if ( v4 == 3 )
    {
      v6 = 5;
    }
    else
    {
      if ( v4 != 2 )
      {
        goto LABEL_26;
      }
      v6 = 4;
    }
    if ( v5->SelectiveSuspend )
    {
      ndisSelectiveSuspendStop(v5, 6);
    }
    v5->PnPFlags |= 0x800u;
    v5->LastSystemSleepTime.QuadPart = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      *(_DWORD *)v8 = a3;
      *(_DWORD *)v7 = v4;
      WPP_RECORDER_SF_qDD(
        WPP_GLOBAL_Control->AutoLogContext,
        4u,
        0xEu,
        0x14u,
        (LPGUID)&WPP_d81ae1bd0d0e3cce0560c16a859ea6b0_Traceguids,
        v5,
        *(_QWORD *)v7,
        *(_QWORD *)v8);
    }
    KeClearEvent(&v5->OpenReadyEvent.Event);
    ndisCancelInitModeTimeoutTimer(v5, 1);
    ndisPrepForLowPowerCommon(v5, (enum _DEVICE_POWER_STATE)a3);
  }
LABEL_26:
  if ( (byte_1C00F7643 & 4) != 0 )
  {
    McTemplateK0jqxqq_EtwWriteTransfer(
      a1,
      &MiniportPowerStates,
      &v5->InterfaceGuid,
      (__int64)&v5->InterfaceGuid,
      v5->IfIndex,
      v5->NetLuid.Value,
      v6,
      a3);
  }
}

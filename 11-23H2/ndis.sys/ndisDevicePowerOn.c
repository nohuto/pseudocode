/*
 * XREFs of ?ndisDevicePowerOn@@YAXPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?ApplyBindChanges@BindEngine@Ndis@@QEAAXW4CallRunMode@@_N@Z
 *     ?BeginPolicyUpdates@BindEngine@Ndis@@QEAAXXZ
 *     ?EndPolicyUpdates@BindEngine@Ndis@@QEAAXXZ
 *     ?NDIS_ACQUIRE_MINIPORT_SPIN_LOCK@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAE@Z
 *     ?NDIS_COUNT_POWER_TRANSITION@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_DEVICE_POWER_STATE@@@Z
 *     ?ndisDereferenceMiniport@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_MP_REFTAG@@@Z
 *     ?ndisDereferencePackage@@YAXPEAU_PKG_REF@@@Z
 *     ?ndisGetBindLinkNameForTracing@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAUNDIS_PNPTRACE_LOCALS@@@Z
 *     ?ndisIfSetInterfaceState@@YAEPEAU_NDIS_MINIPORT_BLOCK@@EE@Z
 *     ?ndisIsMiniportStarted@@YAEPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisIssueNetEventSetPowerEvent@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_DEVICE_POWER_STATE@@E@Z
 *     ?ndisMDereferenceIfBlock@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_MPIF_REFTAG@@@Z
 *     ?ndisMiniportFatalError@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_MINIPORT_EVENT@@@Z
 *     ?ndisMReferenceIfBlock@@YAPEAU_NDIS_IF_BLOCK@@PEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_MPIF_REFTAG@@@Z
 *     ?ndisMRestoreOpenHandlers@@YAXPEAU_NDIS_MINIPORT_BLOCK@@E@Z
 *     ?ndisMSetMiniportReadyForBinding@@YAXPEAU_NDIS_MINIPORT_BLOCK@@_NW4NDIS_DO_NOT_BIND_REASON@@W4CallRunMode@@@Z
 *     ?ndisMSwapOpenHandlers@@YAXPEAU_NDIS_MINIPORT_BLOCK@@E@Z
 *     ?ndisNotifyDevicePowerStateChange@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_DEVICE_POWER_STATE@@@Z
 *     ?ndisNotifyMiniports@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_DEVICE_PNP_EVENT@@PEAXK@Z
 *     ?ndisNsiSyncMiniportOperStatusNotification@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisPmInitializeMiniport@@_Y2PAGENPNP@@AHPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisQueryMediaStatus@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisQuerySetMiniportDeviceState@@YAHPEAU_NDIS_MINIPORT_BLOCK@@W4_DEVICE_POWER_STATE@@KE@Z
 *     ?ndisReferencePackage@@YAXPEAU_PKG_REF@@@Z
 *     ?ndisReturnQueuedLowPowerNbls@@YAXPEAU_NDIS_MINIPORT_BLOCK@@E@Z
 *     ?ndisScheduleD0CompleteSignalWorkItem@@YAXPEAU_NDIS_MINIPORT_BLOCK@@J@Z
 *     ?ndisSetDeviceInterfaceState@@YAXPEAU_NDIS_MINIPORT_BLOCK@@E@Z
 *     ?ndisSetMediaDisconnectTimer@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisSetWakeUpTimer@@YAEPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisSignalD0RequestComplete@@YAXPEAU_NDIS_MINIPORT_BLOCK@@J@Z
 *     ?Release@?$KNeutralLock@W4NDIS_MINIPORT_POLICY_OWNER@@@Rtl@@QEAAXW4NDIS_MINIPORT_POLICY_OWNER@@@Z
 *     ?SetPause@BindState@Ndis@@QEAA_NW4PAUSE_OR_RESTART@@W4NDIS_PAUSE_REASON@@@Z
 *     __security_check_cookie
 *     McTemplateK0jqxddq_EtwWriteTransfer
 *     McTemplateK0jqxq_EtwWriteTransfer
 *     McTemplateK0jqxqq_EtwWriteTransfer
 *     memset
 *     NdisMIndicateStatusEx
 *     NdisSetEvent
 *     WPP_RECORDER_SF_q
 *     WPP_RECORDER_SF_qD
 *     WPP_RECORDER_SF_qL
 *     WPP_RECORDER_SF_qLL
 *     WPP_RECORDER_SF_Zq
 */

void __fastcall ndisDevicePowerOn(_QWORD *a1)
{
  char *v1; // rbx
  KIRQL v3; // r14
  char v4; // r15
  __int64 v5; // rcx
  _IRP *v6; // rsi
  enum _DEVICE_POWER_STATE DeviceState; // r12d
  int Status; // edi
  int SetMiniportDeviceState; // edi
  unsigned __int8 v10; // al
  KIRQL v11; // dl
  __int64 v12; // rdx
  KIRQL v13; // r15
  int v14; // eax
  struct _NDIS_MINIPORT_BLOCK *v15; // rdx
  __int64 v16; // rcx
  _DEVICE_OBJECT *v17; // rcx
  POWER_STATE v18; // r8d
  KIRQL v19; // dl
  __int64 v20; // rdx
  KIRQL v21; // dl
  KIRQL v22; // dl
  __int64 v23; // rax
  KIRQL v24; // dl
  KSPIN_LOCK *v25; // rcx
  KIRQL v26; // dl
  unsigned int v27; // eax
  KIRQL v28; // cl
  __int64 v29; // [rsp+38h] [rbp-D0h]
  KIRQL NewIrql[4]; // [rsp+58h] [rbp-B0h] BYREF
  char v31[4]; // [rsp+5Ch] [rbp-ACh]
  __int64 v32; // [rsp+60h] [rbp-A8h] BYREF
  char v33[160]; // [rsp+68h] [rbp-A0h] BYREF
  _NDIS_STATUS_INDICATION StatusIndication; // [rsp+108h] [rbp+0h] BYREF
  __int64 v35; // [rsp+178h] [rbp+70h] BYREF
  int v36; // [rsp+180h] [rbp+78h]
  __int128 v37; // [rsp+188h] [rbp+80h] BYREF
  __int128 v38; // [rsp+198h] [rbp+90h]
  __int64 v39; // [rsp+1A8h] [rbp+A0h]

  v1 = (char *)(a1 - 672);
  NewIrql[1] = 0;
  NewIrql[0] = 0;
  memset(&StatusIndication, 0, sizeof(StatusIndication));
  v32 = 0LL;
  v35 = 0LL;
  v36 = 0;
  v3 = 0;
  v37 = 0LL;
  v39 = 0LL;
  v4 = 0;
  v38 = 0LL;
  NewIrql[2] = 0;
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xEu,
      0x43u,
      (LPGUID)&WPP_2cfafda6ad1d3851beeb62a61158407a_Traceguids,
      v1);
  }
  ndisReferencePackage((struct _PKG_REF *)&ndisPkgs);
  if ( (*((_DWORD *)v1 + 30) & 0x80u) != 0 )
  {
    v6 = 0LL;
    *(_DWORD *)v31 = 0;
    DeviceState = PowerDeviceD0;
  }
  else
  {
    v6 = (_IRP *)a1[4];
    DeviceState = v6->Tail.Overlay.CurrentStackLocation->Parameters.Power.State.DeviceState;
    *(_DWORD *)v31 = v6->IoStatus.Status;
  }
  a1[4] = 0LL;
  if ( *((_DWORD *)v1 + 380) != 1 )
  {
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_q(
        WPP_GLOBAL_Control->AutoLogContext,
        4u,
        0xEu,
        0x44u,
        (LPGUID)&WPP_2cfafda6ad1d3851beeb62a61158407a_Traceguids,
        v1);
    }
    if ( (byte_1C00F7641 & 8) != 0 )
    {
      McTemplateK0jqxq_EtwWriteTransfer(
        v5,
        &PowerOnMiniportNotStarted,
        (const GUID *)(v1 + 4008),
        (__int64)(v1 + 4008),
        *((_DWORD *)v1 + 1014),
        *((_QWORD *)v1 + 503),
        1);
    }
    v17 = (_DEVICE_OBJECT *)*((_QWORD *)v1 + 478);
    v18.SystemState = (_SYSTEM_POWER_STATE)v6->Tail.Overlay.CurrentStackLocation->Parameters.Power.State;
    *((POWER_STATE *)v1 + 967) = v18;
    PoSetPowerState(v17, DevicePowerState, v18);
    Rtl::KNeutralLock<enum NDIS_MINIPORT_POLICY_OWNER>::Release((__int64)(v1 + 5232));
    ndisScheduleD0CompleteSignalWorkItem((struct _NDIS_MINIPORT_BLOCK *)v1, 0);
    IofCompleteRequest(v6, 0);
    goto LABEL_53;
  }
  if ( (*((_DWORD *)v1 + 31) & 0x10) == 0 )
  {
    Status = *(_DWORD *)v31;
    if ( *(int *)v31 < 0 )
    {
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_qL(
          WPP_GLOBAL_Control->AutoLogContext,
          4u,
          0xEu,
          0x47u,
          (LPGUID)&WPP_2cfafda6ad1d3851beeb62a61158407a_Traceguids,
          v1,
          *(_DWORD *)v31);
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
          0x48u,
          (LPGUID)&WPP_2cfafda6ad1d3851beeb62a61158407a_Traceguids,
          v1);
      }
      if ( *((_DWORD *)v1 + 967) != 1 )
      {
        if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_q(
            WPP_GLOBAL_Control->AutoLogContext,
            4u,
            0xEu,
            0x49u,
            (LPGUID)&WPP_2cfafda6ad1d3851beeb62a61158407a_Traceguids,
            v1);
        }
        if ( (byte_1C00F7641 & 8) != 0 )
        {
          McTemplateK0jqxq_EtwWriteTransfer(
            v5,
            &MiniportPoweringUp,
            (const GUID *)(v1 + 4008),
            (__int64)(v1 + 4008),
            *((_DWORD *)v1 + 1014),
            *((_QWORD *)v1 + 503),
            2);
        }
        if ( (*((_DWORD *)v1 + 31) & 0x20) != 0 )
        {
          if ( (ndisAoAcCapable || ndisAoAcTest)
            && ((unsigned __int8)v1[32] > 6u || v1[32] == 6 && (unsigned __int8)v1[33] >= 0x1Eu) )
          {
            NDIS_ACQUIRE_MINIPORT_SPIN_LOCK((struct _NDIS_MINIPORT_BLOCK *)v1, NewIrql);
            ndisMRestoreOpenHandlers((struct _NDIS_MINIPORT_BLOCK *)v1, 4u);
            v19 = NewIrql[0];
            *((_QWORD *)v1 + 65) = 0LL;
            KeReleaseSpinLock((PKSPIN_LOCK)v1 + 12, v19);
            v4 = 1;
          }
          SetMiniportDeviceState = ndisQuerySetMiniportDeviceState(
                                     (struct _NDIS_MINIPORT_BLOCK *)v1,
                                     DeviceState,
                                     0xFD010101,
                                     1);
          if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            LODWORD(v29) = DeviceState;
            WPP_RECORDER_SF_qLL(
              WPP_GLOBAL_Control->AutoLogContext,
              v20,
              0xEu,
              0x4Au,
              (LPGUID)&WPP_2cfafda6ad1d3851beeb62a61158407a_Traceguids,
              v1,
              v29,
              SetMiniportDeviceState);
          }
          if ( SetMiniportDeviceState )
          {
            if ( v4 )
            {
              NDIS_ACQUIRE_MINIPORT_SPIN_LOCK((struct _NDIS_MINIPORT_BLOCK *)v1, NewIrql);
              ndisMSwapOpenHandlers((struct _NDIS_MINIPORT_BLOCK *)v1, 4u);
              v21 = NewIrql[0];
              *((_QWORD *)v1 + 65) = 0LL;
              KeReleaseSpinLock((PKSPIN_LOCK)v1 + 12, v21);
              v4 = 0;
            }
          }
          else
          {
            *((_DWORD *)v1 + 967) = DeviceState;
          }
          NDIS_ACQUIRE_MINIPORT_SPIN_LOCK((struct _NDIS_MINIPORT_BLOCK *)v1, NewIrql);
          ndisSetWakeUpTimer((struct _NDIS_MINIPORT_BLOCK *)v1);
          v22 = NewIrql[0];
          *((_QWORD *)v1 + 65) = 0LL;
          KeReleaseSpinLock((PKSPIN_LOCK)v1 + 12, v22);
        }
        else
        {
          if ( (*(_WORD *)(*((_QWORD *)v1 + 470) + 26LL) & 1) != 0 || (*((_DWORD *)v1 + 31) & 0x4000) == 0 )
          {
            goto LABEL_19;
          }
          SetMiniportDeviceState = ndisPmInitializeMiniport((struct _NDIS_MINIPORT_BLOCK *)v1);
        }
        if ( SetMiniportDeviceState )
        {
          if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            LODWORD(v29) = SetMiniportDeviceState;
            WPP_RECORDER_SF_qL(
              WPP_GLOBAL_Control->AutoLogContext,
              2u,
              0xEu,
              0x4Cu,
              (LPGUID)&WPP_2cfafda6ad1d3851beeb62a61158407a_Traceguids,
              v1,
              v29);
          }
          if ( (*((_DWORD *)v1 + 30) & 0x80u) != 0 )
          {
            *(_DWORD *)v31 = -1073741823;
          }
          else
          {
            v6->IoStatus.Status = -1073741823;
          }
          *((_QWORD *)v1 + 508) = 2LL;
          if ( ndisMReferenceIfBlock((struct _NDIS_MINIPORT_BLOCK *)v1, 0xCu) )
          {
            v23 = *((_QWORD *)v1 + 505);
            if ( *(_DWORD *)(v23 + 1112) != 2 )
            {
              *(_DWORD *)(v23 + 1112) = 2;
              *(_DWORD *)(*((_QWORD *)v1 + 505) + 1116LL) = 0;
              ndisNsiSyncMiniportOperStatusNotification((struct _NDIS_MINIPORT_BLOCK *)v1);
              LODWORD(v32) = 1;
            }
            ndisMDereferenceIfBlock((struct _NDIS_MINIPORT_BLOCK *)v1, 0xCu);
          }
          goto LABEL_32;
        }
LABEL_19:
        NewIrql[2] = 1;
        if ( ndisIsMiniportStarted((struct _NDIS_MINIPORT_BLOCK *)v1) )
        {
          NdisSetEvent((PNDIS_EVENT)(v1 + 3728));
          NDIS_ACQUIRE_MINIPORT_SPIN_LOCK((struct _NDIS_MINIPORT_BLOCK *)v1, NewIrql);
          if ( !v4 )
          {
            ndisMRestoreOpenHandlers((struct _NDIS_MINIPORT_BLOCK *)v1, 4u);
          }
          v10 = ndisIfSetInterfaceState((struct _NDIS_MINIPORT_BLOCK *)v1, 1, NewIrql[0]);
          v11 = NewIrql[0];
          LODWORD(v32) = v10;
          *((_QWORD *)v1 + 65) = 0LL;
          KeReleaseSpinLock((PKSPIN_LOCK)v1 + 12, v11);
          _m_prefetchw(v1 + 4424);
          if ( (_InterlockedOr((volatile signed __int32 *)v1 + 1106, 0) & 0x10) != 0 )
          {
            ndisSetDeviceInterfaceState((struct _NDIS_MINIPORT_BLOCK *)v1, 1u);
            _InterlockedAnd((volatile signed __int32 *)v1 + 1106, 0xFFFFFFEF);
          }
          NewIrql[1] = 1;
          HIDWORD(v32) = (_BYTE)ndisAcOnLine == 1;
          ndisNotifyMiniports((struct _NDIS_MINIPORT_BLOCK *)v1, v12, (char *)&v32 + 4);
          if ( (unsigned __int8)v1[32] < 6u )
          {
            ndisQueryMediaStatus((struct _NDIS_MINIPORT_BLOCK *)v1);
          }
        }
        *((_DWORD *)v1 + 967) = DeviceState;
        if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          LODWORD(v29) = DeviceState;
          WPP_RECORDER_SF_qD(
            WPP_GLOBAL_Control->AutoLogContext,
            4u,
            0xEu,
            0x4Bu,
            (LPGUID)&WPP_2cfafda6ad1d3851beeb62a61158407a_Traceguids,
            v1,
            v29);
        }
        NDIS_COUNT_POWER_TRANSITION((struct _NDIS_MINIPORT_BLOCK *)v1, DeviceState);
        if ( (byte_1C00F7641 & 8) != 0 )
        {
          McTemplateK0jqxqq_EtwWriteTransfer(
            v5,
            &DevicePowerStateChange,
            (const GUID *)(v1 + 4008),
            (__int64)(v1 + 4008),
            *((_DWORD *)v1 + 1014),
            *((_QWORD *)v1 + 503),
            1,
            DeviceState);
        }
        if ( (*((_DWORD *)v1 + 30) & 0x80u) == 0 )
        {
          PoSetPowerState(*((PDEVICE_OBJECT *)v1 + 478), DevicePowerState, (POWER_STATE)DeviceState);
        }
LABEL_32:
        v13 = NewIrql[1];
        Status = *(_DWORD *)v31;
        v3 = NewIrql[1];
LABEL_33:
        if ( (*((_DWORD *)v1 + 30) & 0x80u) == 0 )
        {
          Status = v6->IoStatus.Status;
          *(_DWORD *)v31 = Status;
          IofCompleteRequest(v6, 0);
        }
        if ( Status < 0 )
        {
          if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            LODWORD(v29) = Status;
            WPP_RECORDER_SF_qL(
              WPP_GLOBAL_Control->AutoLogContext,
              2u,
              0xEu,
              0x4Du,
              (LPGUID)&WPP_2cfafda6ad1d3851beeb62a61158407a_Traceguids,
              v1,
              v29);
          }
          if ( (byte_1C00F7643 & 2) != 0 )
          {
            McTemplateK0jqxddq_EtwWriteTransfer(
              v5,
              &DevicePowerOnFailed,
              (const GUID *)(v1 + 4008),
              (__int64)(v1 + 4008),
              *((_DWORD *)v1 + 1014),
              *((_QWORD *)v1 + 503),
              Status,
              1,
              0);
          }
          ndisMiniportFatalError((struct _NDIS_MINIPORT_BLOCK *)v1, 0x4Au);
        }
        if ( *((int *)v1 + 468) < 0 )
        {
          ndisReturnQueuedLowPowerNbls((struct _NDIS_MINIPORT_BLOCK *)v1, 0);
        }
        Rtl::KNeutralLock<enum NDIS_MINIPORT_POLICY_OWNER>::Release((__int64)(v1 + 5232));
        if ( v3 )
        {
          ndisIssueNetEventSetPowerEvent(
            (struct _NDIS_MINIPORT_BLOCK *)v1,
            DeviceState,
            (*((_DWORD *)v1 + 30) & 0x80) == 0);
          ndisNotifyDevicePowerStateChange(
            (struct _NDIS_MINIPORT_BLOCK *)v1,
            (enum _NDIS_DEVICE_POWER_STATE)DeviceState);
          if ( (*((_DWORD *)v1 + 31) & 0x10000000) != 0 && _bittest((const signed __int32 *)v1 + 30, 0x1Du) )
          {
            while ( 1 )
            {
              NDIS_ACQUIRE_MINIPORT_SPIN_LOCK((struct _NDIS_MINIPORT_BLOCK *)v1, NewIrql);
              v25 = (KSPIN_LOCK *)(v1 + 96);
              if ( !v1[89] )
              {
                break;
              }
              v26 = NewIrql[0];
              *((_QWORD *)v1 + 65) = 0LL;
              KeReleaseSpinLock(v25, v26);
              KeStallExecutionProcessor(1u);
            }
            v1[89] = 1;
            *((_QWORD *)v1 + 233) = KeGetCurrentThread();
            *((_QWORD *)v1 + 65) = 0LL;
            KeReleaseSpinLockFromDpcLevel(v25);
            v27 = *((_DWORD *)v1 + 87);
            *((_DWORD *)v1 + 30) &= ~0x20000000u;
            StatusIndication.Flags |= 8u;
            *((_QWORD *)&v37 + 1) = v27;
            v38 = *(_OWORD *)(v1 + 2760);
            v39 = *(_QWORD *)(v1 + 812);
            StatusIndication.StatusBufferSize = 40;
            StatusIndication.StatusBuffer = &v37;
            *(_QWORD *)&v37 = 0x100280180LL;
            StatusIndication.Header = (_NDIS_OBJECT_HEADER)7340440;
            StatusIndication.SourceHandle = v1;
            StatusIndication.StatusCode = 1073807383;
            NdisMIndicateStatusEx(v1, &StatusIndication);
            v28 = NewIrql[0];
            v1[89] = 0;
            *((_QWORD *)v1 + 233) = 0LL;
            if ( v28 != 2 )
            {
              KeLowerIrql(v28);
            }
            Status = *(_DWORD *)v31;
          }
          if ( !_bittest((const signed __int32 *)v1 + 30, 0x1Du) && v13 )
          {
            ndisSetMediaDisconnectTimer((struct _NDIS_MINIPORT_BLOCK *)v1);
          }
        }
        ndisSignalD0RequestComplete((struct _NDIS_MINIPORT_BLOCK *)v1, Status);
        ndisMSetMiniportReadyForBinding((struct _NDIS_MINIPORT_BLOCK *)v1, 1, Reason_MiniportLowPower, RunAsynchronous);
        if ( NewIrql[2] )
        {
          v14 = *((_DWORD *)v1 + 671);
          if ( (v14 & 0x100) != 0 )
          {
            *((_DWORD *)v1 + 671) = v14 & 0xFFFFFEFF;
            Ndis::BindEngine::BeginPolicyUpdates((Ndis::BindEngine *)(v1 + 5112));
            if ( Ndis::BindState::SetPause((Ndis::BindState *)(v1 + 5040), DatapathRunning, PauseReason_LowPower) )
            {
              memset(v33, 0, sizeof(v33));
              if ( (unsigned __int8)byte_1C00F5443 >= 4u )
              {
                ndisGetBindLinkNameForTracing((struct _NDIS_MINIPORT_BLOCK *)v1, (struct NDIS_PNPTRACE_LOCALS *)v33);
                if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
                {
                  WPP_RECORDER_SF_Zq(
                    WPP_GLOBAL_Control->AutoLogContext,
                    (__int64)v15,
                    0x1Cu,
                    0x4Eu,
                    (LPGUID)&WPP_2cfafda6ad1d3851beeb62a61158407a_Traceguids,
                    *(unsigned __int16 **)&v33[8],
                    *(_QWORD *)v33);
                }
              }
            }
            Ndis::BindEngine::EndPolicyUpdates((Ndis::BindEngine *)(v1 + 5112), v15);
            Ndis::BindEngine::ApplyBindChanges((Ndis::BindEngine *)(v1 + 5112), RunSynchronous, 1);
          }
        }
        if ( (!ndisAoAcCapable && !ndisAoAcTest || (_DWORD)v32)
          && ndisIsMiniportStarted((struct _NDIS_MINIPORT_BLOCK *)v1)
          && *((_DWORD *)v1 + 380) == 1
          && ndisMReferenceIfBlock((struct _NDIS_MINIPORT_BLOCK *)v1, 0xDu) )
        {
          v16 = *((_QWORD *)v1 + 505);
          LODWORD(v35) = 786816;
          HIDWORD(v35) = *(_DWORD *)(v16 + 1112);
          v36 = *(_DWORD *)(v16 + 1116);
          memset(&StatusIndication, 0, sizeof(StatusIndication));
          StatusIndication.Header = (_NDIS_OBJECT_HEADER)7340440;
          StatusIndication.StatusBuffer = &v35;
          StatusIndication.SourceHandle = v1;
          StatusIndication.StatusCode = 1073807395;
          StatusIndication.StatusBufferSize = 12;
          NdisMIndicateStatusEx(v1, &StatusIndication);
          ndisMDereferenceIfBlock((struct _NDIS_MINIPORT_BLOCK *)v1, 0xDu);
        }
        if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_q(
            WPP_GLOBAL_Control->AutoLogContext,
            4u,
            0xEu,
            0x4Fu,
            (LPGUID)&WPP_2cfafda6ad1d3851beeb62a61158407a_Traceguids,
            v1);
        }
LABEL_53:
        ndisDereferenceMiniport((struct _NDIS_MINIPORT_BLOCK *)v1, 0xCu);
        ndisDereferencePackage((PVOID *)&ndisPkgs);
        return;
      }
      v13 = 0;
      if ( ndisIsMiniportStarted((struct _NDIS_MINIPORT_BLOCK *)v1) && *((_DWORD *)v1 + 380) == 1 )
      {
        NdisSetEvent((PNDIS_EVENT)(v1 + 3728));
        NDIS_ACQUIRE_MINIPORT_SPIN_LOCK((struct _NDIS_MINIPORT_BLOCK *)v1, NewIrql);
        ndisMRestoreOpenHandlers((struct _NDIS_MINIPORT_BLOCK *)v1, 4u);
        v24 = NewIrql[0];
        *((_QWORD *)v1 + 65) = 0LL;
        KeReleaseSpinLock((PKSPIN_LOCK)v1 + 12, v24);
        v3 = 1;
        goto LABEL_33;
      }
    }
    v13 = 0;
    goto LABEL_33;
  }
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xEu,
      0x45u,
      (LPGUID)&WPP_2cfafda6ad1d3851beeb62a61158407a_Traceguids,
      v1);
  }
  if ( (byte_1C00F7641 & 8) != 0 )
  {
    McTemplateK0jqxq_EtwWriteTransfer(
      v5,
      &PowerOnMiniportRemoved,
      (const GUID *)(v1 + 4008),
      (__int64)(v1 + 4008),
      *((_DWORD *)v1 + 1014),
      *((_QWORD *)v1 + 503),
      1);
  }
  IofCompleteRequest(v6, 0);
  Rtl::KNeutralLock<enum NDIS_MINIPORT_POLICY_OWNER>::Release((__int64)(v1 + 5232));
  ndisSignalD0RequestComplete((struct _NDIS_MINIPORT_BLOCK *)v1, 0);
  ndisDereferenceMiniport((struct _NDIS_MINIPORT_BLOCK *)v1, 0xCu);
  ndisDereferencePackage((PVOID *)&ndisPkgs);
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xEu,
      0x46u,
      (LPGUID)&WPP_2cfafda6ad1d3851beeb62a61158407a_Traceguids,
      v1);
  }
}

/*
 * XREFs of ?ndisSelectiveSuspendInitialize@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 * Callers:
 *     ?ndisMInitializeAdapter@@YAHPEAU_NDIS_M_DRIVER_BLOCK@@PEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_WRAPPER_CONFIGURATION_HANDLE@@PEAU_UNICODE_STRING@@PEAX@Z
 *     ?ndisPmInitializeMiniport@@_Y2PAGENPNP@@AHPEAU_NDIS_MINIPORT_BLOCK@@@Z
 * Callees:
 *     ?ndisNicAutoPowerSaverResetTelemetryData@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisReadNicAutoPowerSaverTimeoutKeywords@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisReadSSTimeoutKeywords@@_Y2PAGE@@AXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisSelectiveSuspendFree@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     NdisInitializeTimer
 *     NdisNblTrackerRegisterComponent
 *     WPP_RECORDER_SF_q
 */

void __fastcall ndisSelectiveSuspendInitialize(struct _NDIS_MINIPORT_BLOCK *a1)
{
  _NDIS_M_DRIVER_BLOCK *DriverHandle; // rax
  struct _NDIS_SELECTIVE_SUSPEND *Pool2; // rax
  struct _NDIS_SELECTIVE_SUSPEND *v4; // rdi
  _OWORD *v5; // rax

  if ( (a1->Flags & 0x80u) != 0
    || (DriverHandle = a1->DriverHandle, DriverHandle->IdleNotificationHandler)
    && DriverHandle->CancelIdleNotificationHandler )
  {
    Pool2 = (struct _NDIS_SELECTIVE_SUSPEND *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x650uLL, 'ssDN');
    a1->SelectiveSuspend = Pool2;
    v4 = Pool2;
    if ( Pool2 )
    {
      ndisNicAutoPowerSaverResetTelemetryData(a1);
      v5 = ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_NON_PAGED, 0x78uLL, 'ssDN');
      *((_QWORD *)v4 + 75) = v5;
      if ( v5 )
      {
        *v5 = xmmword_1C00E3DF0;
        v5[1] = xmmword_1C00E3E00;
        v5[2] = xmmword_1C00E3E10;
        v5[3] = xmmword_1C00E3E20;
        v5[4] = xmmword_1C00E3E30;
        v5[5] = xmmword_1C00E3E40;
        v5[6] = xmmword_1C00E3E50;
        *((_QWORD *)v5 + 14) = 0LL;
        *((_QWORD *)v4 + 68) = 0LL;
        *((_QWORD *)v4 + 69) = (char *)v4 + 544;
        *((_QWORD *)v4 + 70) = 0LL;
        *((_QWORD *)v4 + 71) = (char *)v4 + 560;
        *((_QWORD *)v4 + 74) = (char *)v4 + 584;
        *((_QWORD *)v4 + 73) = (char *)v4 + 584;
        ndisReadSSTimeoutKeywords(a1);
        if ( (a1->PMHardwareCapabilities.Flags & 2) == 0 && (a1->PMAdminConfig.Value & 0xC000) != 0 )
        {
          ndisReadNicAutoPowerSaverTimeoutKeywords(a1);
        }
        KeInitializeSpinLock((PKSPIN_LOCK)v4);
        NdisInitializeTimer((PNDIS_TIMER)((char *)v4 + 16), (PNDIS_TIMER_FUNCTION)ndisSSIdleTimerDpc, a1);
        *((_QWORD *)v4 + 37) = a1;
        *((_QWORD *)v4 + 38) = ndisSSIdleTimerWorkItem;
        *((_QWORD *)v4 + 47) = a1;
        *((_QWORD *)v4 + 48) = ndisIdleCancelWorkItem;
        *((_QWORD *)v4 + 57) = 0LL;
        *((_QWORD *)v4 + 59) = ndisSetPowerResumeCompleteWorkItem;
        *((_QWORD *)v4 + 60) = (char *)v4 + 456;
        KeInitializeEvent((PRKEVENT)((char *)v4 + 152), NotificationEvent, 1u);
        KeInitializeEvent((PRKEVENT)((char *)v4 + 200), NotificationEvent, 1u);
        KeInitializeEvent((PRKEVENT)((char *)v4 + 248), NotificationEvent, 1u);
        KeInitializeEvent((PRKEVENT)((char *)v4 + 176), NotificationEvent, 1u);
        KeInitializeEvent((PRKEVENT)((char *)v4 + 224), NotificationEvent, 1u);
        KeInitializeEvent((PRKEVENT)((char *)v4 + 272), NotificationEvent, 1u);
        *((_QWORD *)v4 + 76) = NdisNblTrackerRegisterComponent(4, (ULONG_PTR)a1, (ULONG_PTR)a1->pAdapterInstanceName);
        *((_QWORD *)v4 + 77) = NdisNblTrackerRegisterComponent(5, (ULONG_PTR)a1, (ULONG_PTR)a1->pAdapterInstanceName);
        *((_DWORD *)v4 + 126) |= 0x200u;
        *((_DWORD *)v4 + 127) |= 0x100u;
        *((_QWORD *)v4 + 82) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
      }
      else
      {
        if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_q(
            WPP_GLOBAL_Control->AutoLogContext,
            2u,
            0xFu,
            0xBu,
            (LPGUID)&WPP_64b9953f987037c4a892513bd407e9c6_Traceguids,
            a1);
        }
        ndisSelectiveSuspendFree(a1);
      }
    }
    else if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_q(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        0xFu,
        0xAu,
        (LPGUID)&WPP_64b9953f987037c4a892513bd407e9c6_Traceguids,
        a1);
    }
  }
}

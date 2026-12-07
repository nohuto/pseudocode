/*
 * XREFs of ?ndisMRestartMiniportInner@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_RESTART_ATTRIBUTES@@@Z
 * Callers:
 *     ?ndisMRestartMiniport@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAUNDIS_RESTART_INFORMATION@@@Z
 * Callees:
 *     ?NDIS_ACQUIRE_MINIPORT_SPIN_LOCK@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAE@Z
 *     ?ndisClearBusy@@YAXPEAU_NDIS_MINIPORT_BLOCK@@KW4_NDIS_SS_BUSY_REASON@@@Z
 *     ?ndisDereferenceMiniport@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_MP_REFTAG@@@Z
 *     ?ndisLogMiniportEvent@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_MINIPORT_EVENT@@@Z
 *     ?ndisLWM5RestartMinport@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_MINIPORT_RESTART_PARAMETERS@@@Z
 *     ?ndisMiniportFatalError@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_MINIPORT_EVENT@@@Z
 *     ?ndisMInvokeRestart@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_MINIPORT_RESTART_PARAMETERS@@@Z
 *     ?ndisReferenceMiniportByHandle@@YAEPEAU_NDIS_MINIPORT_BLOCK@@EW4_NDIS_MP_REFTAG@@@Z
 *     ?ndisSetBusySync@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_SS_BUSY_REASON@@K@Z
 *     ?ndisSetupLwfMiniportHandlers@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?NdisTraceLoggingRareMiniportPath@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4NdisTLMiniportEvent@@H@Z
 *     ?ndisUpdateOperationalStatus@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisWaitForKernelObject@@YAXPEAX@Z
 *     NdisMRestartComplete
 *     WPP_RECORDER_SF_q
 *     WPP_RECORDER_SF_qL
 *     WPP_RECORDER_SF_qZ
 */

__int64 __fastcall ndisMRestartMiniportInner(struct _NDIS_MINIPORT_BLOCK *a1, struct _NDIS_RESTART_ATTRIBUTES *a2)
{
  KIRQL v4; // dl
  __int64 v5; // rdx
  bool v6; // zf
  struct _NDIS_MINIPORT_RESTART_PARAMETERS *v7; // rdx
  bool v8; // cf
  NDIS_STATUS restarted; // eax
  unsigned int AsyncOpCompletionStatus; // edi
  char v12[8]; // [rsp+30h] [rbp-40h]
  struct _NDIS_MINIPORT_RESTART_PARAMETERS v13; // [rsp+40h] [rbp-30h] BYREF
  _KEVENT Event; // [rsp+58h] [rbp-18h] BYREF
  KIRQL NewIrql; // [rsp+A0h] [rbp+30h] BYREF

  memset(&v13, 0, sizeof(v13));
  memset(&Event, 0, sizeof(Event));
  NewIrql = 0;
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      1u,
      0xFu,
      (LPGUID)&WPP_3780f8d1fffe30c913701ae5a436082a_Traceguids,
      a1);
  }
  if ( ndisReferenceMiniportByHandle(a1, 0, 0x1Bu) )
  {
    NDIS_ACQUIRE_MINIPORT_SPIN_LOCK(a1, &NewIrql);
    if ( a1->State == NdisMiniportPaused )
    {
      ndisSetupLwfMiniportHandlers(a1);
      v4 = NewIrql;
      a1->MiniportThread = 0LL;
      a1->State = NdisMiniportRestarting;
      KeReleaseSpinLock(&a1->Lock, v4);
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_qZ(
          WPP_GLOBAL_Control->AutoLogContext,
          v5,
          9u,
          0x10u,
          (LPGUID)&WPP_3780f8d1fffe30c913701ae5a436082a_Traceguids,
          (char)a1,
          &a1->pAdapterInstanceName->Length);
      }
      *((_DWORD *)&v13.Header + 1) = 0;
      *(_QWORD *)&v13.Flags = 0LL;
      v6 = a1->SelectiveSuspend == 0LL;
      v13.Header = (_NDIS_OBJECT_HEADER)1573248;
      v13.RestartAttributes = a2;
      if ( !v6 )
      {
        ndisSetBusySync(a1, 0x23u, 0);
      }
      KeInitializeEvent(&Event, NotificationEvent, 0);
      v8 = a1->MajorNdisVersion < 6u;
      a1->AsyncOpCompletionEvent = &Event;
      if ( v8 )
      {
        restarted = ndisLWM5RestartMinport(a1, v7);
      }
      else
      {
        restarted = ndisMInvokeRestart(a1, &v13);
      }
      AsyncOpCompletionStatus = restarted;
      if ( restarted == 259 )
      {
        ndisWaitForKernelObject(&Event);
        AsyncOpCompletionStatus = a1->AsyncOpCompletionStatus;
      }
      else
      {
        NdisMRestartComplete(a1, restarted);
      }
      if ( a1->SelectiveSuspend )
      {
        ndisClearBusy(a1, 1, 35);
      }
      if ( AsyncOpCompletionStatus )
      {
        a1->State = NdisMiniportPaused;
        ndisMiniportFatalError(a1, 0x49u);
        NdisTraceLoggingRareMiniportPath((__int64)a1, 2LL, AsyncOpCompletionStatus);
      }
      else
      {
        a1->State = NdisMiniportRunning;
        ndisLogMiniportEvent(a1, 0x36u);
        ndisUpdateOperationalStatus(a1);
      }
    }
    else
    {
      a1->MiniportThread = 0LL;
      AsyncOpCompletionStatus = -1073741808;
      KeReleaseSpinLock(&a1->Lock, NewIrql);
    }
    ndisDereferenceMiniport(a1, 0x1Bu);
  }
  else
  {
    AsyncOpCompletionStatus = -1073676282;
  }
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    *(_DWORD *)v12 = AsyncOpCompletionStatus;
    WPP_RECORDER_SF_qL(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      1u,
      0x11u,
      (LPGUID)&WPP_3780f8d1fffe30c913701ae5a436082a_Traceguids,
      a1,
      *(_QWORD *)v12);
  }
  return AsyncOpCompletionStatus;
}

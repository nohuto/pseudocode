/*
 * XREFs of ?ndisMSetMiniportReadyForBinding@@YAXPEAU_NDIS_MINIPORT_BLOCK@@_NW4NDIS_DO_NOT_BIND_REASON@@W4CallRunMode@@@Z
 * Callers:
 *     ?ndisDevicePowerOn@@YAXPEAX@Z
 *     ?ndisIfDeregisterInterfaceEx@@YAXKW4CallRunMode@@@Z
 *     ?ndisIMInitializeDeviceInstanceInternal@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAX@Z
 *     ?ndisPmHaltMiniport@@_Y2PAGENPNP@@AXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisPnPPortActivation@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NET_PNP_EVENT_NOTIFICATION@@@Z
 *     ?ndisPnPPortDeactivation@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NET_PNP_EVENT_NOTIFICATION@@@Z
 *     ?ndisPnPRemoveDevice@@YAXPEAU_NDIS_MINIPORT_BLOCK@@E@Z
 *     ?ndisStartDeviceSynchronous@@YAJPEAU_NDIS_MINIPORT_BLOCK@@PEAU_IRP@@@Z
 *     NdisLWMStartNetworkInterface
 *     ndisMiniportDeviceReadyNotification
 *     NdisWdfMiniportStarted
 * Callees:
 *     ?ApplyBindChanges@BindEngine@Ndis@@QEAAXW4CallRunMode@@_N@Z
 *     ?EndPolicyUpdates@BindEngine@Ndis@@QEAAXXZ
 *     ?ndisInitialBindCompleted@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?SetBinding@BindState@Ndis@@QEAA_NW4BINDING_ENABLED_OR_DISABLED@@W4NDIS_DO_NOT_BIND_REASON@@@Z
 *     WPP_RECORDER_SF_LZq
 */

void __fastcall ndisMSetMiniportReadyForBinding(
        struct _NDIS_MINIPORT_BLOCK *a1,
        char a2,
        enum NDIS_DO_NOT_BIND_REASON a3,
        enum CallRunMode a4)
{
  Ndis::BindState *p_Miniport; // rcx
  struct _NDIS_MINIPORT_BLOCK *v9; // rdx
  __int64 v10; // r8
  _UNICODE_STRING *v11; // rcx
  unsigned __int16 v12; // r9

  KeEnterCriticalRegion();
  ExAcquirePushLockExclusiveEx((PULONG_PTR)&a1->BindEngine.m_lock, 0);
  p_Miniport = &a1->Bindings.Miniport;
  if ( a2 )
  {
    if ( !Ndis::BindState::SetBinding(p_Miniport, BindingEnabled, a3) || (unsigned __int8)byte_1C00F5443 < 4u )
    {
      goto LABEL_4;
    }
    v11 = a1 ? a1->pAdapterInstanceName : 0LL;
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
    {
      goto LABEL_4;
    }
    v12 = 250;
  }
  else
  {
    if ( !Ndis::BindState::SetBinding(p_Miniport, BindingDisabled, a3) || (unsigned __int8)byte_1C00F5443 < 4u )
    {
      goto LABEL_4;
    }
    v11 = a1 ? a1->pAdapterInstanceName : 0LL;
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
    {
      goto LABEL_4;
    }
    v12 = 251;
  }
  WPP_RECORDER_SF_LZq(
    WPP_GLOBAL_Control->AutoLogContext,
    (__int64)v9,
    v10,
    v12,
    (LPGUID)&WPP_f915f1d438c0363afc6d1acaf4431aa7_Traceguids,
    a3,
    v11,
    a1);
LABEL_4:
  Ndis::BindEngine::EndPolicyUpdates(&a1->BindEngine, v9);
  Ndis::BindEngine::ApplyBindChanges(&a1->BindEngine, a4, 0);
  if ( a2 )
  {
    if ( (a3 & 2) != 0 )
    {
      ndisInitialBindCompleted(a1);
    }
  }
}

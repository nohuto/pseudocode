/*
 * XREFs of ?UpdateBindings@BindEngine@Ndis@@AEAAXAEAVKLockThisExclusive@@@Z
 * Callers:
 *     ?DispatchPendingWork@BindEngine@Ndis@@AEAAXW4CallRunMode@@AEAVKLockThisExclusive@@@Z
 *     ?UpdateBindingsWorkItem@BindEngine@Ndis@@AEAAXXZ
 * Callees:
 *     ??0UpdateBindings@BindingMetrics@@QEAA@PEBU_NDIS_MINIPORT_BLOCK@@AEBU_GUID@@@Z
 *     ??1UpdateBindings@BindingMetrics@@QEAA@XZ
 *     ?Acquire@?$KNeutralLock@W4NDIS_MINIPORT_POLICY_OWNER@@@Rtl@@QEAAXW4NDIS_MINIPORT_POLICY_OWNER@@@Z
 *     ?AcquireExclusive@KLockHolder@@QEAAXXZ
 *     ?EndBindOperation@BindEngine@Ndis@@SAXXZ
 *     ?Iterate@BindEngine@Ndis@@AEAA_NAEBU_GUID@@@Z
 *     ?ndisAoAcClearStop@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_SS_STOP_REASON@@@Z
 *     ?ndisAoAcStop@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_SS_STOP_REASON@@W4CallRunMode@@@Z
 *     ?ndisCancelMediaDisconnectTimer@@YAEPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisSelectiveSuspendClearStop@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_SS_STOP_REASON@@@Z
 *     ?ndisSelectiveSuspendStop@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_SS_STOP_REASON@@@Z
 *     ?ndisSetMediaDisconnectTimer@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ReleaseExclusive@KLockHolder@@QEAAXXZ
 *     ?SetIterations@UpdateBindings@BindingMetrics@@QEAAX_K@Z
 *     ?TryAcquire@?$KNeutralLock@W4NDIS_MINIPORT_POLICY_OWNER@@@Rtl@@QEAA_NW4NDIS_MINIPORT_POLICY_OWNER@@@Z
 *     __security_check_cookie
 *     WPP_RECORDER_SF_q
 */

void __fastcall Ndis::BindEngine::UpdateBindings(Ndis::BindEngine *this, struct KLockThisExclusive *a2)
{
  __int64 v4; // r14
  _NDIS_MINIPORT_BLOCK *m_miniport; // rbx
  char v6; // bp
  _NDIS_MINIPORT_BLOCK *v7; // rbx
  LARGE_INTEGER v8[7]; // [rsp+30h] [rbp-78h] BYREF
  GUID ActivityId; // [rsp+68h] [rbp-40h] BYREF

  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED
    && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      5u,
      0x1Cu,
      0xBu,
      (LPGUID)&WPP_2e89932a50af35deab5418396cb84628_Traceguids,
      this->m_miniport);
  }
  ActivityId = 0LL;
  EtwActivityIdControl(3u, &ActivityId);
  BindingMetrics::UpdateBindings::UpdateBindings((BindingMetrics::UpdateBindings *)v8, this->m_miniport, &ActivityId);
  v4 = 0LL;
  do
  {
    KLockHolder::ReleaseExclusive(a2);
    _InterlockedIncrement((volatile signed __int32 *)&Ndis::BindEngine::s_NumBindOperationsInProgress);
    m_miniport = this->m_miniport;
    v6 = 0;
    ndisCancelMediaDisconnectTimer(this->m_miniport);
    if ( m_miniport->SelectiveSuspend )
    {
      ndisSelectiveSuspendStop(m_miniport, 8);
    }
    if ( !Rtl::KNeutralLock<enum NDIS_MINIPORT_POLICY_OWNER>::TryAcquire((__int64)&m_miniport->MiniportOwner, 2) )
    {
      v6 = 1;
      m_miniport->PmInterruptedByPnp = 1;
      if ( m_miniport->AoAc )
      {
        ndisAoAcStop(m_miniport, 8, RunAsynchronous);
      }
      if ( !m_miniport->DoNotBlockOnMiniportLock )
      {
        Rtl::KNeutralLock<enum NDIS_MINIPORT_POLICY_OWNER>::Acquire((__int64)&m_miniport->MiniportOwner, 2);
      }
    }
    do
    {
      ++v4;
    }
    while ( Ndis::BindEngine::Iterate(this, &ActivityId) );
    v7 = this->m_miniport;
    if ( this->m_miniport->MediaConnectState == MediaConnectStateDisconnected )
    {
      ndisSetMediaDisconnectTimer(this->m_miniport);
    }
    if ( v7->SelectiveSuspend )
    {
      ndisSelectiveSuspendClearStop(v7, 8);
    }
    if ( v6 )
    {
      v7->PmInterruptedByPnp = 0;
      if ( v7->AoAc )
      {
        ndisAoAcClearStop(v7, 8);
      }
    }
    Ndis::BindEngine::EndBindOperation();
    KLockHolder::AcquireExclusive(a2);
  }
  while ( this->m_isDirty );
  BindingMetrics::UpdateBindings::SetIterations((BindingMetrics::UpdateBindings *)v8, v4);
  this->m_bindThread = 0LL;
  KeSetEvent(&this->m_bindCompleteEvent.m_event, 0, 0);
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED
    && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      5u,
      0x1Cu,
      0xCu,
      (LPGUID)&WPP_2e89932a50af35deab5418396cb84628_Traceguids,
      this->m_miniport);
  }
  BindingMetrics::UpdateBindings::~UpdateBindings(v8);
}

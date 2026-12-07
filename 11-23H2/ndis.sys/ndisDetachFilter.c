/*
 * XREFs of ?ndisDetachFilter@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAUNDIS_BIND_FILTER_LINK@@@Z
 * Callers:
 *     ?Iterate@BindEngine@Ndis@@AEAA_NAEBU_GUID@@@Z
 * Callees:
 *     ?EndPolicyUpdates@BindEngine@Ndis@@QEAAXXZ
 *     ?GetBindContext@BindState@Ndis@@QEAAPEAXXZ
 *     ?ndisClearTransientBindFailuresAboveThisFilter@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAUNDIS_BIND_FILTER_LINK@@@Z
 *     ?ndisDetachFilterInner@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_FILTER_BLOCK@@@Z
 *     ?RemoveBindContext@BindState@Ndis@@QEAAXPEAX@Z
 *     WPP_RECORDER_SF__guid_Dq
 */

void __fastcall ndisDetachFilter(struct _NDIS_MINIPORT_BLOCK *a1, struct NDIS_BIND_FILTER_LINK *a2)
{
  struct _NDIS_FILTER_BLOCK *BindContext; // r12
  Ndis::BindState *v5; // rcx
  struct _NDIS_MINIPORT_BLOCK *v6; // rdx
  __int64 v7; // rdx
  __int64 v8; // r8
  __int64 v9; // r8
  struct _NDIS_MINIPORT_BLOCK *v10; // rdx
  int v11; // [rsp+20h] [rbp-48h]

  KeEnterCriticalRegion();
  ExAcquirePushLockExclusiveEx((PULONG_PTR)&a1->BindEngine.m_lock, 0);
  BindContext = (struct _NDIS_FILTER_BLOCK *)Ndis::BindState::GetBindContext(&a2->BindState);
  Ndis::BindState::RemoveBindContext(v5, BindContext);
  Ndis::BindEngine::EndPolicyUpdates(&a1->BindEngine, v6);
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF__guid_Dq(
      WPP_GLOBAL_Control->AutoLogContext,
      v7,
      v8,
      0x26u,
      v11,
      (__int64)&a2->BindDriver._p->_t.Guid);
  }
  ndisDetachFilterInner(a1, BindContext);
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF__guid_Dq(
      WPP_GLOBAL_Control->AutoLogContext,
      (__int64)&a2->BindDriver._p->_t.Guid,
      v9,
      0x27u,
      v11,
      (__int64)&a2->BindDriver._p->_t.Guid);
  }
  KeEnterCriticalRegion();
  ExAcquirePushLockExclusiveEx((PULONG_PTR)&a1->BindEngine.m_lock, 0);
  ndisClearTransientBindFailuresAboveThisFilter(a1, a2);
  Ndis::BindEngine::EndPolicyUpdates(&a1->BindEngine, v10);
}

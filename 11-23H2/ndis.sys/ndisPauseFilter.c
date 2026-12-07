/*
 * XREFs of ?ndisPauseFilter@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAUNDIS_BIND_FILTER_LINK@@@Z
 * Callers:
 *     ?Iterate@BindEngine@Ndis@@AEAA_NAEBU_GUID@@@Z
 * Callees:
 *     ?EndPolicyUpdates@BindEngine@Ndis@@QEAAXXZ
 *     ?GetBindContext@BindState@Ndis@@QEAAPEAXXZ
 *     ?ndisDereferencePackage@@YAXPEAU_PKG_REF@@@Z
 *     ?ndisFInvokeSetFilterModuleOptions@@YAHPEAU_NDIS_FILTER_BLOCK@@@Z
 *     ?ndisPauseFilterInner@@YAXPEAU_NDIS_FILTER_BLOCK@@K@Z
 *     ?ndisReferencePackage@@YAXPEAU_PKG_REF@@@Z
 *     WPP_RECORDER_SF__guid_Dq
 */

void __fastcall ndisPauseFilter(struct _NDIS_MINIPORT_BLOCK *a1, struct NDIS_BIND_FILTER_LINK *a2)
{
  __int64 v4; // rdx
  struct _NDIS_FILTER_BLOCK *BindContext; // rbp
  __int64 v6; // r8
  struct _NDIS_MINIPORT_BLOCK *v7; // rdx
  __int64 v8; // r8
  struct _NDIS_MINIPORT_BLOCK *v9; // rdx
  int v10; // [rsp+20h] [rbp-38h]

  BindContext = (struct _NDIS_FILTER_BLOCK *)Ndis::BindState::GetBindContext(&a2->BindState);
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF__guid_Dq(
      WPP_GLOBAL_Control->AutoLogContext,
      *(_QWORD *)(v4 + 80) + 24LL,
      v6,
      0xDu,
      v10,
      *(_QWORD *)(v4 + 80) + 24LL);
  }
  ndisReferencePackage((struct _PKG_REF *)&ndisPkgs);
  KeEnterCriticalRegion();
  ExAcquirePushLockExclusiveEx((PULONG_PTR)&a1->BindEngine.m_lock, 0);
  a2->BindState.NeedsPauseAction = 0;
  Ndis::BindEngine::EndPolicyUpdates(&a1->BindEngine, v7);
  ndisPauseFilterInner(BindContext);
  ndisDereferencePackage((PVOID *)&ndisPkgs);
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF__guid_Dq(
      WPP_GLOBAL_Control->AutoLogContext,
      (__int64)&a2->BindDriver._p->_t.Guid,
      v8,
      0xEu,
      v10,
      (__int64)&a2->BindDriver._p->_t.Guid);
  }
  KeEnterCriticalRegion();
  ExAcquirePushLockExclusiveEx((PULONG_PTR)&a1->BindEngine.m_lock, 0);
  a2->BindState.m_actualPauseState = DatapathPaused;
  Ndis::BindEngine::EndPolicyUpdates(&a1->BindEngine, v9);
  ndisFInvokeSetFilterModuleOptions(BindContext);
}

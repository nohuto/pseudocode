/*
 * XREFs of ?ndisMPauseMiniport@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 * Callers:
 *     ?Iterate@BindEngine@Ndis@@AEAA_NAEBU_GUID@@@Z
 * Callees:
 *     ?EndPolicyUpdates@BindEngine@Ndis@@QEAAXXZ
 *     ?ndisDereferencePackage@@YAXPEAU_PKG_REF@@@Z
 *     ?ndisMPauseMiniportInner@@YAXPEAU_NDIS_MINIPORT_BLOCK@@K@Z
 *     ?ndisReferencePackage@@YAXPEAU_PKG_REF@@@Z
 *     WPP_RECORDER_SF_q
 */

void __fastcall ndisMPauseMiniport(struct _NDIS_MINIPORT_BLOCK *a1)
{
  unsigned int m_pauseReasons; // ebx
  unsigned int v3; // edx
  struct _NDIS_MINIPORT_BLOCK *v4; // rdx

  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x1Cu,
      0xDu,
      (LPGUID)&WPP_3780f8d1fffe30c913701ae5a436082a_Traceguids,
      a1);
  }
  m_pauseReasons = a1->Bindings.Miniport.m_pauseReasons;
  ndisReferencePackage((struct _PKG_REF *)&ndisPkgs);
  v3 = 128;
  if ( (m_pauseReasons & 8) == 0 )
  {
    v3 = 1;
  }
  ndisMPauseMiniportInner(a1, v3);
  ndisDereferencePackage((PVOID *)&ndisPkgs);
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x1Cu,
      0xEu,
      (LPGUID)&WPP_3780f8d1fffe30c913701ae5a436082a_Traceguids,
      a1);
  }
  KeEnterCriticalRegion();
  ExAcquirePushLockExclusiveEx((PULONG_PTR)&a1->BindEngine.m_lock, 0);
  a1->Bindings.Miniport.m_actualPauseState = DatapathPaused;
  Ndis::BindEngine::EndPolicyUpdates(&a1->BindEngine, v4);
}

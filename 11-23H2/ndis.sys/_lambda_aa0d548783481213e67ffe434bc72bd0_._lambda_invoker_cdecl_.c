/*
 * XREFs of _lambda_aa0d548783481213e67ffe434bc72bd0_::_lambda_invoker_cdecl_
 * Callers:
 *     <none>
 * Callees:
 *     ?ApplyBindChanges@BindEngine@Ndis@@QEAAXW4CallRunMode@@_N@Z
 *     ?EndPolicyUpdates@BindEngine@Ndis@@QEAAXXZ
 */

void __fastcall lambda_aa0d548783481213e67ffe434bc72bd0_::_lambda_invoker_cdecl_(struct NDIS_BIND_LINK_BASE *a1)
{
  _NDIS_MINIPORT_BLOCK *Miniport; // rbx
  struct _NDIS_MINIPORT_BLOCK *v2; // rdx

  Miniport = a1->BindState.Miniport;
  KeEnterCriticalRegion();
  ExAcquirePushLockExclusiveEx((PULONG_PTR)&Miniport->BindEngine.m_lock, 0);
  Miniport->BindEngine.m_isDirty = 1;
  Ndis::BindEngine::EndPolicyUpdates(&Miniport->BindEngine, v2);
  Ndis::BindEngine::ApplyBindChanges(&Miniport->BindEngine, (enum CallRunMode)(unk_1C00F5568 != 0), 0);
}

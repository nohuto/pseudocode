/*
 * XREFs of ?Release@CPushLockCriticalSection@@QEAAXXZ
 * Callers:
 *     ?DiscardAllCompositionFrames@CCompositionFrameCollection@@UEAAXXZ
 *     ?PopulateFromInfo@CAdapterCollection@@QEAAJPEAUCSM_TOKEN_ADAPTER_INFO@@PEAPEAXI@Z
 *     ?ReferenceAdapter@CAdapterCollection@@QEAAJU_LUID@@PEAPEAVCAdapter@@@Z
 *     ?ResetAdapterCollection@CTokenManager@@MEAAXXZ
 *     ?UpdateCollection@CAdapterCollection@@QEAA_NPEAUCSM_TOKEN_ADAPTER_INFO@@PEAPEAXI@Z
 * Callees:
 *     <none>
 */

void __fastcall CPushLockCriticalSection::Release(CPushLockCriticalSection *this)
{
  if ( *((_BYTE *)this + 8) )
  {
    ExReleasePushLockExclusiveEx((PULONG_PTR)this, 0);
  }
  else
  {
    ExReleasePushLockSharedEx((PULONG_PTR)this, 0);
  }
}

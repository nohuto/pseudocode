/*
 * XREFs of ??0DXGPROCESSMUTEX@@QEAA@PEAVDXGPROCESS@@@Z
 * Callers:
 *     ?DxgkpSendTestVmBusCommand@@YAJPEAVDXGADAPTER@@PEAU_D3DKMT_DRT_VMBUS_COMMAND@@@Z
 *     DxgkCacheHybridQueryValue
 *     DxgkGetCachedHybridQueryValue
 *     DxgkGetPresentHistoryInternal
 *     NtDxgkRegisterVailProcess
 *     NtDxgkVailPromoteCompositionSurface
 * Callees:
 *     ??0DXGAUTOMUTEX@@QEAA@QEAVDXGFASTMUTEX@@E@Z
 */

DXGPROCESSMUTEX *__fastcall DXGPROCESSMUTEX::DXGPROCESSMUTEX(DXGPROCESSMUTEX *this, struct DXGPROCESS *a2)
{
  DXGAUTOMUTEX::DXGAUTOMUTEX(this, (struct DXGPROCESS *)((char *)a2 + 104), 0);
  return this;
}

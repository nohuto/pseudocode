/*
 * XREFs of ??_GCDisplayNode@@QEAAPEAXI@Z
 * Callers:
 *     ??1?$CAutoPtr@VCDisplayNode@@@ATL@@QEAA@XZ
 *     ?GetDisplayNode@@YAJAEAV?$CAtlList@PEAVCDisplayNode@@V?$CElementTraits@PEAVCDisplayNode@@@ATL@@@ATL@@PEAVCProcessNode@@PEAPEAVCDisplayNode@@@Z
 *     ?PublishDeviceGraphWnfState@@YAXXZ
 * Callees:
 *     ??3@YAXPEAX_K@Z
 *     ?RemoveAll@?$CAtlList@PEAVCDisplayNode@@V?$CElementTraits@PEAVCDisplayNode@@@ATL@@@ATL@@QEAAXXZ
 */

CDisplayNode *__fastcall CDisplayNode::`scalar deleting destructor'(CDisplayNode *this)
{
  ATL::CAtlList<CDisplayNode *,ATL::CElementTraits<CDisplayNode *>>::RemoveAll((__int64 *)this + 7);
  ATL::CAtlList<CDisplayNode *,ATL::CElementTraits<CDisplayNode *>>::RemoveAll((__int64 *)this + 1);
  operator delete(this);
  return this;
}

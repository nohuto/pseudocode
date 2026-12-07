/*
 * XREFs of ??_GCDisplayNode@@QEAAPEAXI@Z
 * Callers:
 *     ??1?$CAutoPtr@VCDisplayNode@@@ATL@@QEAA@XZ
 *     ?GetDisplayNode@@YAJAEAV?$CAtlList@PEAVCDisplayNode@@V?$CElementTraits@PEAVCDisplayNode@@@ATL@@@ATL@@PEAVCProcessNode@@PEAPEAVCDisplayNode@@@Z
 *     ?PublishDeviceGraphWnfState@@YAXXZ
 * Callees:
 *     ??1CDisplayNode@@QEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CDisplayNode *__fastcall CDisplayNode::`scalar deleting destructor'(CDisplayNode *this)
{
  CDisplayNode::~CDisplayNode(this);
  operator delete(this);
  return this;
}

/*
 * XREFs of ??_GCMergedFldrItem@@QEAAPEAXI@Z
 * Callers:
 *     ?_AcquireObjects@CMergedFolder@@AEAAHXZ
 *     ?_DestroyObjectsProc@CMergedFolder@@CAHPEAX0@Z
 *     ?_Merge@CMergedFolder@@CAPEBXIPEBX0_J@Z
 * Callees:
 *     ??1CMergedFldrItem@@QEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CMergedFldrItem *__fastcall CMergedFldrItem::`scalar deleting destructor'(CMergedFldrItem *this)
{
  CMergedFldrItem::~CMergedFldrItem(this);
  operator delete(this);
  return this;
}

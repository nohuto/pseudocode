/*
 * XREFs of ??1DragDropOperationInfo@DragViewTracker@@QEAA@XZ @ 0x1802149C8
 * Callers:
 *     _DragViewTracker::BeginOperation_::_1_::dtor$0 @ 0x180215337 (_DragViewTracker--BeginOperation_--_1_--dtor$0.c)
 *     _DragViewTracker::CreateOperation_::_1_::dtor$0 @ 0x18021549B (_DragViewTracker--CreateOperation_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall DragViewTracker::DragDropOperationInfo::~DragDropOperationInfo(
        DragViewTracker::DragDropOperationInfo *this)
{
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 2);
}

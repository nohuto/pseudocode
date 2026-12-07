/*
 * XREFs of ??1DragAndDropArgs@@QEAA@XZ
 * Callers:
 *     _ElementDragData::DragOver_::_1_::dtor$0
 *     _ElementDragData::PointerUp_::_1_::dtor$1
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 */

void __fastcall DragAndDropArgs::~DragAndDropArgs(DragAndDropArgs *this)
{
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)this + 1);
}

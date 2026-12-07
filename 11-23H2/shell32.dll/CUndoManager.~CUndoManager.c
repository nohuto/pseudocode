/*
 * XREFs of ??1CUndoManager@@AEAA@XZ
 * Callers:
 *     ?Release@CUndoManager@@UEAAKXZ
 * Callees:
 *     ??1CCommonParentUndoUnit@@QEAA@XZ
 */

void __fastcall CUndoManager::~CUndoManager(CUndoManager *this)
{
  *(_QWORD *)this = &CUndoManager::`vftable'{for `IThreadUndoManager'};
  *((_QWORD *)this + 1) = &CUndoManager::`vftable'{for `IClassFactory'};
  CCommonParentUndoUnit::~CCommonParentUndoUnit((CUndoManager *)((char *)this + 88));
  CCommonParentUndoUnit::~CCommonParentUndoUnit((CUndoManager *)((char *)this + 16));
}

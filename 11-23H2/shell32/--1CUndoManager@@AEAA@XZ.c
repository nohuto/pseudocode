/*
 * XREFs of ??1CUndoManager@@AEAA@XZ @ 0x180035860
 * Callers:
 *     ?Release@CUndoManager@@UEAAKXZ @ 0x180035A00 (-Release@CUndoManager@@UEAAKXZ.c)
 * Callees:
 *     ??1CCommonParentUndoUnit@@QEAA@XZ @ 0x18003589C (--1CCommonParentUndoUnit@@QEAA@XZ.c)
 */

void __fastcall CUndoManager::~CUndoManager(CUndoManager *this)
{
  *(_QWORD *)this = &CUndoManager::`vftable'{for `IThreadUndoManager'};
  *((_QWORD *)this + 1) = &CUndoManager::`vftable'{for `IClassFactory'};
  CCommonParentUndoUnit::~CCommonParentUndoUnit((CUndoManager *)((char *)this + 88));
  CCommonParentUndoUnit::~CCommonParentUndoUnit((CUndoManager *)((char *)this + 16));
}

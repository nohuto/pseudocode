/*
 * XREFs of ??1CUndoManager@@AEAA@XZ @ 0x180039490
 * Callers:
 *     ?Release@CUndoManager@@UEAAKXZ @ 0x180039630 (-Release@CUndoManager@@UEAAKXZ.c)
 * Callees:
 *     ??1CCommonParentUndoUnit@@QEAA@XZ @ 0x1800394CC (--1CCommonParentUndoUnit@@QEAA@XZ.c)
 */

void __fastcall CUndoManager::~CUndoManager(CUndoManager *this)
{
  *(_QWORD *)this = &CUndoManager::`vftable'{for `IThreadUndoManager'};
  *((_QWORD *)this + 1) = &CUndoManager::`vftable'{for `IClassFactory'};
  CCommonParentUndoUnit::~CCommonParentUndoUnit((CUndoManager *)((char *)this + 88));
  CCommonParentUndoUnit::~CCommonParentUndoUnit((CUndoManager *)((char *)this + 16));
}

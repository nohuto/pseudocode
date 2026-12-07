/*
 * XREFs of ??0CUndoManager@@QEAA@PEAUIThreadUndoManager@@@Z
 * Callers:
 *     CDesktopUndoManager_CreateInstance
 *     SHCreateThreadUndoManager
 * Callees:
 *     ??0CCommonParentUndoUnit@@QEAA@XZ
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=2
CUndoManager *__fastcall CUndoManager::CUndoManager(CUndoManager *this, struct IThreadUndoManager *a2)
{
  __int64 v3; // rdx

  *(_QWORD *)this = &CUndoManager::`vftable'{for `IThreadUndoManager'};
  *((_QWORD *)this + 1) = &CUndoManager::`vftable'{for `IClassFactory'};
  CCommonParentUndoUnit::CCommonParentUndoUnit((CUndoManager *)((char *)this + 16));
  CCommonParentUndoUnit::CCommonParentUndoUnit((CUndoManager *)((char *)this + 88));
  *((_DWORD *)this + 40) = 1;
  *((_DWORD *)this + 41) = 1;
  *((_DWORD *)this + 44) = 0;
  *((_QWORD *)this + 21) = v3;
  if ( v3 )
  {
    TlsSetValue(g_tlsUndoManager, this);
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 21) + 8LL))(*((_QWORD *)this + 21));
  }
  return this;
}

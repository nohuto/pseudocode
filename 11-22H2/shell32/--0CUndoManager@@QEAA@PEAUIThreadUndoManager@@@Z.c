/*
 * XREFs of ??0CUndoManager@@QEAA@PEAUIThreadUndoManager@@@Z @ 0x180039534
 * Callers:
 *     CDesktopUndoManager_CreateInstance @ 0x180035440 (CDesktopUndoManager_CreateInstance.c)
 *     SHCreateThreadUndoManager @ 0x1800393E0 (SHCreateThreadUndoManager.c)
 * Callees:
 *     ??0CCommonParentUndoUnit@@QEAA@XZ @ 0x1800395D4 (--0CCommonParentUndoUnit@@QEAA@XZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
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

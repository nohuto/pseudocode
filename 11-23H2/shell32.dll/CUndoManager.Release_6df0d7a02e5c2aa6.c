/*
 * XREFs of ?Release@CUndoManager@@UEAAKXZ
 * Callers:
 *     ?Release@CUndoManager@@W7EAAKXZ
 *     CDesktopUndoManager_CreateInstance
 *     SHCreateThreadUndoManager
 * Callees:
 *     ??1CUndoManager@@AEAA@XZ
 *     ??3@YAXPEAX_K@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CUndoManager::Release(CUndoManager *this)
{
  unsigned __int32 v2; // edi
  __int64 v4; // rcx

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 41);
  if ( !v2 )
  {
    if ( *((_QWORD *)this + 21) && g_tlsUndoManager != -1 )
    {
      TlsSetValue(g_tlsUndoManager, 0LL);
    }
    v4 = *((_QWORD *)this + 21);
    *((_QWORD *)this + 21) = 0LL;
    if ( v4 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
    }
    CUndoManager::~CUndoManager(this);
    operator delete(this);
  }
  return v2;
}

/*
 * XREFs of ?Release@CUndoManager@@UEAAKXZ @ 0x180021FF0
 * Callers:
 *     CDesktopUndoManager_CreateInstance @ 0x1800219C0 (CDesktopUndoManager_CreateInstance.c)
 *     SHCreateThreadUndoManager @ 0x180021EF0 (SHCreateThreadUndoManager.c)
 *     ?Release@CUndoManager@@W7EAAKXZ @ 0x18013C260 (-Release@CUndoManager@@W7EAAKXZ.c)
 * Callees:
 *     ??1CUndoManager@@AEAA@XZ @ 0x180022088 (--1CUndoManager@@AEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CUndoManager::Release(CUndoManager *this)
{
  unsigned __int32 v2; // edi
  __int64 v4; // rcx

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 41);
  if ( !v2 )
  {
    if ( *((_QWORD *)this + 21) && g_tlsUndoManager != -1 )
      TlsSetValue(g_tlsUndoManager, 0LL);
    v4 = *((_QWORD *)this + 21);
    *((_QWORD *)this + 21) = 0LL;
    if ( v4 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
    CUndoManager::~CUndoManager(this);
    operator delete(this, 0xC8uLL);
  }
  return v2;
}

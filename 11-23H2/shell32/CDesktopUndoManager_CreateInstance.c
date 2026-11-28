/*
 * XREFs of CDesktopUndoManager_CreateInstance @ 0x180031810
 * Callers:
 *     <none>
 * Callees:
 *     ?DelayAllocateTLS@@YAJPEAKPEBG@Z @ 0x18003294C (-DelayAllocateTLS@@YAJPEAKPEBG@Z.c)
 *     ??0CUndoManager@@QEAA@PEAUIThreadUndoManager@@@Z @ 0x180035904 (--0CUndoManager@@QEAA@PEAUIThreadUndoManager@@@Z.c)
 *     ?Release@CUndoManager@@UEAAKXZ @ 0x180035A00 (-Release@CUndoManager@@UEAAKXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x18007BDD0 (--2@YAPEAX_K@Z.c)
 */

__int64 __fastcall CDesktopUndoManager_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  HRESULT TLS; // ebx
  CUndoManager *v6; // rax
  CUndoManager *v7; // rax
  CUndoManager *v8; // rdi

  *a3 = 0LL;
  TLS = DelayAllocateTLS(&g_tlsUndoManager, L"UndoManager");
  if ( TLS >= 0 )
  {
    TLS = -2147024882;
    v6 = (CUndoManager *)operator new(0xC8uLL);
    if ( v6 )
    {
      v7 = CUndoManager::CUndoManager(v6, 0LL);
      v8 = v7;
      if ( v7 )
      {
        TLS = QISearch(v7, &`CUndoManager::QueryInterface'::`2'::qit, a2, a3);
        CUndoManager::Release(v8);
      }
    }
  }
  return (unsigned int)TLS;
}

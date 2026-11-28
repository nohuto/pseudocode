/*
 * XREFs of SHCreateThreadUndoManager @ 0x1800357B0
 * Callers:
 *     SHGetThreadUndoManager @ 0x1800324A0 (SHGetThreadUndoManager.c)
 * Callees:
 *     ??0CUndoManager@@QEAA@PEAUIThreadUndoManager@@@Z @ 0x180035904 (--0CUndoManager@@QEAA@PEAUIThreadUndoManager@@@Z.c)
 *     ?Release@CUndoManager@@UEAAKXZ @ 0x180035A00 (-Release@CUndoManager@@UEAAKXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x18007BDD0 (--2@YAPEAX_K@Z.c)
 */

__int64 __fastcall SHCreateThreadUndoManager(void **ppv, struct IThreadUndoManager *a2)
{
  CUndoManager *v4; // rax
  CUndoManager *v5; // rax
  CUndoManager *v6; // rsi
  unsigned int v7; // ebx

  v4 = (CUndoManager *)operator new(0xC8uLL);
  if ( v4 && (v5 = CUndoManager::CUndoManager(v4, a2), (v6 = v5) != 0LL) )
  {
    v7 = QISearch(v5, &`CUndoManager::QueryInterface'::`2'::qit, &GUID_d001f200_ef97_11ce_9bc9_00aa00608e01, ppv);
    CUndoManager::Release(v6);
  }
  else
  {
    *ppv = 0LL;
    return (unsigned int)-2147024882;
  }
  return v7;
}

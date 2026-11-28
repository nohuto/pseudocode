/*
 * XREFs of CUndoCommand_CreateInstance @ 0x18005BE10
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CUndoRedoCommand@@UEAAKXZ @ 0x18005BFA0 (-Release@CUndoRedoCommand@@UEAAKXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x180082A00 (--2@YAPEAX_K@Z.c)
 */

__int64 __fastcall CUndoCommand_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  CUndoRedoCommand *v6; // rax
  CUndoRedoCommand *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = (CUndoRedoCommand *)operator new(0x28uLL);
  v7 = v6;
  if ( v6 )
  {
    *((_QWORD *)v6 + 3) = 0LL;
    *(_QWORD *)v6 = &CUndoRedoCommand::`vftable'{for `IExplorerCommand'};
    *((_QWORD *)v6 + 1) = &CUndoRedoCommand::`vftable'{for `IUndoTestHook'};
    *((_QWORD *)v6 + 2) = &CUndoRedoCommand::`vftable'{for `CObjectWithSite'};
    *((_DWORD *)v6 + 8) = 1;
    *((_DWORD *)v6 + 9) = 1;
    v5 = QISearch(v6, &`CUndoRedoCommand::QueryInterface'::`2'::s_rgQitab, a2, a3);
    CUndoRedoCommand::Release(v7);
  }
  return v5;
}

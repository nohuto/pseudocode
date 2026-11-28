/*
 * XREFs of ?CTopViewCommand_Create@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x180326C2C
 * Callers:
 *     ?_AppendRightSideCommands@CCommandFolder@@AEAAJPEAUIUnknown@@@Z @ 0x1804473A8 (-_AppendRightSideCommands@CCommandFolder@@AEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18009BFD0 (--2@YAPEAX_K@Z.c)
 *     ?Release@CTopViewCommand@@UEAAKXZ @ 0x180327C00 (-Release@CTopViewCommand@@UEAAKXZ.c)
 */

__int64 __fastcall CTopViewCommand_Create(const struct _GUID *a1, void **a2)
{
  CTopViewCommand *v3; // rax
  CTopViewCommand *v4; // rbx
  unsigned int v5; // edi

  *a2 = 0LL;
  v3 = (CTopViewCommand *)operator new(0x50uLL);
  v4 = v3;
  if ( v3 )
  {
    *((_QWORD *)v3 + 1) = 0LL;
    *((_QWORD *)v3 + 8) = 0LL;
    *(_QWORD *)v3 = &CTopViewCommand::`vftable'{for `CObjectWithSite'};
    *((_QWORD *)v3 + 2) = &CTopViewCommand::`vftable'{for `IExplorerCommand'};
    *((_DWORD *)v3 + 6) = 1;
    v5 = QISearch(v3, &`CNewItemCommand::QueryInterface'::`2'::qit, &GUID_a08ce4d0_fa25_44ab_b57c_c7b1c323e0b9, a2);
    CTopViewCommand::Release(v4);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v5;
}

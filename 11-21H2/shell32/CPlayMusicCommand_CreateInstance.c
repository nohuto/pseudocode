/*
 * XREFs of CPlayMusicCommand_CreateInstance @ 0x1802BD9A0
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18009BFD0 (--2@YAPEAX_K@Z.c)
 *     ?Release@CPlayMusicCommand@@UEAAKXZ @ 0x1802B6DD0 (-Release@CPlayMusicCommand@@UEAAKXZ.c)
 */

__int64 __fastcall CPlayMusicCommand_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  CPlayMusicCommand *v6; // rax
  CPlayMusicCommand *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = (CPlayMusicCommand *)operator new(0x40uLL);
  v7 = v6;
  if ( v6 )
  {
    *((_QWORD *)v6 + 1) = 0LL;
    *((_DWORD *)v6 + 13) = 0;
    *((_DWORD *)v6 + 15) = 0;
    *(_QWORD *)v6 = &CPlayMusicCommand::`vftable'{for `CObjectWithSite'};
    *((_DWORD *)v6 + 12) = 1;
    *((_QWORD *)v6 + 2) = &CPlayMusicCommand::`vftable'{for `IInitializeCommand'};
    *((_DWORD *)v6 + 14) = 196611;
    *((_QWORD *)v6 + 3) = &CPlayMusicCommand::`vftable'{for `IUICommand2'};
    *((_QWORD *)v6 + 4) = &CPlayMusicCommand::`vftable'{for `IExplorerCommand'};
    *((_QWORD *)v6 + 5) = &CPlayMusicCommand::`vftable'{for `IRegDataDrivenCommand'};
    v5 = QISearch(v6, &`CPlayMusicCommand::QueryInterface'::`2'::qit, a2, a3);
    CPlayMusicCommand::Release(v7);
  }
  return v5;
}

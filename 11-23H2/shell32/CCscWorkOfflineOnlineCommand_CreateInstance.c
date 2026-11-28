/*
 * XREFs of CCscWorkOfflineOnlineCommand_CreateInstance @ 0x1803150E0
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18007BDD0 (--2@YAPEAX_K@Z.c)
 *     ?Release@CUICommandObject@@UEAAKXZ @ 0x18030ECD0 (-Release@CUICommandObject@@UEAAKXZ.c)
 */

__int64 __fastcall CCscWorkOfflineOnlineCommand_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  CUICommandObject *v6; // rax
  CUICommandObject *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = (CUICommandObject *)operator new(0x50uLL);
  v7 = v6;
  if ( v6 )
  {
    *((_QWORD *)v6 + 1) = 0LL;
    *((_DWORD *)v6 + 9) = 0;
    *((_DWORD *)v6 + 10) = 0;
    *((_DWORD *)v6 + 11) = 0;
    *((_DWORD *)v6 + 12) = 0;
    *((_DWORD *)v6 + 16) = -1;
    *((_DWORD *)v6 + 17) = 0;
    *((_DWORD *)v6 + 18) = 0;
    *((_DWORD *)v6 + 8) = 1;
    *((_DWORD *)v6 + 13) = 1;
    *(_QWORD *)v6 = &CCscUiCmdObj_WorkOfflineOnline::`vftable'{for `CObjectWithSite'};
    *((_QWORD *)v6 + 2) = &CCscUiCmdObj_WorkOfflineOnline::`vftable'{for `IUICommand2'};
    *((_QWORD *)v6 + 3) = &CCscUiCmdObj_WorkOfflineOnline::`vftable'{for `IExplorerCommand'};
    *((_QWORD *)v6 + 7) = &CCscUiCmdObj_WorkOfflineOnline::`vftable';
    v5 = QISearch(v6, &`CCscUiCmdObj_WorkOfflineOnline::QueryInterface'::`2'::qit, a2, a3);
    CUICommandObject::Release(v7);
  }
  return v5;
}

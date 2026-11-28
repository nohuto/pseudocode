/*
 * XREFs of CDefFolderMenu_CreateInstance @ 0x18027AEB0
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18009BFD0 (--2@YAPEAX_K@Z.c)
 *     ?Release@CDefFolderMenu@@UEAAKXZ @ 0x18009D140 (-Release@CDefFolderMenu@@UEAAKXZ.c)
 *     ??0CDefFolderMenu@@QEAA@XZ @ 0x18009E394 (--0CDefFolderMenu@@QEAA@XZ.c)
 */

__int64 __fastcall CDefFolderMenu_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // ebx
  CDefFolderMenu *v6; // rax
  CDefFolderMenu *v7; // rax
  CDefFolderMenu *v8; // rdi

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = (CDefFolderMenu *)operator new(0x578uLL);
  if ( v6 )
  {
    v7 = CDefFolderMenu::CDefFolderMenu(v6);
    v8 = v7;
    if ( v7 )
    {
      v5 = QISearch(v7, &`CDefFolderMenu::QueryInterface'::`2'::qit, a2, a3);
      CDefFolderMenu::Release(v8);
    }
  }
  return v5;
}

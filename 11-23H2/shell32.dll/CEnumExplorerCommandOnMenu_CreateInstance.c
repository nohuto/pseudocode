/*
 * XREFs of CEnumExplorerCommandOnMenu_CreateInstance
 * Callers:
 *     <none>
 * Callees:
 *     ??0CFolderMenu@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ?Release@CFolderMenu@@UEAAKXZ
 */

__int64 __fastcall CEnumExplorerCommandOnMenu_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // ebx
  CFolderMenu *v6; // rax
  CFolderMenu *v7; // rax
  CFolderMenu *v8; // rdi

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = (CFolderMenu *)operator new(0xA0uLL);
  if ( v6 )
  {
    v7 = CFolderMenu::CFolderMenu(v6);
    v8 = v7;
    if ( v7 )
    {
      v5 = QISearch(v7, &stru_1806E2000, a2, a3);
      CFolderMenu::Release(v8);
    }
  }
  return v5;
}

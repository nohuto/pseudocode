/*
 * XREFs of CEnumExplorerCommandOnMenu_CreateInstance @ 0x18043CD00
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18009BFD0 (--2@YAPEAX_K@Z.c)
 *     ??0CFolderMenu@@QEAA@XZ @ 0x18043A620 (--0CFolderMenu@@QEAA@XZ.c)
 *     ?Release@CFolderMenu@@UEAAKXZ @ 0x18043B200 (-Release@CFolderMenu@@UEAAKXZ.c)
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
      v5 = QISearch(v7, &stru_18062FA30, a2, a3);
      CFolderMenu::Release(v8);
    }
  }
  return v5;
}

/*
 * XREFs of CCommandFolder_CreateInstance @ 0x1801CB030
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180082A00 (--2@YAPEAX_K@Z.c)
 *     ?Release@CCommandFolder@@UEAAKXZ @ 0x1801CAD40 (-Release@CCommandFolder@@UEAAKXZ.c)
 *     ??0CCommandFolder@@QEAA@XZ @ 0x1804CDDA4 (--0CCommandFolder@@QEAA@XZ.c)
 */

__int64 __fastcall CCommandFolder_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // ebx
  CCommandFolder *v6; // rax
  CCommandFolder *v7; // rax
  CCommandFolder *v8; // rdi

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = (CCommandFolder *)operator new(0x68uLL);
  if ( v6 )
  {
    v7 = CCommandFolder::CCommandFolder(v6);
    v8 = v7;
    if ( v7 )
    {
      v5 = QISearch(v7, &stru_1806E1FE0, a2, a3);
      CCommandFolder::Release(v8);
    }
  }
  return v5;
}

/*
 * XREFs of CACLIShellFolder_CreateInstance @ 0x1803BF9B0
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18009BFD0 (--2@YAPEAX_K@Z.c)
 *     ??0CACLIShellFolder@@QEAA@XZ @ 0x1803BED2C (--0CACLIShellFolder@@QEAA@XZ.c)
 *     ?Release@CACLIShellFolder@@UEAAKXZ @ 0x1803BF290 (-Release@CACLIShellFolder@@UEAAKXZ.c)
 */

__int64 __fastcall CACLIShellFolder_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  CACLIShellFolder *v5; // rax
  CACLIShellFolder *v6; // rax
  CACLIShellFolder *v7; // rdi
  unsigned int v8; // ebx

  *a3 = 0LL;
  v5 = (CACLIShellFolder *)operator new(0x290uLL);
  if ( v5 && (v6 = CACLIShellFolder::CACLIShellFolder(v5), (v7 = v6) != 0LL) )
  {
    v8 = QISearch(v6, &stru_18062F1E0, a2, a3);
    CACLIShellFolder::Release(v7);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v8;
}

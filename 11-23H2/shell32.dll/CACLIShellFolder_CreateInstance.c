/*
 * XREFs of CACLIShellFolder_CreateInstance
 * Callers:
 *     <none>
 * Callees:
 *     ??0CACLIShellFolder@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ?Release@CACLIShellFolder@@UEAAKXZ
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
    v8 = QISearch(v6, &stru_1806E1680, a2, a3);
    CACLIShellFolder::Release(v7);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v8;
}

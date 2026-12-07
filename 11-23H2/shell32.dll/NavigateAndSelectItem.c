/*
 * XREFs of ?NavigateAndSelectItem@@YAJPEAUIUnknown@@PEAUIShellItem@@@Z
 * Callers:
 *     ?_OpenFileLocation@COpenFileLocationMenu@@AEAAJH@Z
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     ?DoNavigateAndSelect@CNavigateAndSelectAsync@@QEAAJPEAUIUnknown@@PEAUIShellItem@@@Z
 *     ?Release@CNavigateAndSelectAsync@@QEAAKXZ
 */

__int64 __fastcall NavigateAndSelectItem(IUnknown *punk, struct IUnknown *a2)
{
  CNavigateAndSelectAsync *v4; // rax
  CNavigateAndSelectAsync *v5; // rbx
  unsigned int v6; // edi

  v4 = (CNavigateAndSelectAsync *)operator new(0xCuLL);
  v5 = v4;
  if ( v4 )
  {
    *((_DWORD *)v4 + 1) = 0;
    *((_DWORD *)v4 + 2) = 0;
    *(_DWORD *)v4 = 1;
    v6 = CNavigateAndSelectAsync::DoNavigateAndSelect(v4, punk, a2);
    CNavigateAndSelectAsync::Release(v5);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v6;
}

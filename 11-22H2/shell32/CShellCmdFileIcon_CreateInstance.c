/*
 * XREFs of CShellCmdFileIcon_CreateInstance @ 0x18044FE20
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180082A00 (--2@YAPEAX_K@Z.c)
 *     ?Release@CShellCmdFileIcon@@UEAAKXZ @ 0x18044FA10 (-Release@CShellCmdFileIcon@@UEAAKXZ.c)
 */

__int64 __fastcall CShellCmdFileIcon_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  CShellCmdFileIcon *v6; // rax
  CShellCmdFileIcon *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = (CShellCmdFileIcon *)operator new(0x228uLL);
  v7 = v6;
  if ( v6 )
  {
    *((_DWORD *)v6 + 6) = 1;
    *(_QWORD *)v6 = &CShellCmdFileIcon::`vftable'{for `IExtractIconA'};
    *((_QWORD *)v6 + 1) = &CShellCmdFileIcon::`vftable'{for `IExtractIconW'};
    *((_QWORD *)v6 + 2) = &CShellCmdFileIcon::`vftable'{for `IPersistFile'};
    v5 = QISearch(v6, &stru_1806E1690, a2, a3);
    CShellCmdFileIcon::Release(v7);
  }
  return v5;
}

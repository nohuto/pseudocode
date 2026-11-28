/*
 * XREFs of CExeDropTarget_CreateInstance @ 0x1803CECE0
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18009BFD0 (--2@YAPEAX_K@Z.c)
 *     ?Release@CExeDropTarget@@UEAAKXZ @ 0x1803CE510 (-Release@CExeDropTarget@@UEAAKXZ.c)
 */

__int64 __fastcall CExeDropTarget_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  CExeDropTarget *v6; // rax
  CExeDropTarget *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = (CExeDropTarget *)operator new(0x240uLL);
  v7 = v6;
  if ( v6 )
  {
    *((_QWORD *)v6 + 3) = 0LL;
    *((_QWORD *)v6 + 71) = 0LL;
    *(_QWORD *)v6 = &CExeDropTarget::`vftable'{for `IDropTarget'};
    *((_DWORD *)v6 + 8) = 1;
    *((_QWORD *)v6 + 1) = &CExeDropTarget::`vftable'{for `IPersistFile'};
    *((_QWORD *)v6 + 2) = &CExeDropTarget::`vftable'{for `CObjectWithSite'};
    v5 = QISearch(v6, &stru_18062F2B0, a2, a3);
    CExeDropTarget::Release(v7);
  }
  return v5;
}

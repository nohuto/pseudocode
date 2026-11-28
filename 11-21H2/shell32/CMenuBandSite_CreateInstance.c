/*
 * XREFs of CMenuBandSite_CreateInstance @ 0x1805BABA0
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18009BFD0 (--2@YAPEAX_K@Z.c)
 *     ?Release@CMenuSite@@UEAAKXZ @ 0x1805BA5C0 (-Release@CMenuSite@@UEAAKXZ.c)
 */

__int64 __fastcall CMenuBandSite_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  CMenuSite *v6; // rax
  CMenuSite *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = (CMenuSite *)operator new(0x78uLL);
  v7 = v6;
  if ( v6 )
  {
    *((_QWORD *)v6 + 8) = 0LL;
    *((_DWORD *)v6 + 28) = 1;
    *(_QWORD *)v6 = &CMenuSite::`vftable'{for `IBandSite'};
    *((_QWORD *)v6 + 1) = &CMenuSite::`vftable'{for `IDeskBarClient'};
    *((_QWORD *)v6 + 2) = &CMenuSite::`vftable'{for `IOleCommandTarget'};
    *((_QWORD *)v6 + 3) = &CMenuSite::`vftable'{for `IInputObject'};
    *((_QWORD *)v6 + 4) = &CMenuSite::`vftable'{for `IInputObjectSite'};
    *((_QWORD *)v6 + 5) = &CMenuSite::`vftable'{for `IWinEventHandler'};
    *((_QWORD *)v6 + 6) = &CMenuSite::`vftable'{for `IServiceProvider'};
    *((_QWORD *)v6 + 7) = &CMenuSite::`vftable'{for `CImpWndProc'};
    v5 = QISearch(v6, &stru_180630D40, a2, a3);
    CMenuSite::Release(v7);
  }
  return v5;
}

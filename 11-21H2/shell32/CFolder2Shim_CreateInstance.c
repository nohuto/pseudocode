/*
 * XREFs of CFolder2Shim_CreateInstance @ 0x1804A8870
 * Callers:
 *     SHBindWithFolder2Shim @ 0x1800BAAB8 (SHBindWithFolder2Shim.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180109A00 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Initialize@CFolder2Shim@@QEAAJPEAUIShellFolder@@@Z @ 0x1804A85B8 (-Initialize@CFolder2Shim@@QEAAJPEAUIShellFolder@@@Z.c)
 *     ?Release@CFolder2Shim@@UEAAKXZ @ 0x1804A8720 (-Release@CFolder2Shim@@UEAAKXZ.c)
 */

__int64 __fastcall CFolder2Shim_CreateInstance(struct IShellFolder *a1, __int64 a2, void **a3)
{
  HRESULT v5; // edi
  _QWORD *v6; // rax
  void *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
  v7 = v6;
  if ( v6 )
  {
    *((_DWORD *)v6 + 5) = 0;
    *((_DWORD *)v6 + 15) = 0;
    v6[3] = 0LL;
    v6[4] = 0LL;
    v6[5] = 0LL;
    v6[6] = 0LL;
    *((_DWORD *)v6 + 14) = 0;
    *v6 = &CFolder2Shim::`vftable'{for `IShellFolder2'};
    v6[1] = &CFolder2Shim::`vftable'{for `IPersistFolder2'};
    *((_DWORD *)v6 + 4) = 1;
    v5 = CFolder2Shim::Initialize((CFolder2Shim *)v6, a1);
    if ( v5 >= 0 )
      v5 = QISearch(v7, &stru_18062FE40, &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1, a3);
    CFolder2Shim::Release((CFolder2Shim *)v7);
  }
  return (unsigned int)v5;
}

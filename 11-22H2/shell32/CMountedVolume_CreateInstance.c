/*
 * XREFs of CMountedVolume_CreateInstance @ 0x1804157B0
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180082A00 (--2@YAPEAX_K@Z.c)
 *     ?Release@CMountedVolume@@UEAAKXZ @ 0x180415760 (-Release@CMountedVolume@@UEAAKXZ.c)
 */

__int64 __fastcall CMountedVolume_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  CMountedVolume *v6; // rax
  CMountedVolume *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = (CMountedVolume *)operator new(0x220uLL);
  v7 = v6;
  if ( v6 )
  {
    *((_DWORD *)v6 + 4) = 1;
    *(_QWORD *)v6 = &CMountedVolume::`vftable'{for `IMountedVolume'};
    *((_WORD *)v6 + 10) = 0;
    *((_QWORD *)v6 + 1) = &CMountedVolume::`vftable'{for `IDataObject'};
    v5 = QISearch(v6, &stru_1806E10D0, a2, a3);
    CMountedVolume::Release(v7);
  }
  return v5;
}

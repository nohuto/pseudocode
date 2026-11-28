/*
 * XREFs of CThumbnail_CreateInstance @ 0x1803E25B0
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18007BDD0 (--2@YAPEAX_K@Z.c)
 *     ?Release@CThumbnail@@UEAAKXZ @ 0x1803E0A20 (-Release@CThumbnail@@UEAAKXZ.c)
 */

__int64 __fastcall CThumbnail_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  CThumbnail *v5; // rax
  CThumbnail *v6; // rbx
  unsigned int v7; // edi

  *a3 = 0LL;
  v5 = (CThumbnail *)operator new(0x48uLL);
  v6 = v5;
  if ( v5 )
  {
    *((_QWORD *)v5 + 1) = 0LL;
    *((_QWORD *)v5 + 6) = 0LL;
    *((_QWORD *)v5 + 7) = 0LL;
    *((_QWORD *)v5 + 8) = 0LL;
    *(_QWORD *)v5 = &CThumbnail::`vftable'{for `CObjectWithSite'};
    *((_DWORD *)v5 + 6) = 1;
    *((_QWORD *)v5 + 2) = &CThumbnail::`vftable'{for `IThumbnail3'};
    v7 = QISearch(v5, &stru_1806E0A30, a2, a3);
    CThumbnail::Release(v6);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v7;
}

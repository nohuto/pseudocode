/*
 * XREFs of CImageDataFactory_CreateInstance @ 0x1803C0370
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180082A00 (--2@YAPEAX_K@Z.c)
 *     ?Release@CImageFactory@@UEAAKXZ @ 0x1803BE630 (-Release@CImageFactory@@UEAAKXZ.c)
 *     ??0CGraphicsInit@@QEAA@XZ @ 0x180650998 (--0CGraphicsInit@@QEAA@XZ.c)
 */

__int64 __fastcall CImageDataFactory_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  char *v6; // rax
  void *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = (char *)operator new(0x30uLL);
  v7 = v6;
  if ( v6 )
  {
    *((_QWORD *)v6 + 3) = 0LL;
    *((_DWORD *)v6 + 4) = 0;
    *(_QWORD *)v6 = &CImageFactory::`vftable'{for `IShellImageDataFactory'};
    *((_QWORD *)v6 + 1) = &CImageFactory::`vftable'{for `CEncoderInfo'};
    *((_DWORD *)v6 + 8) = 1;
    CGraphicsInit::CGraphicsInit((CGraphicsInit *)(v6 + 40));
    v5 = QISearch(v7, &stru_1806E08A0, a2, a3);
    CImageFactory::Release((CImageFactory *)v7);
  }
  return v5;
}

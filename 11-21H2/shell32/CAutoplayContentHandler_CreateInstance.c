/*
 * XREFs of CAutoplayContentHandler_CreateInstance @ 0x1803BD470
 * Callers:
 *     ?Create@CAutoplayContentHandler@@SAJPEAPEAUIAutoplayContentHandler@@KPEBG@Z @ 0x1803B5F58 (-Create@CAutoplayContentHandler@@SAJPEAPEAUIAutoplayContentHandler@@KPEBG@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18009BFD0 (--2@YAPEAX_K@Z.c)
 *     ?Release@CAutoplayContentHandler@@UEAAKXZ @ 0x1803B96B0 (-Release@CAutoplayContentHandler@@UEAAKXZ.c)
 */

__int64 __fastcall CAutoplayContentHandler_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  CAutoplayContentHandler *v6; // rax
  CAutoplayContentHandler *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = (CAutoplayContentHandler *)operator new(0x220uLL);
  v7 = v6;
  if ( v6 )
  {
    *((_DWORD *)v6 + 3) = -1;
    *(_QWORD *)v6 = &CAutoplayContentHandler::`vftable';
    *((_DWORD *)v6 + 2) = 1;
    v5 = QISearch(v6, &stru_18062F0D8, a2, a3);
    CAutoplayContentHandler::Release(v7);
  }
  return v5;
}

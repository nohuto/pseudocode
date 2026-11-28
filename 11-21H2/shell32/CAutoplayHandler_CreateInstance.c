/*
 * XREFs of CAutoplayHandler_CreateInstance @ 0x18016D2E0
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18009BFD0 (--2@YAPEAX_K@Z.c)
 *     ??0CAutoplayHandler@@QEAA@XZ @ 0x18016D09C (--0CAutoplayHandler@@QEAA@XZ.c)
 *     ?Release@CAutoplayHandler@@UEAAKXZ @ 0x1803B9780 (-Release@CAutoplayHandler@@UEAAKXZ.c)
 */

__int64 __fastcall CAutoplayHandler_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // ebx
  CAutoplayHandler *v6; // rax
  CAutoplayHandler *v7; // rax
  CAutoplayHandler *v8; // rdi

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = (CAutoplayHandler *)operator new(0xE0uLL);
  if ( v6 )
  {
    v7 = CAutoplayHandler::CAutoplayHandler(v6);
    v8 = v7;
    if ( v7 )
    {
      v5 = QISearch(v7, &stru_18062F138, a2, a3);
      CAutoplayHandler::Release(v8);
    }
  }
  return v5;
}

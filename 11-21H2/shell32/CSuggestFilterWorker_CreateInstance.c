/*
 * XREFs of CSuggestFilterWorker_CreateInstance @ 0x1803AA5D0
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18009BFD0 (--2@YAPEAX_K@Z.c)
 *     ??0CSuggestFilterWorker@@QEAA@XZ @ 0x1803A7C50 (--0CSuggestFilterWorker@@QEAA@XZ.c)
 *     ?Release@CSuggestFilterWorker@@UEAAKXZ @ 0x1803A8740 (-Release@CSuggestFilterWorker@@UEAAKXZ.c)
 */

__int64 __fastcall CSuggestFilterWorker_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // ebx
  CSuggestFilterWorker *v6; // rax
  CSuggestFilterWorker *v7; // rax
  CSuggestFilterWorker *v8; // rdi

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = (CSuggestFilterWorker *)operator new(0xB0uLL);
  if ( v6 )
  {
    v7 = CSuggestFilterWorker::CSuggestFilterWorker(v6);
    v8 = v7;
    if ( v7 )
    {
      v5 = QISearch(v7, &stru_18062EFB0, a2, a3);
      CSuggestFilterWorker::Release(v8);
    }
  }
  return v5;
}

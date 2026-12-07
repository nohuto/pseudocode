/*
 * XREFs of CSuggestFilterWorker_CreateInstance
 * Callers:
 *     <none>
 * Callees:
 *     ??0CSuggestFilterWorker@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ?Release@CSuggestFilterWorker@@UEAAKXZ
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
      v5 = QISearch(v7, &stru_1806E1450, a2, a3);
      CSuggestFilterWorker::Release(v8);
    }
  }
  return v5;
}

/*
 * XREFs of CFadeTask_CreateInstance @ 0x180065670
 * Callers:
 *     <none>
 * Callees:
 *     ??0CFadeTask@@AEAA@XZ @ 0x1800656F8 (--0CFadeTask@@AEAA@XZ.c)
 *     ?Release@CFadeTask@@UEAAKXZ @ 0x180065810 (-Release@CFadeTask@@UEAAKXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x180082A00 (--2@YAPEAX_K@Z.c)
 */

__int64 __fastcall CFadeTask_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // ebx
  CFadeTask *v6; // rax
  CFadeTask *v7; // rax
  CFadeTask *v8; // rdi

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = (CFadeTask *)operator new(0x40uLL);
  if ( v6 )
  {
    v7 = CFadeTask::CFadeTask(v6);
    v8 = v7;
    if ( v7 )
    {
      v5 = QISearch(v7, &stru_1806D1250, a2, a3);
      CFadeTask::Release(v8);
    }
  }
  return v5;
}

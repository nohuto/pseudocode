/*
 * XREFs of ??$copy_n@PEAHHPEAH@std@@YAPEAHPEAHH0@Z @ 0x1802D0414
 * Callers:
 *     ?resize@?$SparseArray@PEAUThread@NFA@re2@@@re2@@QEAAXH@Z @ 0x1802D1704 (-resize@-$SparseArray@PEAUThread@NFA@re2@@@re2@@QEAAXH@Z.c)
 *     ??0?$SparseArray@H@re2@@QEAA@AEBV01@@Z @ 0x1802D7DDC (--0-$SparseArray@H@re2@@QEAA@AEBV01@@Z.c)
 * Callees:
 *     memmove_0 @ 0x180347474 (memmove_0.c)
 */

char *__fastcall std::copy_n<int *,int,int *>(void *Src, int a2, char *a3)
{
  size_t v4; // rbx

  if ( a2 <= 0 )
    return a3;
  v4 = 4LL * a2;
  memmove_0(a3, Src, v4);
  return &a3[v4];
}

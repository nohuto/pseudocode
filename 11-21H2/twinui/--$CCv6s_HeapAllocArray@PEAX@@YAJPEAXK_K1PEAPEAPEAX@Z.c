/*
 * XREFs of ??$CCv6s_HeapAllocArray@PEAX@@YAJPEAXK_K1PEAPEAPEAX@Z @ 0x1800676FC
 * Callers:
 *     _DPA_MergeSort @ 0x1800675E8 (_DPA_MergeSort.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CCv6s_HeapAllocArray<void *>(void *a1, __int64 a2, __int64 a3, unsigned __int64 a4, _QWORD *a5)
{
  unsigned int v5; // ebx
  LPVOID v6; // rax

  v5 = 0;
  *a5 = 0LL;
  if ( is_mul_ok(8uLL, a4) )
  {
    v6 = HeapAlloc(a1, 8u, 8 * a4);
    if ( v6 )
      *a5 = v6;
    else
      return (unsigned int)-2147024882;
  }
  else
  {
    return (unsigned int)-2147024362;
  }
  return v5;
}

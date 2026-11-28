/*
 * XREFs of ?CCv6s_HeapFree@@YAJPEAX0@Z @ 0x180273C34
 * Callers:
 *     _DSA_MergeSort @ 0x180273E08 (_DSA_MergeSort.c)
 *     DSA_DeleteAllItems @ 0x180274080 (DSA_DeleteAllItems.c)
 *     DSA_Destroy @ 0x180274150 (DSA_Destroy.c)
 *     DPA_Destroy @ 0x180274520 (DPA_Destroy.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180056208 (-ResultFromKnownLastError@@YAJXZ.c)
 */

__int64 __fastcall CCv6s_HeapFree(void *a1, void *a2)
{
  BOOL v2; // eax
  unsigned int v3; // ecx

  v2 = HeapFree(a1, 0, a2);
  v3 = 0;
  if ( !v2 )
    return (unsigned int)ResultFromKnownLastError();
  return v3;
}

/*
 * XREFs of ?CCv6s_HeapFree@@YAJPEAX0@Z @ 0x18005B154
 * Callers:
 *     DPA_Destroy @ 0x18005B060 (DPA_Destroy.c)
 *     _DPA_MergeSort @ 0x18005B0BC (_DPA_MergeSort.c)
 *     DPA_DeleteAllPtrs @ 0x1803FEB90 (DPA_DeleteAllPtrs.c)
 *     _DSA_MergeSort @ 0x1803FEF00 (_DSA_MergeSort.c)
 *     DSA_DeleteAllItems @ 0x1803FF0F0 (DSA_DeleteAllItems.c)
 *     Str_SetPtrW @ 0x1803FF330 (Str_SetPtrW.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18003BAB4 (-ResultFromKnownLastError@@YAJXZ.c)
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

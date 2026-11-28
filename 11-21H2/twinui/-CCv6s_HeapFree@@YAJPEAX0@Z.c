/*
 * XREFs of ?CCv6s_HeapFree@@YAJPEAX0@Z @ 0x180067680
 * Callers:
 *     DPA_Destroy @ 0x180015210 (DPA_Destroy.c)
 *     _DPA_MergeSort @ 0x1800675E8 (_DPA_MergeSort.c)
 *     DPA_DeleteAllPtrs @ 0x1803FC2D0 (DPA_DeleteAllPtrs.c)
 *     _DSA_MergeSort @ 0x1803FC690 (_DSA_MergeSort.c)
 *     DSA_DeleteAllItems @ 0x1803FC870 (DSA_DeleteAllItems.c)
 *     Str_SetPtrW @ 0x1803FCAB0 (Str_SetPtrW.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18002045C (-ResultFromKnownLastError@@YAJXZ.c)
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

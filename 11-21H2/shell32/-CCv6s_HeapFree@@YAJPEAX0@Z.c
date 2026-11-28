/*
 * XREFs of ?CCv6s_HeapFree@@YAJPEAX0@Z @ 0x180071DD0
 * Callers:
 *     _DPA_MergeSort @ 0x180071858 (_DPA_MergeSort.c)
 *     DSA_DeleteAllItems @ 0x180071D78 (DSA_DeleteAllItems.c)
 *     DPA_Destroy @ 0x180075118 (DPA_Destroy.c)
 *     ?QueryContextMenu@CDefFolderMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x18009E9D0 (-QueryContextMenu@CDefFolderMenu@@UEAAJPEAUHMENU__@@IIII@Z.c)
 *     DPA_DeleteAllPtrs @ 0x1805DDEE0 (DPA_DeleteAllPtrs.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x18006F988 (ResultFromKnownLastError.c)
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

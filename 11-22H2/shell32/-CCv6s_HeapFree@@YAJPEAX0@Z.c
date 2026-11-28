/*
 * XREFs of ?CCv6s_HeapFree@@YAJPEAX0@Z @ 0x1800B653C
 * Callers:
 *     DPA_Destroy @ 0x180088F5C (DPA_Destroy.c)
 *     ??1CDefFolderMenu@@EEAA@XZ @ 0x1800972F4 (--1CDefFolderMenu@@EEAA@XZ.c)
 *     ?QueryContextMenu@CDefFolderMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x18009C660 (-QueryContextMenu@CDefFolderMenu@@UEAAJPEAUHMENU__@@IIII@Z.c)
 *     _DPA_MergeSort @ 0x1800B64A4 (_DPA_MergeSort.c)
 *     DPA_DeleteAllPtrs @ 0x18068B804 (DPA_DeleteAllPtrs.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x18007F7FC (ResultFromKnownLastError.c)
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

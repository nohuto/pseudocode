/*
 * XREFs of ?CCv6s_HeapFree@@YAJPEAX0@Z
 * Callers:
 *     ??1CDefFolderMenu@@EEAA@XZ
 *     ?QueryContextMenu@CDefFolderMenu@@UEAAJPEAUHMENU__@@IIII@Z
 *     _DPA_MergeSort
 *     DPA_DeleteAllPtrs
 *     DPA_Destroy
 * Callees:
 *     ResultFromKnownLastError
 */

__int64 __fastcall CCv6s_HeapFree(void *a1, void *a2)
{
  BOOL v2; // eax
  unsigned int v3; // ecx

  v2 = HeapFree(a1, 0, a2);
  v3 = 0;
  if ( !v2 )
  {
    return (unsigned int)ResultFromKnownLastError();
  }
  return v3;
}

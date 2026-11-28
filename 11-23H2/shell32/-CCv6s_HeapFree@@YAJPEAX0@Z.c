/*
 * XREFs of ?CCv6s_HeapFree@@YAJPEAX0@Z @ 0x180087BBC
 * Callers:
 *     ?QueryContextMenu@CDefFolderMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x180076F30 (-QueryContextMenu@CDefFolderMenu@@UEAAJPEAUHMENU__@@IIII@Z.c)
 *     ??1CDefFolderMenu@@EEAA@XZ @ 0x180079794 (--1CDefFolderMenu@@EEAA@XZ.c)
 *     DPA_Destroy @ 0x18008335C (DPA_Destroy.c)
 *     _DPA_MergeSort @ 0x180087B24 (_DPA_MergeSort.c)
 *     DPA_DeleteAllPtrs @ 0x18068ADC4 (DPA_DeleteAllPtrs.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x18009CA34 (ResultFromKnownLastError.c)
 */

__int64 __fastcall CCv6s_HeapFree(void *a1, void *a2)
{
  BOOL v2; // eax
  unsigned int v3; // ecx

  v2 = HeapFree(a1, 0, a2);
  v3 = 0;
  if ( !v2 )
    return (unsigned int)ResultFromKnownLastError(0LL);
  return v3;
}

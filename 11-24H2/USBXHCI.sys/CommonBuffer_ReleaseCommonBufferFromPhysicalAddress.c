/*
 * XREFs of CommonBuffer_ReleaseCommonBufferFromPhysicalAddress
 * Callers:
 *     CommonBuffer_ReleaseBuffer
 * Callees:
 *     <none>
 */

void __fastcall CommonBuffer_ReleaseCommonBufferFromPhysicalAddress(PVOID P)
{
  _MDL *v1; // rdx
  void *v3; // rcx

  v1 = (_MDL *)*((_QWORD *)P + 11);
  if ( v1 )
  {
    v3 = (void *)*((_QWORD *)P + 2);
    if ( v3 )
    {
      MmUnmapLockedPages(v3, v1);
    }
    IoFreeMdl(*((PMDL *)P + 11));
  }
  ExFreePoolWithTag(P, 'ICHX');
}

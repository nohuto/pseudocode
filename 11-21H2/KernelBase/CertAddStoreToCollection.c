/*
 * XREFs of CertAddStoreToCollection @ 0x180158090
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall CertAddStoreToCollection(
        HCERTSTORE hCollectionStore,
        HCERTSTORE hSiblingStore,
        DWORD dwUpdateFlags,
        DWORD dwPriority)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}

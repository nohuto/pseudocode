/*
 * XREFs of FsRtlGetCurrentProcessLoaderList
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

PLIST_ENTRY FsRtlGetCurrentProcessLoaderList(void)
{
  return (PLIST_ENTRY)(*(_QWORD *)(KeGetCurrentThread()->ApcState.Process[1].Affinity.StaticBitmap[24] + 24) + 16LL);
}

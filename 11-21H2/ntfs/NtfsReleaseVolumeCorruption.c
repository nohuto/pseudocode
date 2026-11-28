/*
 * XREFs of NtfsReleaseVolumeCorruption @ 0x1C0049060
 * Callers:
 *     NtfsMountVolume @ 0x1C015F020 (NtfsMountVolume.c)
 * Callees:
 *     <none>
 */

void __fastcall NtfsReleaseVolumeCorruption(__int64 a1, struct _ERESOURCE *a2)
{
  ExReleaseResourceLite(a2 + 66);
}

/*
 * XREFs of NtfsEdpClearKeysFromMemoryWorker
 * Callers:
 *     <none>
 * Callees:
 *     NtfsFlushVolume
 *     NtfsFspCloseInternal
 */

void __fastcall NtfsEdpClearKeysFromMemoryWorker(__int64 a1, __int64 a2)
{
  NtfsFlushVolume(a1, a2, 0x804u);
  NtfsFspCloseInternal(0LL, a2, 1, 0, 1);
}

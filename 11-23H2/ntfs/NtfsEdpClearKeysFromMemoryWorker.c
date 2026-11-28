/*
 * XREFs of NtfsEdpClearKeysFromMemoryWorker @ 0x1C024F4A0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsFspCloseInternal @ 0x1C0131FC0 (NtfsFspCloseInternal.c)
 *     NtfsFlushVolume @ 0x1C0177120 (NtfsFlushVolume.c)
 */

void __fastcall NtfsEdpClearKeysFromMemoryWorker(__int64 a1, __int64 a2)
{
  NtfsFlushVolume(a1, a2, 0x804u);
  NtfsFspCloseInternal(0LL, a2, 1, 0, 1);
}

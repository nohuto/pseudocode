/*
 * XREFs of ?empty@?$queue@_KV?$deque@_KV?$allocator@_K@std@@@std@@@std@@QEBA_NXZ @ 0x180119838
 * Callers:
 *     ?CheckForMissingUploads@UtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801D78E0 (-CheckForMissingUploads@UtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

bool __fastcall std::queue<unsigned __int64>::empty(__int64 a1)
{
  return *(_QWORD *)(a1 + 32) == 0LL;
}

/*
 * XREFs of ??1?$queue@_KV?$deque@_KV?$allocator@_K@std@@@std@@@std@@QEAA@XZ @ 0x180175198
 * Callers:
 *     ?CheckForMissingUploads@UtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ @ 0x180149448 (-CheckForMissingUploads@UtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     _Microsoft::Diagnostics::UtcWatchdog::CheckForMissingUploads_::_1_::dtor$2 @ 0x180317F6A (_Microsoft--Diagnostics--UtcWatchdog--CheckForMissingUploads_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::UtcWatchdog::CheckForMissingUploads_::_1_::dtor$3 @ 0x180317F8C (_Microsoft--Diagnostics--UtcWatchdog--CheckForMissingUploads_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::AsimovUploadQueue::AsimovUploadQueue_::_1_::dtor$17 @ 0x18031AC75 (_Microsoft--Diagnostics--AsimovUploadQueue--AsimovUploadQueue_--_1_--dtor$17.c)
 *     _Microsoft::Diagnostics::WerUploadTimesMetadata::WerUploadTimesMetadata_::_1_::dtor$2 @ 0x18032254B (_Microsoft--Diagnostics--WerUploadTimesMetadata--WerUploadTimesMetadata_--_1_--dtor$2.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall std::queue<unsigned __int64>::~queue<unsigned __int64,std::deque<unsigned __int64>>(char **a1)
{
  std::deque<unsigned __int64>::~deque<unsigned __int64>(a1);
}

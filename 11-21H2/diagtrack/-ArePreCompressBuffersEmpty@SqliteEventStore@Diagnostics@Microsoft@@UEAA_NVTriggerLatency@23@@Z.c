/*
 * XREFs of ?ArePreCompressBuffersEmpty@SqliteEventStore@Diagnostics@Microsoft@@UEAA_NVTriggerLatency@23@@Z @ 0x180159D60
 * Callers:
 *     <none>
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800435A0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?CheckIfPreCompressBuffersAreEmpty@SqliteTable@Diagnostics@Microsoft@@QEAA_NVTriggerLatency@23@@Z @ 0x1800923D4 (-CheckIfPreCompressBuffersAreEmpty@SqliteTable@Diagnostics@Microsoft@@QEAA_NVTriggerLatency@23@@.c)
 */

char __fastcall Microsoft::Diagnostics::SqliteEventStore::ArePreCompressBuffersEmpty(__int64 a1, char a2)
{
  char v4; // bl

  std::_Mutex_base::lock((std::_Mutex_base *)(a1 + 8));
  v4 = Microsoft::Diagnostics::SqliteTable::CheckIfPreCompressBuffersAreEmpty(*(_QWORD *)(a1 + 104), a2);
  _Mtx_unlock((_Mtx_t)(a1 + 8));
  return v4;
}

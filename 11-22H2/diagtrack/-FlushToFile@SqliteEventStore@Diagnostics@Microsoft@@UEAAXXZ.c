/*
 * XREFs of ?FlushToFile@SqliteEventStore@Diagnostics@Microsoft@@UEAAXXZ @ 0x1800591F0
 * Callers:
 *     <none>
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800380A0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?LogEvent@BlackBox@Diagnostics@Microsoft@@QEAAXVBBTrace@23@G_K1@Z @ 0x180057628 (-LogEvent@BlackBox@Diagnostics@Microsoft@@QEAAXVBBTrace@23@G_K1@Z.c)
 *     ?CommitIfTransactionStarted@SqlConnection@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800577E0 (-CommitIfTransactionStarted@SqlConnection@Diagnostics@Microsoft@@QEAAJXZ.c)
 */

void __fastcall Microsoft::Diagnostics::SqliteEventStore::FlushToFile(Microsoft::Diagnostics::SqlConnection **this)
{
  std::_Mutex_base::lock((std::_Mutex_base *)(this + 1));
  Microsoft::Diagnostics::BlackBox::LogEvent((__int64)&xmmword_180458A50, 4, 0, 0LL, 0LL);
  Microsoft::Diagnostics::SqlConnection::CommitIfTransactionStarted(this[12]);
  _Mtx_unlock((_Mtx_t)(this + 1));
}

/*
 * XREFs of ?ClearNormalEvents@SqliteEventStore@Diagnostics@Microsoft@@UEAAXXZ @ 0x180303B90
 * Callers:
 *     <none>
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800380A0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?LogEvent@BlackBox@Diagnostics@Microsoft@@QEAAXVBBTrace@23@G_K1@Z @ 0x1800A7F58 (-LogEvent@BlackBox@Diagnostics@Microsoft@@QEAAXVBBTrace@23@G_K1@Z.c)
 *     ?CommitIfTransactionStarted@SqlConnection@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800A8110 (-CommitIfTransactionStarted@SqlConnection@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?ClearNormalEvents@SqliteTable@Diagnostics@Microsoft@@QEAAXXZ @ 0x180305C6C (-ClearNormalEvents@SqliteTable@Diagnostics@Microsoft@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::SqliteEventStore::ClearNormalEvents(
        Microsoft::Diagnostics::SqliteEventStore *this)
{
  Microsoft::Diagnostics::SqliteEventStore *v1; // rdi
  struct _Mtx_internal_imp_t *v2; // rbx
  wil::ResultException *v3; // [rsp+30h] [rbp-18h] BYREF
  struct _Mtx_internal_imp_t *v6; // [rsp+58h] [rbp+10h]

  v1 = this;
  v2 = (Microsoft::Diagnostics::SqliteEventStore *)((char *)this + 8);
  v6 = (Microsoft::Diagnostics::SqliteEventStore *)((char *)this + 8);
  std::_Mutex_base::lock((Microsoft::Diagnostics::SqliteEventStore *)((char *)this + 8));
  Microsoft::Diagnostics::BlackBox::LogEvent((__int64)&xmmword_180455A20, 3, 0, 0LL, 0LL);
  try
  {
    Microsoft::Diagnostics::SqliteTable::ClearNormalEvents(*((Microsoft::Diagnostics::SqliteTable **)v1 + 13));
  }
  catch ( wil::ResultException *v3 )
  {
    Microsoft::Diagnostics::SqliteEventStore::CheckAndHandleCorruption(this, v3);
    v1 = this;
    v2 = v6;
  }
  Microsoft::Diagnostics::SqlConnection::CommitIfTransactionStarted(*((Microsoft::Diagnostics::SqlConnection **)v1 + 12));
  _Mtx_unlock(v2);
}

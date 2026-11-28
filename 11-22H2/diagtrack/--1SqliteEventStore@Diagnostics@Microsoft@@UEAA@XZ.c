/*
 * XREFs of ??1SqliteEventStore@Diagnostics@Microsoft@@UEAA@XZ @ 0x180305930
 * Callers:
 *     ??_ESqliteEventStore@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180305B40 (--_ESqliteEventStore@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?FlushPreCompressBuffers@SqliteEventStore@Diagnostics@Microsoft@@UEAAXVTriggerLatency@23@@Z @ 0x180056780 (-FlushPreCompressBuffers@SqliteEventStore@Diagnostics@Microsoft@@UEAAXVTriggerLatency@23@@Z.c)
 *     ?CommitIfTransactionStarted@SqlConnection@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800577E0 (-CommitIfTransactionStarted@SqlConnection@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?_Tidy@?$vector@EV?$allocator@E@std@@@std@@AEAAXXZ @ 0x1801456DC (-_Tidy@-$vector@EV-$allocator@E@std@@@std@@AEAAXXZ.c)
 *     ??1?$unique_ptr@VSqliteTable@Diagnostics@Microsoft@@U?$default_delete@VSqliteTable@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1801668D0 (--1-$unique_ptr@VSqliteTable@Diagnostics@Microsoft@@U-$default_delete@VSqliteTable@Diagnostics@M.c)
 *     ??1?$unique_ptr@VSqlConnection@Diagnostics@Microsoft@@U?$default_delete@VSqlConnection@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x180166954 (--1-$unique_ptr@VSqlConnection@Diagnostics@Microsoft@@U-$default_delete@VSqlConnection@Diagnosti.c)
 *     ??1?$unique_ptr@VXboxToastEventStoreUsageCallback@Diagnostics@Microsoft@@U?$default_delete@VXboxToastEventStoreUsageCallback@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x18019AB2C (--1-$unique_ptr@VXboxToastEventStoreUsageCallback@Diagnostics@Microsoft@@U-$default_delete@VXbox.c)
 */

void __fastcall Microsoft::Diagnostics::SqliteEventStore::~SqliteEventStore(
        Microsoft::Diagnostics::SqlConnection **this)
{
  unsigned __int8 *v2; // rbx

  *this = (Microsoft::Diagnostics::SqlConnection *)&Microsoft::Diagnostics::SqliteEventStore::`vftable';
  v2 = (unsigned __int8 *)&unk_180392CC0;
  do
    Microsoft::Diagnostics::SqliteEventStore::FlushPreCompressBuffers((__int64)this, *v2++);
  while ( v2 != (unsigned __int8 *)&unk_180392CC3 );
  Microsoft::Diagnostics::SqlConnection::CommitIfTransactionStarted(this[12]);
  std::unique_ptr<Microsoft::Diagnostics::XboxToastEventStoreUsageCallback>::~unique_ptr<Microsoft::Diagnostics::XboxToastEventStoreUsageCallback>((__int64 (__fastcall ****)(_QWORD, __int64))this + 23);
  std::vector<unsigned char>::_Tidy((__int64)(this + 20));
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)(this + 14));
  std::unique_ptr<Microsoft::Diagnostics::SqliteTable>::~unique_ptr<Microsoft::Diagnostics::SqliteTable>(this + 13);
  std::unique_ptr<Microsoft::Diagnostics::SqlConnection>::~unique_ptr<Microsoft::Diagnostics::SqlConnection>(this + 12);
  _Mtx_destroy_in_situ((_Mtx_t)(this + 1));
  *this = (Microsoft::Diagnostics::SqlConnection *)&Microsoft::Diagnostics::IEventStore::`vftable';
}

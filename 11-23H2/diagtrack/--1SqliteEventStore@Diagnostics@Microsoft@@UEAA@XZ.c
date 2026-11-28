/*
 * XREFs of ??1SqliteEventStore@Diagnostics@Microsoft@@UEAA@XZ @ 0x1803038D0
 * Callers:
 *     ??_ESqliteEventStore@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180303AE0 (--_ESqliteEventStore@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?FlushPreCompressBuffers@SqliteEventStore@Diagnostics@Microsoft@@UEAAXVTriggerLatency@23@@Z @ 0x1800A70B0 (-FlushPreCompressBuffers@SqliteEventStore@Diagnostics@Microsoft@@UEAAXVTriggerLatency@23@@Z.c)
 *     ?CommitIfTransactionStarted@SqlConnection@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800A8110 (-CommitIfTransactionStarted@SqlConnection@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?_Tidy@?$vector@EV?$allocator@E@std@@@std@@AEAAXXZ @ 0x180144FAC (-_Tidy@-$vector@EV-$allocator@E@std@@@std@@AEAAXXZ.c)
 *     ??1?$unique_ptr@VSqliteTable@Diagnostics@Microsoft@@U?$default_delete@VSqliteTable@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1801661A0 (--1-$unique_ptr@VSqliteTable@Diagnostics@Microsoft@@U-$default_delete@VSqliteTable@Diagnostics@M.c)
 *     ??1?$unique_ptr@VSqlConnection@Diagnostics@Microsoft@@U?$default_delete@VSqlConnection@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x180166224 (--1-$unique_ptr@VSqlConnection@Diagnostics@Microsoft@@U-$default_delete@VSqlConnection@Diagnosti.c)
 *     ??1?$unique_ptr@VXboxToastEventStoreUsageCallback@Diagnostics@Microsoft@@U?$default_delete@VXboxToastEventStoreUsageCallback@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x180199BFC (--1-$unique_ptr@VXboxToastEventStoreUsageCallback@Diagnostics@Microsoft@@U-$default_delete@VXbox.c)
 */

void __fastcall Microsoft::Diagnostics::SqliteEventStore::~SqliteEventStore(
        Microsoft::Diagnostics::SqlConnection **this)
{
  unsigned __int8 *v2; // rbx

  *this = (Microsoft::Diagnostics::SqlConnection *)&Microsoft::Diagnostics::SqliteEventStore::`vftable';
  v2 = (unsigned __int8 *)&unk_1803952C0;
  do
    Microsoft::Diagnostics::SqliteEventStore::FlushPreCompressBuffers((__int64)this, *v2++);
  while ( v2 != (unsigned __int8 *)&unk_1803952C3 );
  Microsoft::Diagnostics::SqlConnection::CommitIfTransactionStarted(this[12]);
  std::unique_ptr<Microsoft::Diagnostics::XboxToastEventStoreUsageCallback>::~unique_ptr<Microsoft::Diagnostics::XboxToastEventStoreUsageCallback>((__int64 (__fastcall ****)(_QWORD, __int64))this + 23);
  std::vector<unsigned char>::_Tidy((__int64)(this + 20));
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)(this + 14));
  std::unique_ptr<Microsoft::Diagnostics::SqliteTable>::~unique_ptr<Microsoft::Diagnostics::SqliteTable>(this + 13);
  std::unique_ptr<Microsoft::Diagnostics::SqlConnection>::~unique_ptr<Microsoft::Diagnostics::SqlConnection>(this + 12);
  _Mtx_destroy_in_situ((_Mtx_t)(this + 1));
  *this = (Microsoft::Diagnostics::SqlConnection *)&Microsoft::Diagnostics::IEventStore::`vftable';
}

/*
 * XREFs of ??1ScenariosSqliteTable@Diagnostics@Microsoft@@UEAA@XZ @ 0x180239554
 * Callers:
 *     ??_GScenariosSqliteTable@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180239B90 (--_GScenariosSqliteTable@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Tidy@?$vector@U?$pair@KK@std@@V?$allocator@U?$pair@KK@std@@@2@@std@@AEAAXXZ @ 0x1801431E0 (-_Tidy@-$vector@U-$pair@KK@std@@V-$allocator@U-$pair@KK@std@@@2@@std@@AEAAXXZ.c)
 *     ??1TpSerialWork@Diagnostics@Microsoft@@QEAA@XZ @ 0x18015FDA4 (--1TpSerialWork@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1?$unique_ptr@VSqlConnection@Diagnostics@Microsoft@@U?$default_delete@VSqlConnection@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x180166224 (--1-$unique_ptr@VSqlConnection@Diagnostics@Microsoft@@U-$default_delete@VSqlConnection@Diagnosti.c)
 *     ??1?$_Tree@V?$_Tmap_traits@VScenarioDbObjectQuery@EnumDetails@Diagnostics@Microsoft@@V?$unique_ptr@VSqliteStatement@Diagnostics@Microsoft@@U?$default_delete@VSqliteStatement@Diagnostics@Microsoft@@@std@@@std@@U?$less@VScenarioDbObjectQuery@EnumDetails@Diagnostics@Microsoft@@@6@V?$allocator@U?$pair@$$CBVScenarioDbObjectQuery@EnumDetails@Diagnostics@Microsoft@@V?$unique_ptr@VSqliteStatement@Diagnostics@Microsoft@@U?$default_delete@VSqliteStatement@Diagnostics@Microsoft@@@std@@@std@@@std@@@6@$0A@@std@@@std@@QEAA@XZ @ 0x180239414 (--1-$_Tree@V-$_Tmap_traits@VScenarioDbObjectQuery@EnumDetails@Diagnostics@Microsoft@@V-$unique_p.c)
 *     ??1?$unique_ptr@VAutoTransaction@Diagnostics@Microsoft@@U?$default_delete@VAutoTransaction@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1802394AC (--1-$unique_ptr@VAutoTransaction@Diagnostics@Microsoft@@U-$default_delete@VAutoTransaction@Diagn.c)
 */

void __fastcall Microsoft::Diagnostics::ScenariosSqliteTable::~ScenariosSqliteTable(
        Microsoft::Diagnostics::ScenariosSqliteTable *this)
{
  std::unique_ptr<Microsoft::Diagnostics::AutoTransaction>::~unique_ptr<Microsoft::Diagnostics::AutoTransaction>((Microsoft::Diagnostics::AutoTransaction **)this + 37);
  std::_Tree<std::_Tmap_traits<Microsoft::Diagnostics::EnumDetails::ScenarioDbObjectQuery,std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>,std::less<Microsoft::Diagnostics::EnumDetails::ScenarioDbObjectQuery>,std::allocator<std::pair<Microsoft::Diagnostics::EnumDetails::ScenarioDbObjectQuery const,std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>>>,0>>::~_Tree<std::_Tmap_traits<Microsoft::Diagnostics::EnumDetails::ScenarioDbObjectQuery,std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>,std::less<Microsoft::Diagnostics::EnumDetails::ScenarioDbObjectQuery>,std::allocator<std::pair<Microsoft::Diagnostics::EnumDetails::ScenarioDbObjectQuery const,std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>>>,0>>((char **)this + 35);
  _Mtx_destroy_in_situ((Microsoft::Diagnostics::ScenariosSqliteTable *)((char *)this + 200));
  Microsoft::Diagnostics::TpSerialWork::~TpSerialWork((Microsoft::Diagnostics::ScenariosSqliteTable *)((char *)this + 80));
  std::vector<std::pair<unsigned long,unsigned long>>::_Tidy((__int64)this + 56);
  std::unique_ptr<Microsoft::Diagnostics::SqlConnection>::~unique_ptr<Microsoft::Diagnostics::SqlConnection>((_QWORD *)this + 5);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenariosSqliteTable *)((char *)this + 8));
  *(_QWORD *)this = &Microsoft::Diagnostics::IRundownProducer::`vftable';
}

/*
 * XREFs of ??1ScenariosSqliteTable@Diagnostics@Microsoft@@UEAA@XZ @ 0x18022E6F8
 * Callers:
 *     ??_GScenariosSqliteTable@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x18022ED90 (--_GScenariosSqliteTable@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1TpSerialWork@Diagnostics@Microsoft@@QEAA@XZ @ 0x18015D6BC (--1TpSerialWork@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Tidy@?$vector@_KV?$allocator@_K@std@@@std@@AEAAXXZ @ 0x180166B70 (-_Tidy@-$vector@_KV-$allocator@_K@std@@@std@@AEAAXXZ.c)
 *     ??1?$unique_ptr@VSqlConnection@Diagnostics@Microsoft@@U?$default_delete@VSqlConnection@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x180177228 (--1-$unique_ptr@VSqlConnection@Diagnostics@Microsoft@@U-$default_delete@VSqlConnection@Diagnosti.c)
 *     ??1?$_Tree@V?$_Tmap_traits@VScenarioDbObjectQuery@EnumDetails@Diagnostics@Microsoft@@V?$unique_ptr@VSqliteStatement@Diagnostics@Microsoft@@U?$default_delete@VSqliteStatement@Diagnostics@Microsoft@@@std@@@std@@U?$less@VScenarioDbObjectQuery@EnumDetails@Diagnostics@Microsoft@@@6@V?$allocator@U?$pair@$$CBVScenarioDbObjectQuery@EnumDetails@Diagnostics@Microsoft@@V?$unique_ptr@VSqliteStatement@Diagnostics@Microsoft@@U?$default_delete@VSqliteStatement@Diagnostics@Microsoft@@@std@@@std@@@std@@@6@$0A@@std@@@std@@QEAA@XZ @ 0x18022E5B8 (--1-$_Tree@V-$_Tmap_traits@VScenarioDbObjectQuery@EnumDetails@Diagnostics@Microsoft@@V-$unique_p.c)
 *     ??1?$unique_ptr@VAutoTransaction@Diagnostics@Microsoft@@U?$default_delete@VAutoTransaction@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x18022E650 (--1-$unique_ptr@VAutoTransaction@Diagnostics@Microsoft@@U-$default_delete@VAutoTransaction@Diagn.c)
 */

void __fastcall Microsoft::Diagnostics::ScenariosSqliteTable::~ScenariosSqliteTable(
        Microsoft::Diagnostics::ScenariosSqliteTable *this)
{
  std::unique_ptr<Microsoft::Diagnostics::AutoTransaction>::~unique_ptr<Microsoft::Diagnostics::AutoTransaction>((Microsoft::Diagnostics::AutoTransaction **)this + 36);
  std::_Tree<std::_Tmap_traits<Microsoft::Diagnostics::EnumDetails::ScenarioDbObjectQuery,std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>,std::less<Microsoft::Diagnostics::EnumDetails::ScenarioDbObjectQuery>,std::allocator<std::pair<Microsoft::Diagnostics::EnumDetails::ScenarioDbObjectQuery const,std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>>>,0>>::~_Tree<std::_Tmap_traits<Microsoft::Diagnostics::EnumDetails::ScenarioDbObjectQuery,std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>,std::less<Microsoft::Diagnostics::EnumDetails::ScenarioDbObjectQuery>,std::allocator<std::pair<Microsoft::Diagnostics::EnumDetails::ScenarioDbObjectQuery const,std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>>>,0>>((char **)this + 34);
  _Mtx_destroy_in_situ((Microsoft::Diagnostics::ScenariosSqliteTable *)((char *)this + 192));
  Microsoft::Diagnostics::TpSerialWork::~TpSerialWork((Microsoft::Diagnostics::ScenariosSqliteTable *)((char *)this + 80));
  std::vector<unsigned __int64>::_Tidy((__int64)this + 56);
  std::unique_ptr<Microsoft::Diagnostics::SqlConnection>::~unique_ptr<Microsoft::Diagnostics::SqlConnection>((_QWORD *)this + 5);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenariosSqliteTable *)((char *)this + 8));
  *(_QWORD *)this = &Microsoft::Diagnostics::IRundownProducer::`vftable';
}

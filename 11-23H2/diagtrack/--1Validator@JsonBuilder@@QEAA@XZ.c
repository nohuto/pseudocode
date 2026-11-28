/*
 * XREFs of ??1Validator@JsonBuilder@@QEAA@XZ @ 0x1800DA034
 * Callers:
 *     _Microsoft::Diagnostics::ScenariosSqliteTable::DeserializeSubtypelessScenarioObjectFromSql_::_1_::dtor$84 @ 0x180346FE6 (_Microsoft--Diagnostics--ScenariosSqliteTable--DeserializeSubtypelessScenarioObjectFromSql_--_1_.c)
 *     _Microsoft::Diagnostics::ScenariosSqliteTable::GetSerializedScenarioObjectFromSql_::_1_::dtor$84 @ 0x180347080 (_Microsoft--Diagnostics--ScenariosSqliteTable--GetSerializedScenarioObjectFromSql_--_1_--dtor$84.c)
 *     _JsonBuilder::ValidateData_::_1_::dtor$0 @ 0x1803470A4 (_JsonBuilder--ValidateData_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall JsonBuilder::Validator::~Validator(JsonBuilder::Validator *this)
{
  void *v1; // rbx
  HANDLE ProcessHeap; // rax

  v1 = (void *)*((_QWORD *)this + 2);
  if ( v1 )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v1);
  }
}

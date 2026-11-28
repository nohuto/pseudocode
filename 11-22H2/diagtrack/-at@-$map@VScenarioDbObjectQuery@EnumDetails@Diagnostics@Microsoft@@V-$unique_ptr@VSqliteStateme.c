/*
 * XREFs of ?at@?$map@VScenarioDbObjectQuery@EnumDetails@Diagnostics@Microsoft@@V?$unique_ptr@VSqliteStatement@Diagnostics@Microsoft@@U?$default_delete@VSqliteStatement@Diagnostics@Microsoft@@@std@@@std@@U?$less@VScenarioDbObjectQuery@EnumDetails@Diagnostics@Microsoft@@@6@V?$allocator@U?$pair@$$CBVScenarioDbObjectQuery@EnumDetails@Diagnostics@Microsoft@@V?$unique_ptr@VSqliteStatement@Diagnostics@Microsoft@@U?$default_delete@VSqliteStatement@Diagnostics@Microsoft@@@std@@@std@@@std@@@6@@std@@QEAAAEAV?$unique_ptr@VSqliteStatement@Diagnostics@Microsoft@@U?$default_delete@VSqliteStatement@Diagnostics@Microsoft@@@std@@@2@AEBVScenarioDbObjectQuery@EnumDetails@Diagnostics@Microsoft@@@Z @ 0x1800C34E0
 * Callers:
 *     ?SerializeSubtypelessScenarioObjectToSql@ScenariosSqliteTable@Diagnostics@Microsoft@@UEAAXVScenarioDbObjectType@23@AEBVIScenarioSerializable@23@@Z @ 0x1800C31D0 (-SerializeSubtypelessScenarioObjectToSql@ScenariosSqliteTable@Diagnostics@Microsoft@@UEAAXVScena.c)
 *     ?SerializeTopLevelScenarioDefToSql@ScenariosSqliteTable@Diagnostics@Microsoft@@UEAAX_KAEBVIScenarioSerializable@23@@Z @ 0x1800C3370 (-SerializeTopLevelScenarioDefToSql@ScenariosSqliteTable@Diagnostics@Microsoft@@UEAAX_KAEBVIScena.c)
 *     ?SerializeScenarioObjectToSql@ScenariosSqliteTable@Diagnostics@Microsoft@@UEAAXVScenarioDbObjectType@23@AEBVIScenarioSerializable@23@@Z @ 0x1800C36E0 (-SerializeScenarioObjectToSql@ScenariosSqliteTable@Diagnostics@Microsoft@@UEAAXVScenarioDbObject.c)
 * Callees:
 *     <none>
 */

__int64 *__fastcall std::map<Microsoft::Diagnostics::EnumDetails::ScenarioDbObjectQuery,std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>>::at(
        __int64 *a1,
        unsigned __int16 *a2)
{
  __int64 *v2; // r8
  char v3; // r9
  __int64 *v4; // rax
  unsigned __int16 v5; // cx

  v2 = (__int64 *)*a1;
  v3 = 0;
  v4 = *(__int64 **)(*a1 + 8);
  if ( *((_BYTE *)v4 + 25) )
    goto LABEL_6;
  v5 = *a2;
LABEL_3:
  if ( *((_WORD *)v4 + 16) < v5 )
  {
    v4 = (__int64 *)v4[2];
    goto LABEL_5;
  }
  while ( 1 )
  {
    v2 = v4;
    v4 = (__int64 *)*v4;
LABEL_5:
    if ( *((_BYTE *)v4 + 25) == v3 )
      goto LABEL_3;
LABEL_6:
    if ( *((_BYTE *)v2 + 25) == v3 && *a2 >= *((_WORD *)v2 + 16) )
      return v2 + 5;
    std::_Xout_of_range("invalid map<K, T> key");
    __debugbreak();
  }
}

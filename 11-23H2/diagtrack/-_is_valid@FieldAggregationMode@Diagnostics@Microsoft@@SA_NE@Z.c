/*
 * XREFs of ?_is_valid@FieldAggregationMode@Diagnostics@Microsoft@@SA_NE@Z @ 0x1802AD770
 * Callers:
 *     ?OnVisitAggregateValueStruct@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x1802AB7AC (-OnVisitAggregateValueStruct@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z.c)
 *     ?OnVisitDifferentialPrivacyValueStruct@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x1802AC2C0 (-OnVisitDifferentialPrivacyValueStruct@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@.c)
 * Callees:
 *     ?_from_value_loop@FieldAggregationMode@Diagnostics@Microsoft@@CA?AU?$optional@_K@better_enums@@E_K@Z @ 0x180286EC0 (-_from_value_loop@FieldAggregationMode@Diagnostics@Microsoft@@CA-AU-$optional@_K@better_enums@@E.c)
 */

bool __fastcall Microsoft::Diagnostics::FieldAggregationMode::_is_valid(char a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int128 v5; // [rsp+20h] [rbp-18h] BYREF

  LOBYTE(a2) = a1;
  return *(_BYTE *)Microsoft::Diagnostics::FieldAggregationMode::_from_value_loop(&v5, a2, 0LL, a4);
}

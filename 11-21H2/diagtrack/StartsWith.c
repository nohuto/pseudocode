/*
 * XREFs of StartsWith @ 0x1800FF780
 * Callers:
 *     ?OnVisitArray@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x180272D50 (-OnVisitArray@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z.c)
 *     ?OnVisitStruct@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x1802730D0 (-OnVisitStruct@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z.c)
 * Callees:
 *     memcmp_0 @ 0x18030A91F (memcmp_0.c)
 */

bool __fastcall StartsWith(__int64 a1, __int64 a2)
{
  unsigned __int64 v2; // r8

  v2 = *(_QWORD *)(a2 + 8);
  return *(_QWORD *)(a1 + 8) > v2 && !memcmp_0(*(const void **)a1, *(const void **)a2, 2 * v2);
}

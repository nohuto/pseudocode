/*
 * XREFs of ??$?0UReadResult@Diagnostics@Microsoft@@@?$_Deleted_copy@U?$_Optional_construct_base@UReadResult@Diagnostics@Microsoft@@@std@@@std@@QEAA@Uin_place_t@1@$$QEAUReadResult@Diagnostics@Microsoft@@@Z @ 0x18018F74C
 * Callers:
 *     ?Read@SqliteTable@Diagnostics@Microsoft@@QEAA?AV?$optional@UReadResult@Diagnostics@Microsoft@@@std@@VTriggerLatency@23@@Z @ 0x180017500 (-Read@SqliteTable@Diagnostics@Microsoft@@QEAA-AV-$optional@UReadResult@Diagnostics@Microsoft@@@s.c)
 * Callees:
 *     ??0ReadResult@Diagnostics@Microsoft@@QEAA@$$QEAU012@@Z @ 0x1801304AC (--0ReadResult@Diagnostics@Microsoft@@QEAA@$$QEAU012@@Z.c)
 */

__int64 __fastcall std::_Deleted_copy<std::_Optional_construct_base<Microsoft::Diagnostics::ReadResult>>::_Deleted_copy<std::_Optional_construct_base<Microsoft::Diagnostics::ReadResult>>(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int64 result; // rax

  Microsoft::Diagnostics::ReadResult::ReadResult(a1, a3);
  result = a1;
  *(_BYTE *)(a1 + 136) = 1;
  return result;
}

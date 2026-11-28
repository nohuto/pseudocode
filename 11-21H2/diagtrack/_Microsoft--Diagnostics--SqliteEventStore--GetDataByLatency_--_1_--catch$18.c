/*
 * XREFs of _Microsoft::Diagnostics::SqliteEventStore::GetDataByLatency_::_1_::catch$18 @ 0x18031048E
 * Callers:
 *     <none>
 * Callees:
 *     ?CheckAndHandleCorruption@SqliteEventStore@Diagnostics@Microsoft@@AEAAXAEBVResultException@wil@@@Z @ 0x18015EF64 (-CheckAndHandleCorruption@SqliteEventStore@Diagnostics@Microsoft@@AEAAXAEBVResultException@wil@@.c)
 */

__int64 __fastcall Microsoft::Diagnostics::SqliteEventStore::GetDataByLatency_::_1_::catch_18(__int64 a1, __int64 a2)
{
  Microsoft::Diagnostics::SqliteEventStore::CheckAndHandleCorruption(
    *(Microsoft::Diagnostics::SqliteEventStore **)(a2 + 256),
    *(const struct wil::ResultException **)(a2 + 48));
  *(_BYTE *)(*(_QWORD *)(a2 + 264) + 136LL) = 0;
  return 0LL;
}

/*
 * XREFs of _Microsoft::Diagnostics::SqliteEventStore::DeleteData_::_1_::catch$1 @ 0x1803102F9
 * Callers:
 *     <none>
 * Callees:
 *     ?LogEvent@BlackBox@Diagnostics@Microsoft@@QEAAXVBBTrace@23@G_K1@Z @ 0x180093578 (-LogEvent@BlackBox@Diagnostics@Microsoft@@QEAAXVBBTrace@23@G_K1@Z.c)
 *     ?CheckAndHandleCorruption@SqliteEventStore@Diagnostics@Microsoft@@AEAAXAEBVResultException@wil@@@Z @ 0x18015EF64 (-CheckAndHandleCorruption@SqliteEventStore@Diagnostics@Microsoft@@AEAAXAEBVResultException@wil@@.c)
 */

__int64 __fastcall Microsoft::Diagnostics::SqliteEventStore::DeleteData_::_1_::catch_1(__int64 a1, __int64 a2)
{
  int *v3; // rbx

  v3 = *(int **)(a2 + 48);
  Microsoft::Diagnostics::BlackBox::LogEvent(
    (__int64)&unk_1804043A0,
    11,
    0,
    *(unsigned int *)(*(_QWORD *)(a2 + 120) + 112LL),
    v3[8]);
  Microsoft::Diagnostics::SqliteEventStore::CheckAndHandleCorruption(
    *(Microsoft::Diagnostics::SqliteEventStore **)(a2 + 112),
    (const struct wil::ResultException *)v3);
  return 0LL;
}

/*
 * XREFs of ?GetEventStoreMutex@SqliteEventStore@Diagnostics@Microsoft@@UEBAAEAVrecursive_mutex@std@@XZ @ 0x1800F4E10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

struct std::recursive_mutex *__fastcall Microsoft::Diagnostics::SqliteEventStore::GetEventStoreMutex(
        Microsoft::Diagnostics::SqliteEventStore *this)
{
  return (Microsoft::Diagnostics::SqliteEventStore *)((char *)this + 8);
}

/*
 * XREFs of SdbOpenDatabase
 * Callers:
 *     SdbInitDatabaseEx
 * Callees:
 *     SdbOpenDatabaseEx
 */

// attributes: thunk
unsigned __int16 ***__fastcall SdbOpenDatabase(wchar_t *a1, __int64 a2, __int64 a3)
{
  return SdbOpenDatabaseEx(a1, a2, a3);
}

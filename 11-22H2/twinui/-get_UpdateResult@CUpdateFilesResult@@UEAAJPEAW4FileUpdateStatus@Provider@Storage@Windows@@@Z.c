/*
 * XREFs of ?get_UpdateResult@CUpdateFilesResult@@UEAAJPEAW4FileUpdateStatus@Provider@Storage@Windows@@@Z @ 0x180096FC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CUpdateFilesResult::get_UpdateResult(
        CUpdateFilesResult *this,
        enum Windows::Storage::Provider::FileUpdateStatus *a2)
{
  *(_DWORD *)a2 = *((_DWORD *)this + 16);
  return 0LL;
}

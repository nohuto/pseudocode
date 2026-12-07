/*
 * XREFs of wil::InternalSaveStatusToWilCloudDataStatus
 * Callers:
 *     ??0cloud_store_save_result@wil@@QEAA@PEAUICloudStoreSaveResult@Cloud@Storage@Internal@Windows@@@Z
 * Callees:
 *     ??$verify_hresult@J@wil@@YAJJ@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall wil::InternalSaveStatusToWilCloudDataStatus(int a1)
{
  unsigned int v2; // eax
  int v3; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !a1 )
  {
    return 0LL;
  }
  if ( a1 != 1 )
  {
    v2 = wil::verify_hresult<long>(0x8000FFFF);
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      532LL,
      (__int64)"onecoreuap\\internal\\sdk\\inc\\wil\\clouddata.h",
      (const char *)v2,
      v3);
  }
  return 1LL;
}

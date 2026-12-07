/*
 * XREFs of ??$emplace_back@AEBUFailureInfo@wil@@@?$vector@VStoredFailureInfo@wil@@V?$allocator@VStoredFailureInfo@wil@@@std@@@std@@QEAA?A_TAEBUFailureInfo@wil@@@Z
 * Callers:
 *     ?log_failure@?$test_common_data@$00@details@tip@@QEAAXAEBUFailureInfo@wil@@@Z
 *     ?log_failure@?$test_common_data@$0A@@details@tip@@QEAAXAEBUFailureInfo@wil@@@Z
 * Callees:
 *     ??$_Emplace_reallocate@AEBUFailureInfo@wil@@@?$vector@VStoredFailureInfo@wil@@V?$allocator@VStoredFailureInfo@wil@@@std@@@std@@QEAAPEAVStoredFailureInfo@wil@@QEAV23@AEBUFailureInfo@3@@Z
 *     ?SetFailureInfo@StoredFailureInfo@wil@@QEAAXAEBUFailureInfo@2@@Z
 */

volatile signed __int32 **__fastcall std::vector<wil::StoredFailureInfo>::emplace_back<wil::FailureInfo const &>(
        __int64 *a1,
        const struct wil::FailureInfo *a2)
{
  wil::StoredFailureInfo *v2; // rax
  volatile signed __int32 **result; // rax

  v2 = (wil::StoredFailureInfo *)a1[1];
  if ( v2 == (wil::StoredFailureInfo *)a1[2] )
  {
    return std::vector<wil::StoredFailureInfo>::_Emplace_reallocate<wil::FailureInfo const &>(a1, a1[1], a2);
  }
  *((_QWORD *)v2 + 19) = 0LL;
  *((_QWORD *)v2 + 20) = 0LL;
  wil::StoredFailureInfo::SetFailureInfo(v2, a2);
  result = (volatile signed __int32 **)a1[1];
  a1[1] = (__int64)(result + 21);
  return result;
}

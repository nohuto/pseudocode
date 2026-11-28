/*
 * XREFs of ??$emplace_back@AEBUFailureInfo@wil@@@?$vector@VStoredFailureInfo@wil@@V?$allocator@VStoredFailureInfo@wil@@@std@@@std@@QEAA?A_TAEBUFailureInfo@wil@@@Z @ 0x1800AE6E4
 * Callers:
 *     ?log_failure@?$test_common_data@$00@details@tip@@QEAAXAEBUFailureInfo@wil@@@Z @ 0x1800B5D08 (-log_failure@-$test_common_data@$00@details@tip@@QEAAXAEBUFailureInfo@wil@@@Z.c)
 *     ?log_failure@?$test_common_data@$0A@@details@tip@@QEAAXAEBUFailureInfo@wil@@@Z @ 0x180115898 (-log_failure@-$test_common_data@$0A@@details@tip@@QEAAXAEBUFailureInfo@wil@@@Z.c)
 * Callees:
 *     ??0StoredFailureInfo@wil@@QEAA@AEBUFailureInfo@1@@Z @ 0x180011B30 (--0StoredFailureInfo@wil@@QEAA@AEBUFailureInfo@1@@Z.c)
 */

_QWORD *__fastcall std::vector<wil::StoredFailureInfo>::emplace_back<wil::FailureInfo const &>(
        __int64 *a1,
        const struct wil::FailureInfo *a2)
{
  _QWORD *result; // rax

  if ( a1[1] == a1[2] )
    return std::vector<wil::StoredFailureInfo>::_Emplace_reallocate<wil::FailureInfo const &>(a1, a1[1], a2);
  wil::StoredFailureInfo::StoredFailureInfo((wil::StoredFailureInfo *)a1[1], a2);
  result = (_QWORD *)a1[1];
  a1[1] = (__int64)(result + 21);
  return result;
}

/*
 * XREFs of ??$emplace_back@AEBUFailureInfo@wil@@@?$vector@VStoredFailureInfo@wil@@V?$allocator@VStoredFailureInfo@wil@@@std@@@std@@QEAA?A_TAEBUFailureInfo@wil@@@Z
 * Callers:
 *     ?log_failure@?$test_common_data@$00@details@tip@@QEAAXAEBUFailureInfo@wil@@@Z
 *     ?log_failure@?$test_common_data@$0A@@details@tip@@QEAAXAEBUFailureInfo@wil@@@Z
 * Callees:
 *     ??$_Emplace_reallocate@AEBUFailureInfo@wil@@@?$vector@VStoredFailureInfo@wil@@V?$allocator@VStoredFailureInfo@wil@@@std@@@std@@QEAAPEAVStoredFailureInfo@wil@@QEAV23@AEBUFailureInfo@3@@Z
 *     ??0StoredFailureInfo@wil@@QEAA@AEBUFailureInfo@1@@Z
 */

_QWORD *__fastcall std::vector<wil::StoredFailureInfo>::emplace_back<wil::FailureInfo const &>(
        __int64 a1,
        const struct wil::FailureInfo *a2)
{
  _QWORD *result; // rax

  if ( *(_QWORD *)(a1 + 8) == *(_QWORD *)(a1 + 16) )
  {
    return std::vector<wil::StoredFailureInfo>::_Emplace_reallocate<wil::FailureInfo const &>(
             (_QWORD *)a1,
             *(_QWORD **)(a1 + 8),
             a2);
  }
  wil::StoredFailureInfo::StoredFailureInfo(*(wil::StoredFailureInfo **)(a1 + 8), a2);
  result = *(_QWORD **)(a1 + 8);
  *(_QWORD *)(a1 + 8) = result + 21;
  return result;
}

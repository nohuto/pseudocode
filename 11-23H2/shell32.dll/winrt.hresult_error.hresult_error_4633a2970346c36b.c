/*
 * XREFs of ??0hresult_error@winrt@@QEAA@Uhresult@1@@Z
 * Callers:
 *     ??$unbox_value_type@Uhstring@winrt@@AEBUIUnknown@Foundation@Windows@2@@impl@winrt@@YA?AUhstring@1@AEBUIUnknown@Foundation@Windows@1@@Z
 *     ??0hresult_canceled@winrt@@QEAA@XZ
 *     ??0hresult_illegal_delegate_assignment@winrt@@QEAA@XZ
 *     ??0hresult_illegal_method_call@winrt@@QEAA@XZ
 *     ??0hresult_out_of_bounds@winrt@@QEAA@XZ
 *     ?check_version@iterator_type@collection_version@impl@winrt@@QEBAXAEBU234@@Z
 * Callees:
 *     ?originate@hresult_error@winrt@@AEAAXUhresult@2@PEAX@Z
 */

__int64 __fastcall winrt::hresult_error::hresult_error(__int64 a1, unsigned int a2)
{
  *(_QWORD *)a1 = 0LL;
  *(_DWORD *)(a1 + 8) = -1430532899;
  *(_DWORD *)(a1 + 12) = a2;
  *(_QWORD *)(a1 + 16) = 0LL;
  winrt::hresult_error::originate(a1, a2, 0LL);
  return a1;
}

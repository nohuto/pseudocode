/*
 * XREFs of ??0hresult_illegal_method_call@winrt@@QEAA@XZ @ 0x18012A81C
 * Callers:
 *     ?GetResults@?$produce@Upromise_type@?$coroutine_traits@UIAsyncAction@Foundation@Windows@winrt@@PEAVPersonalizePreview@Personalization@SystemSettings@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@USize@23@@experimental@std@@UIAsyncAction@Foundation@Windows@winrt@@@impl@winrt@@UEAAHXZ @ 0x18012CD10 (-GetResults@-$produce@Upromise_type@-$coroutine_traits@UIAsyncAction@Foundation@Windows@winrt@@P.c)
 * Callees:
 *     ?originate@hresult_error@winrt@@AEAAXUhresult@2@PEAX@Z @ 0x18012F318 (-originate@hresult_error@winrt@@AEAAXUhresult@2@PEAX@Z.c)
 */

winrt::hresult_illegal_method_call *__fastcall winrt::hresult_illegal_method_call::hresult_illegal_method_call(
        winrt::hresult_illegal_method_call *this)
{
  *(_QWORD *)this = 0LL;
  *((_DWORD *)this + 2) = -1430532899;
  *((_DWORD *)this + 3) = -2147483634;
  *((_QWORD *)this + 2) = 0LL;
  winrt::hresult_error::originate(this, 2147483662LL, 0LL);
  return this;
}

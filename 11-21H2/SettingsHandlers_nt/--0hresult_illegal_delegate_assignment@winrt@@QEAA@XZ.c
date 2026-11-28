/*
 * XREFs of ??0hresult_illegal_delegate_assignment@winrt@@QEAA@XZ @ 0x18012A7BC
 * Callers:
 *     ?put_Completed@?$produce@Upromise_type@?$coroutine_traits@UIAsyncAction@Foundation@Windows@winrt@@PEAVPersonalizePreview@Personalization@SystemSettings@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@USize@23@@experimental@std@@UIAsyncAction@Foundation@Windows@winrt@@@impl@winrt@@UEAAHPEAX@Z @ 0x18012F4F0 (-put_Completed@-$produce@Upromise_type@-$coroutine_traits@UIAsyncAction@Foundation@Windows@winrt.c)
 * Callees:
 *     ?originate@hresult_error@winrt@@AEAAXUhresult@2@PEAX@Z @ 0x18012F318 (-originate@hresult_error@winrt@@AEAAXUhresult@2@PEAX@Z.c)
 */

winrt::hresult_illegal_delegate_assignment *__fastcall winrt::hresult_illegal_delegate_assignment::hresult_illegal_delegate_assignment(
        winrt::hresult_illegal_delegate_assignment *this)
{
  *(_QWORD *)this = 0LL;
  *((_DWORD *)this + 2) = -1430532899;
  *((_DWORD *)this + 3) = -2147483624;
  *((_QWORD *)this + 2) = 0LL;
  winrt::hresult_error::originate(this, 2147483672LL, 0LL);
  return this;
}

/*
 * XREFs of ?throw_last_error@winrt@@YAXXZ @ 0x18012FB54
 * Callers:
 *     ??$await_suspend@Upromise_type@?$coroutine_traits@UIAsyncAction@Foundation@Windows@winrt@@PEAVPersonalizePreview@Personalization@SystemSettings@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@USize@23@@experimental@std@@@?$notify_awaiter@Uawaitable@?1??resume_background@winrt@@YA@XZ@@impl@winrt@@QEAAXU?$coroutine_handle@Upromise_type@?$coroutine_traits@UIAsyncAction@Foundation@Windows@winrt@@PEAVPersonalizePreview@Personalization@SystemSettings@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@USize@23@@experimental@std@@@experimental@std@@@Z @ 0x180129C1C (--$await_suspend@Upromise_type@-$coroutine_traits@UIAsyncAction@Foundation@Windows@winrt@@PEAVPe.c)
 * Callees:
 *     GetLastError_0 @ 0x1800102FB (GetLastError_0.c)
 *     ??0hresult@winrt@@QEAA@H@Z @ 0x18012A40C (--0hresult@winrt@@QEAA@H@Z.c)
 *     ?hresult_from_win32@impl@winrt@@YAHI@Z @ 0x18012F128 (-hresult_from_win32@impl@winrt@@YAHI@Z.c)
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z @ 0x18012F94C (-throw_hresult@winrt@@YAXUhresult@1@@Z.c)
 */

void __fastcall __noreturn winrt::throw_last_error(winrt *this)
{
  DWORD LastError_0; // eax
  int v2; // eax
  unsigned int *v3; // rax
  char v4; // [rsp+30h] [rbp+8h] BYREF

  LastError_0 = GetLastError_0();
  v2 = winrt::impl::hresult_from_win32((winrt::impl *)LastError_0);
  v3 = (unsigned int *)winrt::hresult::hresult((winrt::hresult *)&v4, v2);
  winrt::throw_hresult(*v3);
}

/*
 * XREFs of _GetHomePidl_NoThrow_::_2_::_dynamic_atexit_destructor_for__s_homePidl__ @ 0x180189270
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall GetHomePidl_NoThrow_::_2_::_dynamic_atexit_destructor_for__s_homePidl__()
{
  wistd::unique_ptr<_ITEMIDLIST_ABSOLUTE,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
    (void **)&qword_180828CF8,
    0LL);
}

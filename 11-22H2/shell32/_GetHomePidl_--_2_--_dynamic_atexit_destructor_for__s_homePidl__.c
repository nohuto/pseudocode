/*
 * XREFs of _GetHomePidl_::_2_::_dynamic_atexit_destructor_for__s_homePidl__ @ 0x180189B80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall GetHomePidl_::_2_::_dynamic_atexit_destructor_for__s_homePidl__()
{
  wistd::unique_ptr<_ITEMIDLIST_ABSOLUTE,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
    (void **)&qword_1808291F8,
    0LL);
}

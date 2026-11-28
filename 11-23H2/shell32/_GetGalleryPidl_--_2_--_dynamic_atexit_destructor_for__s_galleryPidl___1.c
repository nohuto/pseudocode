/*
 * XREFs of _GetGalleryPidl_::_2_::_dynamic_atexit_destructor_for__s_galleryPidl___1 @ 0x18018A090
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall GetGalleryPidl_::_2_::_dynamic_atexit_destructor_for__s_galleryPidl___1()
{
  wistd::unique_ptr<_ITEMIDLIST_ABSOLUTE,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
    (void **)&qword_1808291C8,
    0LL);
}

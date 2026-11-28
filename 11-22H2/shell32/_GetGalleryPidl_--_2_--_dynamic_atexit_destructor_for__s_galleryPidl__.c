/*
 * XREFs of _GetGalleryPidl_::_2_::_dynamic_atexit_destructor_for__s_galleryPidl__ @ 0x1801893E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall GetGalleryPidl_::_2_::_dynamic_atexit_destructor_for__s_galleryPidl__()
{
  wistd::unique_ptr<_ITEMIDLIST_ABSOLUTE,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
    (void **)&qword_180828DF0,
    0LL);
}

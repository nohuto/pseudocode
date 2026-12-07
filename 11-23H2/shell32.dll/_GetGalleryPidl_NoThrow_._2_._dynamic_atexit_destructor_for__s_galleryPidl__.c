/*
 * XREFs of _GetGalleryPidl_NoThrow_::_2_::_dynamic_atexit_destructor_for__s_galleryPidl__
 * Callers:
 *     <none>
 * Callees:
 *     ?reset@?$unique_ptr@U_ITEMIDLIST_ABSOLUTE@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAAXPEAU_ITEMIDLIST_ABSOLUTE@@@Z
 */

void __fastcall GetGalleryPidl_NoThrow_::_2_::_dynamic_atexit_destructor_for__s_galleryPidl__()
{
  wistd::unique_ptr<_ITEMIDLIST_ABSOLUTE,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
    (void **)&qword_180828CC0,
    0LL);
}

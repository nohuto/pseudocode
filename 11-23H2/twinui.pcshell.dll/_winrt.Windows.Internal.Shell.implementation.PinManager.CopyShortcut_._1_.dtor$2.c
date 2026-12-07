/*
 * XREFs of _winrt::Windows::Internal::Shell::implementation::PinManager::CopyShortcut_::_1_::dtor$2
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$unique_ptr@U_ITEMIDLIST@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAA@XZ
 */

void __fastcall winrt::Windows::Internal::Shell::implementation::PinManager::CopyShortcut_::_1_::dtor_2(
        __int64 a1,
        __int64 a2)
{
  wistd::unique_ptr<_ITEMIDLIST,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::~unique_ptr<_ITEMIDLIST,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>((void **)(a2 + 144));
}

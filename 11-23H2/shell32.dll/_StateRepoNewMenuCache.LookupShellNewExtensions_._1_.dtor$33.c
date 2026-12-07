/*
 * XREFs of _StateRepoNewMenuCache::LookupShellNewExtensions_::_1_::dtor$33
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$unique_any_array_ptr@PEAUIInspectable@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@Ucom_unknown_deleter@details@3@@wil@@QEAA@XZ
 */

void __fastcall StateRepoNewMenuCache::LookupShellNewExtensions_::_1_::dtor_33(__int64 a1, __int64 a2)
{
  wil::unique_any_array_ptr<IInspectable *,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>,wil::details::com_unknown_deleter>::~unique_any_array_ptr<IInspectable *,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>,wil::details::com_unknown_deleter>(a2 + 256);
}

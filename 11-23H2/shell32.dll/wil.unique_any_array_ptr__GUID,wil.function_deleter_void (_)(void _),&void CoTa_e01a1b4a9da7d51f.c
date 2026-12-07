/*
 * XREFs of ??1?$unique_any_array_ptr@U_GUID@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@Uempty_deleter@3@@wil@@QEAA@XZ
 * Callers:
 *     __lambda_81e0bf097adecc523a638eed3673b419_::operator()_::_1_::dtor$13
 *     __lambda_81e0bf097adecc523a638eed3673b419_::operator()_::_1_::dtor$18
 *     __lambda_81e0bf097adecc523a638eed3673b419_::operator()_::_1_::dtor$7
 *     _CFSIconOverlayManager::MaybeAddIconOverlayHandlersFromStateRepo_::_1_::dtor$3
 *     _CRegistryVerbArray::AddStateRepoVerbs_::_1_::dtor$8
 * Callees:
 *     ?reset@?$unique_any_array_ptr@U_GUID@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@Uempty_deleter@3@@wil@@QEAAXXZ
 */

// attributes: thunk
void __fastcall wil::unique_any_array_ptr<_GUID,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>,wil::empty_deleter>::~unique_any_array_ptr<_GUID,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>,wil::empty_deleter>(
        __int64 a1)
{
  wil::unique_any_array_ptr<_GUID,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>,wil::empty_deleter>::reset(a1);
}

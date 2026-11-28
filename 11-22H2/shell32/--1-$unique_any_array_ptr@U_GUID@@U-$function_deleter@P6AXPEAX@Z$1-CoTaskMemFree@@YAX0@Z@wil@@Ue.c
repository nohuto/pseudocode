/*
 * XREFs of ??1?$unique_any_array_ptr@U_GUID@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@Uempty_deleter@3@@wil@@QEAA@XZ @ 0x180326DE8
 * Callers:
 *     __lambda_81e0bf097adecc523a638eed3673b419_::operator()_::_1_::dtor$7 @ 0x18013690D (__lambda_81e0bf097adecc523a638eed3673b419_--operator()_--_1_--dtor$7.c)
 *     __lambda_81e0bf097adecc523a638eed3673b419_::operator()_::_1_::dtor$13 @ 0x180136991 (__lambda_81e0bf097adecc523a638eed3673b419_--operator()_--_1_--dtor$13.c)
 *     __lambda_81e0bf097adecc523a638eed3673b419_::operator()_::_1_::dtor$18 @ 0x1801369CD (__lambda_81e0bf097adecc523a638eed3673b419_--operator()_--_1_--dtor$18.c)
 *     _CRegistryVerbArray::AddStateRepoVerbs_::_1_::dtor$8 @ 0x1801866C6 (_CRegistryVerbArray--AddStateRepoVerbs_--_1_--dtor$8.c)
 *     _CFSIconOverlayManager::MaybeAddIconOverlayHandlersFromStateRepo_::_1_::dtor$3 @ 0x180187A04 (_CFSIconOverlayManager--MaybeAddIconOverlayHandlersFromStateRepo_--_1_--dtor$3.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall wil::unique_any_array_ptr<_GUID,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>,wil::empty_deleter>::~unique_any_array_ptr<_GUID,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>,wil::empty_deleter>(
        __int64 a1)
{
  wil::unique_any_array_ptr<_GUID,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>,wil::empty_deleter>::reset(a1);
}

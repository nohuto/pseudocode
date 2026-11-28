/*
 * XREFs of ??1?$unique_any_array_ptr@PEAUIInspectable@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@Ucom_unknown_deleter@details@3@@wil@@QEAA@XZ @ 0x180541324
 * Callers:
 *     _StateRepoHelpers::IterateThroughOneOrMultiplePropertySets__lambda_9aa9af270ec096660a918104aaba8824____::_1_::dtor$1 @ 0x180121CA1 (_StateRepoHelpers--IterateThroughOneOrMultiplePropertySets__lambda_9aa9af270ec09666_ea_180121CA1.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall wil::unique_any_array_ptr<IInspectable *,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>,wil::details::com_unknown_deleter>::~unique_any_array_ptr<IInspectable *,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>,wil::details::com_unknown_deleter>(
        __int64 a1)
{
  wil::unique_any_array_ptr<IInspectable *,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>,wil::details::com_unknown_deleter>::reset(a1);
}

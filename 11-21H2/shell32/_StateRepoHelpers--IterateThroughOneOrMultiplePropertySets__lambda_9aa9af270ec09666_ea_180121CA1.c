/*
 * XREFs of _StateRepoHelpers::IterateThroughOneOrMultiplePropertySets__lambda_9aa9af270ec096660a918104aaba8824____::_1_::dtor$1 @ 0x180121CA1
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall StateRepoHelpers::IterateThroughOneOrMultiplePropertySets__lambda_9aa9af270ec096660a918104aaba8824____::_1_::dtor_1(
        __int64 a1,
        __int64 a2)
{
  return wil::unique_any_array_ptr<IInspectable *,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>,wil::details::com_unknown_deleter>::~unique_any_array_ptr<IInspectable *,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>,wil::details::com_unknown_deleter>(a2 + 48);
}

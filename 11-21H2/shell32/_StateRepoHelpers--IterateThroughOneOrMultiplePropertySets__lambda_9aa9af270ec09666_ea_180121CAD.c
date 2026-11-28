/*
 * XREFs of _StateRepoHelpers::IterateThroughOneOrMultiplePropertySets__lambda_9aa9af270ec096660a918104aaba8824____::_1_::dtor$2 @ 0x180121CAD
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall StateRepoHelpers::IterateThroughOneOrMultiplePropertySets__lambda_9aa9af270ec096660a918104aaba8824____::_1_::dtor_2(
        __int64 a1,
        __int64 a2)
{
  return wil::unique_any_array_ptr<IInspectable *,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>,wil::details::com_unknown_deleter>::size_address_ptr<unsigned int>::~size_address_ptr<unsigned int>((__int64 *)(a2 + 32));
}

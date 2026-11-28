/*
 * XREFs of _CModifiedState::DisableSpotlightCollectionHelper_::_1_::dtor$1 @ 0x1801240E9
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CModifiedState::DisableSpotlightCollectionHelper_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  return wistd::unique_ptr<AssociationFileElement,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::~unique_ptr<AssociationFileElement,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>(a2 + 88);
}

/*
 * XREFs of _SyncRootTranslator::TryTranslate_::_1_::dtor$20 @ 0x18018884E
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SyncRootTranslator::TryTranslate_::_1_::dtor_20(__int64 a1, __int64 a2)
{
  return wil::details::out_param_t<wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>::~out_param_t<wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>(a2 + 88);
}

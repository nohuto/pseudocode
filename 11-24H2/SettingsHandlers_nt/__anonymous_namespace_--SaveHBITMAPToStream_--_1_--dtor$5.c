/*
 * XREFs of __anonymous_namespace_::SaveHBITMAPToStream_::_1_::dtor$5 @ 0x1802C470C
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall _anonymous_namespace_::SaveHBITMAPToStream_::_1_::dtor_5(__int64 a1, __int64 a2)
{
  return wil::com_ptr_t<IWICBitmapDecoder,wil::err_exception_policy>::~com_ptr_t<IWICBitmapDecoder,wil::err_exception_policy>((__int64 *)(a2 + 56));
}

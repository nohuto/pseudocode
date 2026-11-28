/*
 * XREFs of _Concurrency::details::_ExceptionHolder::_RethrowUserException_::_1_::dtor$1 @ 0x18032A7AF
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall Concurrency::details::_ExceptionHolder::_RethrowUserException_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  std::exception_ptr::~exception_ptr(*(std::exception_ptr **)(a2 + 64));
}

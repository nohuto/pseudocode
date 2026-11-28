/*
 * XREFs of _CRegTreeOptions::GetDefaultByCLSID_::_1_::dtor$0 @ 0x18011CE51
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CRegTreeOptions::GetDefaultByCLSID_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  return wil::com_ptr_t<IPersist,wil::err_exception_policy>::~com_ptr_t<IPersist,wil::err_exception_policy>((__int64 *)(a2 + 48));
}

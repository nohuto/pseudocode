/*
 * XREFs of __lambda_3a3b929e5d63e7f37c8f1fb2c9733fad_::operator()_::_1_::dtor$0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr_t@UIStorageFolder@Storage@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 */

__int64 __fastcall _lambda_3a3b929e5d63e7f37c8f1fb2c9733fad_::operator()_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  return wil::com_ptr_t<Windows::Storage::IStorageFolder,wil::err_exception_policy>::~com_ptr_t<Windows::Storage::IStorageFolder,wil::err_exception_policy>((HSTRING_HEADER *)(a2 + 64));
}

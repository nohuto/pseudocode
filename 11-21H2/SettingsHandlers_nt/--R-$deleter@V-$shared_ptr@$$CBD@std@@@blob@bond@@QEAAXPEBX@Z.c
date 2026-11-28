/*
 * XREFs of ??R?$deleter@V?$shared_ptr@$$CBD@std@@@blob@bond@@QEAAXPEBX@Z @ 0x18005D8C8
 * Callers:
 *     _boost::detail::shared_count::shared_count_char_const___bond::blob::deleter_std::shared_ptr_char_const_______::_1_::catch$4 @ 0x180239A8A (_boost--detail--shared_count--shared_count_char_const___bond--blob--deleter_std--sh_ea_180239A8A.c)
 * Callees:
 *     ??1?$shared_ptr@V?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@std@@QEAA@XZ @ 0x18002D288 (--1-$shared_ptr@V-$unique_any_t@V-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-Cl.c)
 */

__int64 __fastcall bond::blob::deleter<std::shared_ptr<char const>>::operator()(__int64 *a1)
{
  __int64 v1; // rax
  __int64 v2; // rax
  _QWORD v4[3]; // [rsp+20h] [rbp-18h] BYREF

  v1 = *a1;
  *a1 = 0LL;
  v4[0] = v1;
  v2 = a1[1];
  a1[1] = 0LL;
  v4[1] = v2;
  return std::shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>::~shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>((__int64)v4);
}

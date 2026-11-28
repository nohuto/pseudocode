/*
 * XREFs of __lambda_53b25d77629ff174c37fc44f14a1bac4_::operator()_::_1_::dtor$3 @ 0x18024AC62
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr_t@UIConnectionProfile@Connectivity@Networking@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x18005C1C4 (--1-$com_ptr_t@UIConnectionProfile@Connectivity@Networking@Windows@@Uerr_exception_policy@wil@@@.c)
 */

__int64 __fastcall _lambda_53b25d77629ff174c37fc44f14a1bac4_::operator()_::_1_::dtor_3(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  result = *(_DWORD *)(a2 + 80) & 1;
  if ( (_DWORD)result )
  {
    *(_DWORD *)(a2 + 80) &= ~1u;
    return wil::com_ptr_t<Windows::Networking::Connectivity::IConnectionProfile,wil::err_exception_policy>::~com_ptr_t<Windows::Networking::Connectivity::IConnectionProfile,wil::err_exception_policy>((__int64 *)(a2 + 88));
  }
  return result;
}

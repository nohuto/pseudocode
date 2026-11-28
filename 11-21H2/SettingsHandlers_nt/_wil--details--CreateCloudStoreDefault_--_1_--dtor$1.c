/*
 * XREFs of _wil::details::CreateCloudStoreDefault_::_1_::dtor$1 @ 0x18023A794
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr_t@UIConnectionProfile@Connectivity@Networking@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x18005C1C4 (--1-$com_ptr_t@UIConnectionProfile@Connectivity@Networking@Windows@@Uerr_exception_policy@wil@@@.c)
 */

__int64 __fastcall wil::details::CreateCloudStoreDefault_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  result = *(_DWORD *)(a2 + 64) & 1;
  if ( (_DWORD)result )
  {
    *(_DWORD *)(a2 + 64) &= ~1u;
    return wil::com_ptr_t<Windows::Networking::Connectivity::IConnectionProfile,wil::err_exception_policy>::~com_ptr_t<Windows::Networking::Connectivity::IConnectionProfile,wil::err_exception_policy>(*(__int64 **)(a2 + 112));
  }
  return result;
}

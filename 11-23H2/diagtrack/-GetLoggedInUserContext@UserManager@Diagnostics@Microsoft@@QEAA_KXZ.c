/*
 * XREFs of ?GetLoggedInUserContext@UserManager@Diagnostics@Microsoft@@QEAA_KXZ @ 0x1800528F0
 * Callers:
 *     ?GetNetworkImpersonationToken@UserManager@Diagnostics@Microsoft@@SA?AV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@XZ @ 0x1800527A4 (-GetNetworkImpersonationToken@UserManager@Diagnostics@Microsoft@@SA-AV-$unique_any_t@V-$unique_s.c)
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800380A0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 */

__int64 __fastcall Microsoft::Diagnostics::UserManager::GetLoggedInUserContext(
        Microsoft::Diagnostics::UserManager *this)
{
  struct _Mtx_internal_imp_t *v1; // rdi
  __int64 v3; // rax
  __int64 v4; // rcx
  __int64 *v5; // rbx
  __int64 v6; // rbx

  v1 = (Microsoft::Diagnostics::UserManager *)((char *)this + 8);
  std::_Mutex_base::lock((Microsoft::Diagnostics::UserManager *)((char *)this + 8));
  v3 = *((_QWORD *)this + 32);
  v4 = *((_QWORD *)this + 33);
  while ( v3 != v4 )
  {
    v5 = *(__int64 **)(v3 + 8);
    if ( v5 != *(__int64 **)(v3 + 16) )
    {
      v6 = *v5;
      goto LABEL_5;
    }
    v3 += 32LL;
  }
  v6 = 0LL;
LABEL_5:
  _Mtx_unlock(v1);
  return v6;
}

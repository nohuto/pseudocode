/*
 * XREFs of ?_CreateIdentityProvider@CConnectedSearchShellService@@QEAAJXZ
 * Callers:
 *     ?PerformDelayedInitialization@CConnectedSearchShellService@@UEAAJXZ
 * Callees:
 *     ?GetIdentityProviderForConnectedUser@@YAJAEBU_GUID@@0PEAPEAX@Z
 *     ?SHGetDefaultConnectedIdentityProvider@@YAJPEAU_GUID@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CConnectedSearchShellService::_CreateIdentityProvider(CConnectedSearchShellService *this)
{
  __int64 result; // rax
  const struct _GUID *v3; // rdx
  __int64 v4; // rcx
  struct _GUID v5; // [rsp+20h] [rbp-28h] BYREF

  result = SHGetDefaultConnectedIdentityProvider(&v5);
  if ( (int)result >= 0 )
  {
    v4 = *((_QWORD *)this + 36);
    if ( v4 )
    {
      *((_QWORD *)this + 36) = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
    }
    return GetIdentityProviderForConnectedUser(&v5, v3, (void **)this + 36);
  }
  return result;
}

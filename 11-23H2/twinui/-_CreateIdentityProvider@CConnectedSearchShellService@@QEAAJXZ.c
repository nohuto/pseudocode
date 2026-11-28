/*
 * XREFs of ?_CreateIdentityProvider@CConnectedSearchShellService@@QEAAJXZ @ 0x18007A158
 * Callers:
 *     ?PerformDelayedInitialization@CConnectedSearchShellService@@UEAAJXZ @ 0x180079FC0 (-PerformDelayedInitialization@CConnectedSearchShellService@@UEAAJXZ.c)
 * Callees:
 *     ?SHGetDefaultConnectedIdentityProvider@@YAJPEAU_GUID@@@Z @ 0x18007A1BC (-SHGetDefaultConnectedIdentityProvider@@YAJPEAU_GUID@@@Z.c)
 *     ?GetIdentityProviderForConnectedUser@@YAJAEBU_GUID@@0PEAPEAX@Z @ 0x18007A2E0 (-GetIdentityProviderForConnectedUser@@YAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x18009A530 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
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

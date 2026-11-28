/*
 * XREFs of ?UpdateTenantFromMdm@DevHealthMonTenant@Diagnostics@Microsoft@@QEAAXXZ @ 0x1802BCC34
 * Callers:
 *     ??0DevHealthMonTenant@Diagnostics@Microsoft@@QEAA@XZ @ 0x1802BBF20 (--0DevHealthMonTenant@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     _lambda_5a91b6d60cbb6c3a08174234d5c348d4_::operator() @ 0x1802BC234 (_lambda_5a91b6d60cbb6c3a08174234d5c348d4_--operator().c)
 * Callees:
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1800523F0 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ?IsEnabled@Tenant@Diagnostics@Microsoft@@QEBA_NXZ @ 0x1800558F8 (-IsEnabled@Tenant@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x1800BE910 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?IsEnabledByPolicy@DevHealthMonTenant@Diagnostics@Microsoft@@SA_NXZ @ 0x18010E2C0 (-IsEnabledByPolicy@DevHealthMonTenant@Diagnostics@Microsoft@@SA_NXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1803457D0 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::DevHealthMonTenant::UpdateTenantFromMdm(
        Microsoft::Diagnostics::DevHealthMonTenant *this)
{
  bool IsEnabledByPolicy; // di
  const char *v3; // r9
  _BYTE v4[24]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  IsEnabledByPolicy = Microsoft::Diagnostics::DevHealthMonTenant::IsEnabledByPolicy();
  try
  {
    std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
      (__int64)v4,
      (Microsoft::Diagnostics::DevHealthMonTenant *)((char *)this + 8));
    if ( Microsoft::Diagnostics::Tenant::IsEnabled(this) )
    {
      if ( !IsEnabledByPolicy )
        (*(void (__fastcall **)(Microsoft::Diagnostics::DevHealthMonTenant *))(*(_QWORD *)this + 16LL))(this);
    }
    else if ( IsEnabledByPolicy )
    {
      (*(void (__fastcall **)(Microsoft::Diagnostics::DevHealthMonTenant *, _QWORD, _QWORD))(*(_QWORD *)this + 8LL))(
        this,
        0LL,
        0LL);
    }
    std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v4);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x41,
      (int)"onecore\\base\\telemetry\\utc\\service\\tenant\\devhealthmontenant.cpp",
      v3);
  }
}

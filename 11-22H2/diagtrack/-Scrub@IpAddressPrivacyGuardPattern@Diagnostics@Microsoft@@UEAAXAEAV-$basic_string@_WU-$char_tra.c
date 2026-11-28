/*
 * XREFs of ?Scrub@IpAddressPrivacyGuardPattern@Diagnostics@Microsoft@@UEAAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x1802B6F10
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1803474B0 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::Diagnostics::IpAddressPrivacyGuardPattern::Scrub(__int64 a1, __int64 a2, __int128 *a3)
{
  __int64 *v3; // rcx
  __int64 v4; // rax
  __int128 v6; // [rsp+20h] [rbp-18h] BYREF

  v3 = *(__int64 **)(a1 + 40);
  v4 = *v3;
  v6 = *a3;
  return (*(__int64 (__fastcall **)(__int64 *, __int64, __int128 *))(v4 + 32))(v3, a2, &v6);
}

/*
 * XREFs of ?Scrub@UserNamePrivacyGuardPattern@Diagnostics@Microsoft@@UEAAXAEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$basic_string_view@DU?$char_traits@D@std@@@5@@Z @ 0x1802B5C30
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1803457D0 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::Diagnostics::UserNamePrivacyGuardPattern::Scrub(__int64 a1, __int64 a2, __int128 *a3)
{
  __int64 *v3; // rcx
  __int64 v4; // rax
  __int128 v6; // [rsp+20h] [rbp-18h] BYREF

  v3 = *(__int64 **)(a1 + 40);
  v4 = *v3;
  v6 = *a3;
  return (*(__int64 (__fastcall **)(__int64 *, __int64, __int128 *))(v4 + 24))(v3, a2, &v6);
}
